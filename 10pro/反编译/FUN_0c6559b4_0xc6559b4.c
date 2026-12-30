// FUN_0c6559b4 @ 0xc6559b4  (thumb)

ushort FUN_0c6559b4(void)

{
  ushort uVar1;
  int iVar2;
  undefined4 in_r3;
  undefined4 unaff_r4;
  int unaff_r7;
  
  *(undefined4 *)(unaff_r7 + 4) = unaff_r4;
  *(undefined4 *)(unaff_r7 + 8) = in_r3;
  iVar2 = FUN_0c6540d0();
  if (iVar2 == 0xd) {
    uVar1 = FUN_0c6561b0(*(undefined4 *)(unaff_r7 + 0xc));
    uVar1 = uVar1 | *(ushort *)(unaff_r7 + 0x10);
    if (uVar1 == 0) goto LAB_0c6559c2;
  }
  uVar1 = 0xff;
LAB_0c6559c2:
  FUN_0c65ab80(unaff_r7 + 0xc);
  return uVar1;
}


