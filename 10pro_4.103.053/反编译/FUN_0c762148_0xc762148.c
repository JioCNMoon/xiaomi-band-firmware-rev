// FUN_0c762148 @ 0xc762148  (thumb)

void FUN_0c762148(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = *(int *)(param_1 + 0x454);
  if (*(char *)(param_1 + 0x461) == '\0') {
    uVar2 = *(undefined4 *)(param_1 + 0x478);
    if (iVar1 != 0) {
      (*(code *)0x1c065069)(iVar1,uVar2);
      return;
    }
  }
  else {
    *(undefined1 *)(param_1 + 0x461) = 0;
    if (iVar1 == 0) {
      uVar2 = *(undefined4 *)(param_1 + 0x478);
    }
    else {
      func_0x0c596ec8();
      uVar2 = *(undefined4 *)(param_1 + 0x478);
      *(undefined4 *)(param_1 + 0x454) = 0;
    }
  }
  uVar2 = func_0x0c596ed8(0xc761c81,uVar2,param_1);
  *(undefined4 *)(param_1 + 0x454) = uVar2;
  (*(code *)0x1c065045)(uVar2,1);
  return;
}


