// FUN_0c65599c @ 0xc65599c  (thumb)

ushort FUN_0c65599c(void)

{
  ushort uVar1;
  int iVar2;
  int unaff_r7;
  
  iVar2 = FUN_0c65ab18(unaff_r7 + 0xc,0);
  if (iVar2 != 0) {
    return 0xff;
  }
  *(undefined4 *)(unaff_r7 + 4) = 0x20126ef8;
  *(undefined4 *)(unaff_r7 + 8) = 0xb;
  iVar2 = FUN_0c6540d0(unaff_r7 + 4,0xc7156b9,unaff_r7 + 0xc);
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


