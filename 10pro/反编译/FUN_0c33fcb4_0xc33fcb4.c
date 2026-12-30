// FUN_0c33fcb4 @ 0xc33fcb4  (thumb)

void FUN_0c33fcb4(void)

{
  byte bVar1;
  int iVar2;
  uint uVar3;
  int unaff_r4;
  int unaff_r7;
  
  FUN_0c340d98();
  FUN_0c135d0c(1000);
  FUN_0c340bac();
  FUN_0c340bac();
  iVar2 = FUN_0c340bd8();
  bVar1 = *(byte *)(unaff_r7 + 7);
  uVar3 = FUN_0c340bd8();
  iVar2 = *(int *)(unaff_r4 + 0x450) - ((uint)bVar1 | iVar2 << 8);
  if (iVar2 < 0) {
    iVar2 = -iVar2;
  }
  if (uVar3 < 0x10) {
    uVar3 = *(int *)(uVar3 * 4 + 0x2cd076ac) << 10;
  }
  else {
    uVar3 = 0xc8000;
  }
  *(ulonglong *)(unaff_r4 + 0x448) = ((ulonglong)(uint)(iVar2 * 0x68a38) / (ulonglong)uVar3) * 100;
  FUN_0c12a83c(unaff_r4 + 0x5e1,0x2cb68ab4,0x2cd07778);
  FUN_0c342c00();
  FUN_0c130d20(6,0x2cb681ec,0x2cd07c48,0x720);
  FUN_0c340d98();
  FUN_0c340d98();
  FUN_0c340d98();
  FUN_0c12a83c(unaff_r4 + 0x5e1,0x2cb6853c,0x2cd07c34,0);
  FUN_0c342c00();
  FUN_0c340d98();
  return;
}


