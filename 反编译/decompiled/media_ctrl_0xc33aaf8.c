/* media_ctrl @ 0xc33aaf8 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 media_ctrl(int param_1,int param_2)

{
  int iVar1;
  
  iVar1 = *(int *)(*_DAT_0c33ab28 + 0x3c);
  if (iVar1 != 0) {
    *(int *)(*_DAT_0c33ab28 + 0x40) = iVar1 + param_2 * param_1;
    if (param_2 * param_1 < 0x7f81) {
      return 0;
    }
  }
  func_0x0c130d74(3,uRam0c33ab30,uRam0c33ab2c);
  return 0xffffffff;
}

