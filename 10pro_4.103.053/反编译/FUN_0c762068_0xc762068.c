// FUN_0c762068 @ 0xc762068  (thumb)

void FUN_0c762068(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = *(int *)(param_1 + 0x454);
  if (*(char *)(param_1 + 0x461) == '\0') {
    *(undefined1 *)(param_1 + 0x461) = 1;
    if (iVar1 == 0) {
      uVar2 = *(undefined4 *)(param_1 + 0x47c);
    }
    else {
      func_0x0c596ec8();
      uVar2 = *(undefined4 *)(param_1 + 0x47c);
      *(undefined4 *)(param_1 + 0x454) = 0;
    }
  }
  else {
    uVar2 = *(undefined4 *)(param_1 + 0x47c);
    if (iVar1 != 0) {
      (*(code *)0x1c065069)(iVar1,uVar2);
      return;
    }
  }
  uVar2 = func_0x0c596ed8(0xc761c81,uVar2,param_1);
  *(undefined4 *)(param_1 + 0x454) = uVar2;
  (*(code *)0x1c065045)(uVar2,1);
  return;
}


