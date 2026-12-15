// FUN_0c6452e8 @ 0xc6452e8  (thumb)

void FUN_0c6452e8(int param_1)

{
  int iVar1;
  int iVar2;
  
  if (*(char *)(param_1 + 0x7f9) != '\x04') {
    return;
  }
  iVar2 = *(int *)(param_1 + 0x800);
  if (iVar2 == 0) {
    iVar2 = FUN_0c20010c();
    if (iVar2 == 0) goto LAB_0c6453d0;
    iVar1 = FUN_0c1ffbe0(iVar2,0x2ccd01b8,0x2cbe5bd0);
    if ((iVar1 == 0) || (iVar1 = FUN_0c1ffa50(iVar2,0x2cc4b99c,0), iVar1 == 0)) {
      FUN_0c1feff0(iVar2);
      goto LAB_0c6453d0;
    }
    iVar1 = (**(code **)(iRam200eb21c + 0xb0))(0x2cc4b9b8,0x2cc52a50,iVar2);
    FUN_0c1feff0(iVar2);
    if (iVar1 == 0) goto LAB_0c6453d0;
    *(undefined4 *)(param_1 + 0x800) = 1;
    if (*(int *)(param_1 + 0x85c) != 0) {
      FUN_0c861bdc();
      *(undefined4 *)(param_1 + 0x85c) = 0;
      if (*(int *)(param_1 + 0x860) == 0) {
        iVar2 = *(int *)(param_1 + 0x800);
        goto LAB_0c6452fe;
      }
LAB_0c64537a:
      FUN_0c861a7c();
      iVar2 = *(int *)(param_1 + 0x800);
      *(undefined4 *)(param_1 + 0x860) = 0;
      goto LAB_0c6452fe;
    }
    if (*(int *)(param_1 + 0x860) != 0) goto LAB_0c64537a;
LAB_0c645392:
    iVar2 = FUN_0c20010c();
    if (iVar2 == 0) goto LAB_0c6453d0;
    iVar1 = (**(code **)(iRam200eb21c + 0xb0))(0x2cc52630,0x2cc529fc,iVar2);
    FUN_0c1feff0(iVar2);
    if (iVar1 == 0) goto LAB_0c6453d0;
    *(undefined4 *)(param_1 + 0x800) = 2;
  }
  else {
LAB_0c6452fe:
    if (iVar2 == 1) goto LAB_0c645392;
    if (iVar2 != 2) goto LAB_0c645306;
  }
  if (*(char *)(param_1 + 0x804) != '\0') {
    iVar2 = FUN_0c20010c();
    if (iVar2 == 0) {
LAB_0c6453d0:
      *(undefined1 *)(param_1 + 0x7f9) = 5;
      FUN_0ca4ef40(3,0,0x2cc52a64,0x2cc5265c,0x2cdc98c0,*(undefined4 *)(param_1 + 0x7f0),
                   *(undefined4 *)(param_1 + 0x800));
      if (*(int *)(param_1 + 0x800) != 0) {
        return;
      }
      (*(code *)0x1c065829)(param_1 + 0x29c,1);
      return;
    }
    iVar1 = (**(code **)(iRam200eb21c + 0xb0))(0x2cc527b0,0x2cc52b24,iVar2);
    FUN_0c1feff0(iVar2);
    if (iVar1 == 0) goto LAB_0c6453d0;
  }
  *(undefined4 *)(param_1 + 0x800) = 3;
LAB_0c645306:
  *(undefined1 *)(param_1 + 0x850) = 0;
  *(undefined1 *)(param_1 + 0x804) = 0;
  *(undefined1 *)(param_1 + 0x7f9) = 0;
  return;
}


