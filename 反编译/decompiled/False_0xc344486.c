/* False @ 0xc344486 */

byte False(void)

{
  int unaff_r7;
  
  return *(byte *)(unaff_r7 + 7) & 1;
}

