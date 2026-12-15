// FUN_0c6445e8 @ 0xc6445e8  (thumb)

void FUN_0c6445e8(int param_1)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined1 auStack_28 [24];
  
  if ((((*(int *)(param_1 + 0x98) != 0) && (*(char *)(param_1 + 0x820) != '\0')) &&
      (*(char *)(param_1 + 0x821) == '\0')) &&
     (*(int *)(param_1 + 0x824) != *(int *)(param_1 + 0x828))) {
    uVar3 = *(undefined4 *)(param_1 + 0x81c);
    func_0x0c595e30(auStack_28,param_1 + 0x805,uVar3);
    *(undefined4 *)(param_1 + 0x828) = *(undefined4 *)(param_1 + 0x824);
    *(undefined1 *)(param_1 + 0x821) = 1;
    if (*(int *)(param_1 + 0x98) != 0) {
      FUN_0c644454(param_1,auStack_28,uVar3);
    }
    *(undefined1 *)(param_1 + 0x821) = 0;
  }
  if (((*(char *)(param_1 + 0x7f8) != '\0') && (iVar1 = func_0x0c596428(param_1 + 0xbc), iVar1 != 0)
      ) && (iVar1 = FUN_0c20010c(), iVar1 != 0)) {
    iVar2 = FUN_0c1ffbe0(iVar1,0x2ccd01b8,0x2cbe5bd0);
    if ((iVar2 != 0) && (iVar2 = FUN_0c1ffa50(iVar1,0x2cbf7e58,0), iVar2 != 0)) {
      (**(code **)(iRam200eb21c + 0xb0))(0x2cc4b9b8,0x2cc52a38,iVar1);
    }
    FUN_0c1feff0(iVar1);
  }
  (*(code *)0x1c065829)(param_1 + 0xbc,0);
  return;
}


