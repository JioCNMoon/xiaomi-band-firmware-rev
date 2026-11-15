/* ENT_XML1 @ 0xc4cc588 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined1 ENT_XML1(uint param_1,undefined4 param_2,int param_3)

{
  *(short *)(param_3 + 2) = (short)param_1;
  if (param_1 < 10) {
    return *(undefined1 *)(*piRam0c4cc5cc + param_1 * 0xc);
  }
  func_0x0c130d74(4,uRam0c4cc5d8,uRam0c4cc5d4,uRam0c4cc5d0,param_1);
  return 0;
}

