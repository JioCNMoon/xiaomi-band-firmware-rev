// FUN_0ca3f678 @ 0xca3f678  (thumb)

int FUN_0ca3f678(int param_1,undefined4 *param_2)

{
  int iVar1;
  
  iVar1 = FUN_0ca4eef4(*(undefined4 *)(param_1 + 0x6c),*param_2,*(undefined4 *)(param_1 + 0x70));
  param_2[2] = iVar1;
  if ((iVar1 != 0) && (iVar1 = FUN_0ca3edf0(param_2[1],param_1), -1 < iVar1)) {
    iVar1 = 1;
  }
  return iVar1;
}


