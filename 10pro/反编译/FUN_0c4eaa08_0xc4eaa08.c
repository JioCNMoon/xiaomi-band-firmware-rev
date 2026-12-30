// FUN_0c4eaa08 @ 0xc4eaa08  (thumb)

void FUN_0c4eaa08(int param_1,int param_2)

{
  int iVar1;
  
  *(char *)(param_1 + 0x48) = (char)param_2;
  if (param_2 == 0) {
    if (*(int *)(param_1 + 0x38) != 0) {
      func_0x0c4c8960(*(int *)(param_1 + 0x38),1);
    }
    if (*(int *)(param_1 + 0x3c) != 0) {
      func_0x0c4c8960(*(int *)(param_1 + 0x3c),1);
    }
    iVar1 = *(int *)(param_1 + 0x34);
    if (iVar1 != 0) {
      FUN_0c4e18ac(0x3f800000,*(undefined4 *)(param_1 + 0x54));
      FUN_0c4ea4d0(iVar1,param_1);
    }
  }
  else if ((*(int *)(param_1 + 0x34) != 0) && (*(int *)(param_1 + 0x38) == 0)) {
    FUN_0c4ea3c8(*(undefined4 *)(param_1 + 0x30),param_1);
    return;
  }
  return;
}


