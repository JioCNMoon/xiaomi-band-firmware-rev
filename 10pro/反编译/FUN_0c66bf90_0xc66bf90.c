// FUN_0c66bf90 @ 0xc66bf90  (thumb)

void FUN_0c66bf90(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  byte bVar1;
  uint uVar2;
  int unaff_r4;
  
  *(short *)(unaff_r4 + 0x30) = (short)unaff_r4;
  uVar2 = (uint)uRam00000016;
  bVar1 = *(byte *)(uVar2 + 0x1b) & 0x3f;
  switch(bVar1) {
  case 0:
    FUN_0c66e074(uVar2 + 0x1d,1);
    return;
  default:
    return;
  case 6:
    FUN_0c66d890(uVar2 + 0x1d);
    return;
  case 7:
    break;
  case 8:
    FUN_0c66d804(*(undefined1 *)(uVar2 + 0x1e),*(undefined1 *)(uVar2 + 0x1d),param_3,bVar1,param_4);
    return;
  }
  if (*(char *)(uVar2 + 0x1d) == -0x1e) {
    FUN_0c66b1d4(3,0);
    return;
  }
  FUN_0c66d7e0(0x500d);
  FUN_0c66d804(0,*(undefined1 *)(uVar2 + 0x1d));
  return;
}


