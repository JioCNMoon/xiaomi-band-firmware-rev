// FUN_0c3b3160 @ 0xc3b3160  (thumb)

void FUN_0c3b3160(int *param_1)

{
  int iVar1;
  undefined4 uStack_18;
  undefined4 uStack_14;
  
  if ((*(byte *)(param_1 + 2) & 0x7f) == 7) {
    iVar1 = param_1[3];
    uStack_14 = *(undefined4 *)(iVar1 + 0xc);
    if (*(int *)(iVar1 + 0x18) == *param_1) {
      uStack_18 = 0;
      (**(code **)(iVar1 + 0x10))(1,&uStack_18);
      *(undefined1 *)(iVar1 + 0x28) = 1;
    }
    else if (*(int *)(iVar1 + 0x1c) == *param_1) {
      uStack_18 = 1;
      (**(code **)(iVar1 + 0x10))(2,&uStack_18);
      *(undefined1 *)(iVar1 + 0x28) = 1;
    }
    else if (*(char *)(iVar1 + 0x28) == '\0') {
      return;
    }
    FUN_0c37e0ac(*(undefined4 *)(iVar1 + 0xc));
  }
  return;
}


