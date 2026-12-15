// FUN_0c6cc120 @ 0xc6cc120  (thumb)

void FUN_0c6cc120(void)

{
  undefined1 uVar1;
  int iVar2;
  int iVar3;
  
  iVar2 = (**(code **)(iRam200eade4 + 0x68))(1);
  if (((iVar2 != 0) && (iVar3 = *(int *)(iVar2 + 0x44), iVar3 != 0)) &&
     (*(short *)(iVar2 + 0x14) == 4)) {
    uVar1 = *(undefined1 *)(iVar3 + 0x15);
    *(undefined1 *)(iVar3 + 0x15) = 1;
    *(undefined1 *)(iVar3 + 0x14) = uVar1;
  }
  return;
}


