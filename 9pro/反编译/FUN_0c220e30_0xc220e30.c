// FUN_0c220e30 @ 0xc220e30  (thumb)

void FUN_0c220e30(void)

{
  int iVar1;
  undefined1 uVar2;
  int unaff_r4;
  undefined4 *unaff_r7;
  
  func_0x0c4349c0();
  *unaff_r7 = 0x642902;
  if (unaff_r4 != 1) {
    unaff_r4 = (uint)(unaff_r4 == 4) * 2;
  }
  iVar1 = FUN_0c220dd0(unaff_r4,1);
  if (iVar1 == 0) {
    uVar2 = 3;
  }
  else {
    uVar2 = 0;
  }
  *(undefined1 *)(unaff_r7 + 2) = uVar2;
  FUN_0c44f53e();
  return;
}


