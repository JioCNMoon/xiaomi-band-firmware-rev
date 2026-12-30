// FUN_0c577218 @ 0xc577218  (thumb)

void FUN_0c577218(void)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int unaff_r7;
  
  uVar3 = *(undefined4 *)(unaff_r7 + 0x24);
  FUN_0c131664(uVar3);
  iVar1 = FUN_0c134990(uVar3);
  FUN_0c134990(uVar3);
  if (iRam2011d3bc != 0) {
    func_0x0c4c8de8();
  }
  iRam2011d3bc = 0;
  iRam2011d3bc = func_0x0c4c8f30(*(undefined4 *)(unaff_r7 + 0x38));
  FUN_0c3ff898(iRam2011d3bc,0x2010d000,0xff,0);
  *(undefined1 *)(unaff_r7 + 0x5a) = 0x23;
  *(undefined2 *)(unaff_r7 + 0x58) = 0x7e72;
  func_0x0c4c8a70(iRam2011d3bc,*(undefined4 *)(unaff_r7 + 0x58),0);
  func_0x0c4c8d60(iRam2011d3bc,0x2cbd256c,*(undefined4 *)(iVar1 + 8));
  iVar2 = FUN_0c3fb834();
  if (iVar2 != 0) {
    func_0x0c4c9160(iRam2011d3bc,0,0);
  }
  func_0x0c4c9188(iRam2011d3bc,6,0xffffffec,0xffffffee);
  if (iRam2011d3b8 != 0) {
    func_0x0c4c8de8();
  }
  iRam2011d3b8 = 0;
  iRam2011d3b8 = func_0x0c4c8f30(*(undefined4 *)(unaff_r7 + 0x38));
  FUN_0c3ff898(iRam2011d3b8,0x2010d000,0xff,0);
  *(undefined1 *)(unaff_r7 + 0x62) = 0x23;
  *(undefined2 *)(unaff_r7 + 0x60) = 0x7e72;
  func_0x0c4c8a70(iRam2011d3b8,*(undefined4 *)(unaff_r7 + 0x60),0);
  func_0x0c4c8d60(iRam2011d3b8,0x2cbd256c,*(int *)(iVar1 + 8) + -6);
  iVar2 = FUN_0c3fb834();
  if (iVar2 != 0) {
    func_0x0c4c9160(iRam2011d3b8,0,0);
  }
  func_0x0c4c9188(iRam2011d3b8,4,0x14,0xffffffee);
  if (*(int *)(iVar1 + 8) < 6) {
    func_0x0c4c9490(iRam2011d3b8,0x2cb8c080);
    func_0x0c4c9490(iRam2011d3bc,0x2cbdafd4);
  }
  FUN_0c5fc1fc(*(undefined4 *)(unaff_r7 + 0x5c));
  return;
}


