// FUN_0c1d5ed2 @ 0xc1d5ed2  (thumb)

int FUN_0c1d5ed2(void)

{
  byte bVar1;
  int iVar2;
  uint uVar3;
  int unaff_r5;
  undefined4 *unaff_r6;
  int unaff_r7;
  
  bVar1 = *(byte *)(unaff_r5 + 8);
  uVar3 = ((uint)bVar1 * 0x7fff) / 0xff;
  *(undefined4 *)(unaff_r7 + 0x18) = 0xe;
  *(uint *)(unaff_r7 + 0x1c) = uVar3;
  iVar2 = FUN_0ca2a76c(*unaff_r6,unaff_r7 + 0x18,8,(uint)bVar1 * -0x40400081);
  if (iVar2 < 0) {
    FUN_0ca40254();
    FUN_0c9ef2d8(0x1103,0,0x3947df48,0x2cd77dc0);
  }
  else {
    *(short *)((int)unaff_r6 + 6) = (short)uVar3;
    *(byte *)(unaff_r6 + 2) = bVar1;
  }
  return iVar2;
}


