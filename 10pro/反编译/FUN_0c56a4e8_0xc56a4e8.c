// FUN_0c56a4e8 @ 0xc56a4e8  (thumb)

void FUN_0c56a4e8(void)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  int unaff_r7;
  undefined4 *unaff_r9;
  
  uVar1 = FUN_0c408514();
  func_0x0c4c8420(uVar1,0x148);
  uVar2 = FUN_0c125c38(0x2cbd9f50);
  FUN_0c408560(uVar1,0,uVar2,0);
  func_0x0c4c83f0(uVar1,&UNK_0c62980d,7,*unaff_r9);
  uVar2 = FUN_0c408ae0(uVar1);
  func_0x0c4c8830(uVar2,1,0);
  func_0x0c4c8ef0(uVar1);
  iVar3 = FUN_0c3fb834();
  if (iVar3 != 0) {
    uVar1 = FUN_0c408ae0(uVar1);
    func_0x0c4c8830(uVar1,3,0);
  }
  uVar1 = func_0x0c4c81e0();
  chartDataSetsParse();
  func_0x0c4c8628(uVar1,0x144,0x58);
  func_0x0c4c83f8(uVar1,0);
  *(undefined2 *)(unaff_r7 + 4) = 0;
  *(undefined1 *)(unaff_r7 + 6) = 0;
  func_0x0c4c8cb8(uVar1,*(undefined4 *)(unaff_r7 + 4),0);
  func_0x0c4c9188(uVar1,5,0,0xfffffffc);
  uVar2 = FUN_0c125c38(0x2cbd9f64);
  uVar1 = FUN_0c5669ac(uVar1,uVar2,&UNK_0c62af85,0);
  func_0x0c4c9188(uVar1,9,0,0);
  func_0x0c4c8628(uVar1,0x144,0x58);
  uVar2 = Keyboard(0x2010cf28);
  func_0x0c4c8e78(uVar1,uVar2,0);
  *(undefined2 *)(unaff_r7 + 8) = 0xffff;
  *(undefined1 *)(unaff_r7 + 10) = 0xff;
  FUN_0c9885b4(uVar1,*(undefined4 *)(unaff_r7 + 8));
  *(undefined1 *)(unaff_r7 + 0xe) = 0x47;
  *(undefined2 *)(unaff_r7 + 0xc) = 0x88ff;
  FUN_0c988510(uVar1,*(undefined4 *)(unaff_r7 + 0xc));
  func_0x0c4c83f8(uVar1,0xff,0);
  return;
}


