// FUN_0c2d3524 @ 0xc2d3524  (thumb)

void FUN_0c2d3524(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  char cVar1;
  int iVar2;
  int unaff_r4;
  int unaff_r7;
  
  *(undefined4 *)(unaff_r4 + 0x2c) = param_4;
  *(undefined4 *)(unaff_r4 + 0x10) = *(undefined4 *)(unaff_r7 + 0x8c);
  *(uint *)(unaff_r4 + 0xc) = (uint)*(byte *)(unaff_r7 + 0x90);
  cVar1 = *(char *)(unaff_r7 + 0x91);
  *(char *)(unaff_r4 + 10) = cVar1;
  *(undefined1 *)(unaff_r4 + 0xb) = *(undefined1 *)(unaff_r7 + 0x92);
  if (cVar1 == '\0') {
    iVar2 = unaff_r7 + 0x9b;
  }
  else {
    iVar2 = unaff_r7 + 0x94;
  }
  func_0x0c4349f0(param_1,iVar2,6);
  iVar2 = FUN_0c11f9fc(0x200bd12c,0x11);
  if (iVar2 < 0) {
    FUN_0c06b0e8(3,0x2c650961,0x2c6e1315,0x2c6e019c);
  }
  FUN_0c06b0e8(6,0x2c648f93,0x2c6526b4,0x2c6e0f16);
  return;
}


