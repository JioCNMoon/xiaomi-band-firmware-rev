// FUN_0c619848 @ 0xc619848  (thumb)

void FUN_0c619848(int param_1)

{
  int iVar1;
  int iVar2;
  
  iVar2 = *(int *)(param_1 + 0xc);
  FUN_0ca4ef40(6,0,0x2cc4bb3c,0x2cc4a27c,0x2cdc6bbc);
  *(undefined1 *)(iVar2 + 0x194) = 4;
  *(undefined4 *)(iVar2 + 0x404) = 0;
  func_0x0c596140(iVar2 + 0xd4,iVar2 + 0x194);
  (**(code **)(*(int *)(iVar2 + 0xb0) + 0x58))();
  iVar1 = *(int *)(iVar2 + 0x3e4);
  if (iVar1 != 0) {
    if (*(int *)(iVar2 + 0x3f8) != 0) {
      FUN_0c35037c();
      iVar1 = *(int *)(iVar2 + 0x3e4);
      *(undefined4 *)(iVar2 + 0x3f8) = 0;
      if (iVar1 == 0) goto LAB_0c6198a2;
    }
    if (*(char *)(iVar2 + 0x408) != '\0') {
      FUN_0c34a790(iVar1,iVar2 + 0x408);
      *(undefined4 *)(iVar2 + 0x408) = 0;
      *(undefined2 *)(iVar2 + 0x40c) = 0;
    }
  }
LAB_0c6198a2:
  if (*(int *)(iVar2 + 0x3fc) != 0) {
    FUN_0c8ee718();
    *(undefined4 *)(iVar2 + 0x3fc) = 0;
  }
  return;
}


