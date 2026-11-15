/* close @ 0xc16dc28 */

undefined4 close(void)

{
  char *in_r3;
  
  if (*in_r3 != '\0') {
    func_0x0c15f920(1);
    *(uint *)(iRam0c16dc4c + 0xbc) = *(uint *)(iRam0c16dc4c + 0xbc) & 0xfffffff7;
    func_0x0c16c898();
  }
  return 0;
}

