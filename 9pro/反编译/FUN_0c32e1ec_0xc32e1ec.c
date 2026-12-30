// FUN_0c32e1ec @ 0xc32e1ec  (thumb)

void FUN_0c32e1ec(undefined4 param_1)

{
  int iVar1;
  undefined4 *unaff_r4;
  int unaff_r5;
  ushort *unaff_r6;
  
  *unaff_r4 = param_1;
  if ((*unaff_r6 & 0x4000) == 0) {
    iVar1 = 3;
  }
  else {
    iVar1 = 0x11;
  }
  func_0x0c4349f0(param_1,iVar1 + unaff_r5,*(undefined2 *)(unaff_r4 + 2));
  FUN_0c32de64();
  return;
}


