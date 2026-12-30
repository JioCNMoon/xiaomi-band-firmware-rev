// FUN_0c128234 @ 0xc128234  (thumb)

int FUN_0c128234(int param_1,undefined4 *param_2)

{
  int iVar1;
  
  iVar1 = FUN_0c130c94(*(undefined4 *)(param_1 + 0x6c),*param_2,*(undefined4 *)(param_1 + 0x70));
  param_2[2] = iVar1;
  if ((iVar1 != 0) && (iVar1 = FUN_0c127a40(param_2[1],param_1), -1 < iVar1)) {
    iVar1 = 1;
  }
  return iVar1;
}


