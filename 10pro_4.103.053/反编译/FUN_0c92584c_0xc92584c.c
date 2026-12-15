// FUN_0c92584c @ 0xc92584c  (thumb)

void FUN_0c92584c(int param_1,char *param_2)

{
  int iVar1;
  undefined4 uVar2;
  
  if (*param_2 == '\0') {
    return;
  }
  *(undefined1 *)(*(int *)(param_1 + 0x78) + 0x120) = 0;
  iVar1 = FUN_0c925c80();
  uVar2 = *(undefined4 *)(iVar1 + 0x30);
  FUN_0ca4ef40(6,0,0x2ccde50c,0x2ccde280,0x2ce0adcc);
  iVar1 = *(int *)(param_1 + 0x78);
  if (*(code **)(iVar1 + 0x24) == (code *)0x0) {
    FUN_0ca4ef40(4,0,0x2ccde2e8,0x2ccde280,0x2ce0adcc);
  }
  else {
    iVar1 = (**(code **)(iVar1 + 0x24))(uVar2,iVar1 + 0x50,iVar1 + 0x118);
    if (iVar1 != 0) {
      FUN_0ca4ef40(4,0,0x2ccde304,0x2ccde280,0x2ce0adcc);
      return;
    }
  }
  return;
}


