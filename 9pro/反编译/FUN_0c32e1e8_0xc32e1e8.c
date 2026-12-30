// FUN_0c32e1e8 @ 0xc32e1e8  (thumb)

void FUN_0c32e1e8(void)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 *unaff_r4;
  int unaff_r5;
  ushort *unaff_r6;
  
  uVar1 = FUN_0c071170();
  *unaff_r4 = uVar1;
  if ((*unaff_r6 & 0x4000) == 0) {
    iVar2 = 3;
  }
  else {
    iVar2 = 0x11;
  }
  func_0x0c4349f0(uVar1,iVar2 + unaff_r5,*(undefined2 *)(unaff_r4 + 2));
  FUN_0c32de64();
  return;
}


