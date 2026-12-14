/** cpp_bitwise_operations      Jan 2026
 *
 * Demonstrates:
 * Bitwise operators:
 * AND, OR, XOR, NOT
 * Shift left and Right
 *
*/
#include <iostream>
#include<bitset>
using namespace std;

void print(const string& message, int x);

int main()
{
    cout << "Bitwise Operators\n";
    cout << "Size of an int variable is: " << sizeof(int) << " bytes." << endl;
    // The following initializations are equivalent.
    // int x = 15;     // decimal (see the ASCII Table)
    int x = 0x0f;      // hexadecimal (each hex digit represents 4 bits)
    //int  x = 0b00001111; // '0b' means binary
    print("Initializing x to 15", x);

    // Left Shift operator <<
    // Moves bits to the left by the number specified
    // Each left shift is same as multiplying by 2

    x = x << 1;  // move all bits one bit to the left, pushing in zeros from the right
    print("After left shift by 1 bit" , x);
    x = x >> 1; // move bits to right by one bit, pushing in zeros
    print("After right shift by one bit", x);

    x = x << 4; // shift left by 4 bits, each byte one place to the left
    print("After shift left by 4 bits.", x);

    // Bitwise OR

    x = x | 0x0f; // bitwise OR  with _00001111
    // sets the all 4 rightmost bits of x to "1", and
    // all other bits will remain as they were (because they are OR-ed with 0)
    print("After bitwise OR { x = x | 0x0f }", x);

    // MASKING with Bitwise AND

    x = 1777222888;
    print("x set to 1777222888 decimal", x);

    // a MASK is a pattern of bits that can be combined with a bitwise operator
    // to manipulate the bits pattern of a target byte (or bytes)
    int mask = 0x000000ff;  // same as 0xff
    // If we AND x with the above 'mask' value, then the
    // leftmost 3 bytes will all be set to zero, and the rightmost
    // byte (8 bits) will be left as it was. (1&0=0, 1&1=1)
    x = x & mask;
    print("After MASKING out leftmost three bytes", x);

    // Setting specific Bits - Bitwise XOR  (eXclusive OR)

    // XOR - exclusive OR is used to 'toggle' bits on and off.
    // Let's say we want to switch on/off the second most significant bit.
    // We create a toggle mask with this bit set to 1, and we XOR the mask
    // with the bit pattern we wish to change.

    x = 0x0f;
    print("x set to x00001111", x);
    mask = 0x02;  // binary 00000010

    x = x ^ mask; // XOR will toggle bit 2, but leave all other bits as they were.
    // Toggle = reverse state of one or more bits (if on then turn off, if off then turn on)
    // x was 00001111, and after XOR with 00000010, becomes 00001101

    print("After XOR with 0x02", x);

    x = x ^ mask; // XOR will toggle bit 2 again, resetting it to 1  (on,off,on,off etc)
    print("After a second XOR with 0x02", x);

    x = ~x;
    print("After applying 'NOT' MASKING", x);
}

// print an int value in decimal, binary and hexadecimal format
void print(const string& message, int x)
{
    cout << message << endl;
    cout << "Binary:      " << std::bitset<8*sizeof(x)>(x) << endl;  // no modifier exists for "bin" output
    cout << "Decimal:     " << x << endl;
    cout << "Hexadecimal: " <<  "0x" << std::hex << x << std::dec << endl;  // 'hex' modifier
}
