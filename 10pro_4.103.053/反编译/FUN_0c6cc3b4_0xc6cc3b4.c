// FUN_0c6cc3b4 @ 0xc6cc3b4  (thumb)

void FUN_0c6cc3b4(void)

{
  undefined1 uVar1;
  int iVar2;
  int iVar3;
  
  iVar2 = (**(code **)(iRam200eade4 + 0x68))(1);
  if (((iVar2 != 0) && (iVar3 = *(int *)(iVar2 + 0x44), iVar3 != 0)) &&
     (*(short *)(iVar2 + 0x14) == 4)) {
    if (*(int *)(iVar3 + 8) != 0) {
      func_0x0c596cf0(*(int *)(iVar3 + 8),1);
    }
    if (*(int *)(iVar3 + 0xc) != 0) {
      func_0x0c596cf0(*(int *)(iVar3 + 0xc),1);
    }
    if (*(int *)(iVar3 + 0x10) != 0) {
      func_0x0c596cf0(*(int *)(iVar3 + 0x10),1);
    }
    uVar1 = *(undefined1 *)(iVar3 + 0x15);
    *(undefined1 *)(iVar3 + 0x15) = 3;
    *(undefined1 *)(iVar3 + 0x14) = uVar1;
  }
  return;
}


