// FUN_0c644788 @ 0xc644788  (thumb)

void FUN_0c644788(int param_1)

{
  int iVar1;
  int iVar2;
  
  if (*(char *)(param_1 + 0x7f8) != '\0') {
    iVar1 = func_0x0c596428(param_1 + 0xbc);
    if (iVar1 == 0) {
      FUN_0c644378(param_1,param_1 + 0x77c,*(undefined4 *)(param_1 + 0x794));
      *(undefined4 *)(param_1 + 0x828) = *(undefined4 *)(param_1 + 0x824);
    }
    if ((*(char *)(param_1 + 0x7f8) != '\0') && (iVar1 = FUN_0c20010c(), iVar1 != 0)) {
      iVar2 = FUN_0c1ffbe0(iVar1,0x2ccd01b8,0x2cbe5bd0);
      if ((iVar2 != 0) && (iVar2 = FUN_0c1ffa50(iVar1,0x2cbf7e58,1), iVar2 != 0)) {
        (**(code **)(iRam200eb21c + 0xb0))(0x2cc4b9b8,0x2cc52a38,iVar1);
      }
      FUN_0c1feff0(iVar1);
    }
  }
  (*(code *)0x1c065829)(param_1 + 0xbc,1);
  return;
}


