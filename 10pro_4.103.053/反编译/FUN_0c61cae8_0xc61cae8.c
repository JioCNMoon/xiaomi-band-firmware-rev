// FUN_0c61cae8 @ 0xc61cae8  (thumb)

void FUN_0c61cae8(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  
  iVar2 = *(int *)(param_1 + 0xc);
  if ((((iVar2 != 0) && (*(int *)(iVar2 + 4) != 0)) &&
      (iVar1 = func_0x0c595db0(param_2), iVar1 != 0)) && (*(char *)(iVar1 + 0x104) != '\0')) {
    (*(code *)0x1c05c90d)(*(undefined4 *)(iVar2 + 4),iVar1,*(undefined4 *)(iVar1 + 0x100),param_4);
    return;
  }
  return;
}


