// FUN_0c576820 @ 0xc576820  (thumb)

void FUN_0c576820(void)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 *unaff_r4;
  int unaff_r6;
  int unaff_r7;
  
  uVar1 = func_0x0c4c8f30();
  *unaff_r4 = uVar1;
  FUN_0c3ff898(uVar1,0x2010d000,0xff);
  *(undefined1 *)(unaff_r7 + 0x5a) = 0x23;
  *(undefined2 *)(unaff_r7 + 0x58) = 0x7e72;
  func_0x0c4c8a70(*unaff_r4,*(undefined4 *)(unaff_r7 + 0x58));
  func_0x0c4c8d60(*unaff_r4,0x2cbd256c,*(undefined4 *)(unaff_r6 + 8));
  iVar2 = FUN_0c3fb834();
  if (iVar2 != 0) {
    func_0x0c4c9160(*unaff_r4);
  }
  func_0x0c4c9188(*unaff_r4,6,0xffffffec,0xffffffee);
  if (iRam2011d3b8 != 0) {
    func_0x0c4c8de8();
  }
  iRam2011d3b8 = 0;
  iRam2011d3b8 = func_0x0c4c8f30(*(undefined4 *)(unaff_r7 + 0x38));
  FUN_0c3ff898(iRam2011d3b8,0x2010d000,0xff,0);
  *(undefined1 *)(unaff_r7 + 0x62) = 0x23;
  *(undefined2 *)(unaff_r7 + 0x60) = 0x7e72;
  func_0x0c4c8a70(iRam2011d3b8,*(undefined4 *)(unaff_r7 + 0x60),0);
  func_0x0c4c8d60(iRam2011d3b8,0x2cbd256c,*(int *)(unaff_r6 + 8) + -6);
  iVar2 = FUN_0c3fb834();
  if (iVar2 != 0) {
    func_0x0c4c9160(iRam2011d3b8,0,0);
  }
  func_0x0c4c9188(iRam2011d3b8,4,0x14,0xffffffee);
  if (*(int *)(unaff_r6 + 8) < 6) {
    func_0x0c4c9490(iRam2011d3b8,0x2cb8c080);
    func_0x0c4c9490(*unaff_r4,0x2cbdafd4);
  }
  FUN_0c5fc1fc(*(undefined4 *)(unaff_r7 + 0x5c));
  return;
}


