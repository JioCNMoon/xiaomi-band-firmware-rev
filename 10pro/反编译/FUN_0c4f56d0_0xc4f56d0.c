// FUN_0c4f56d0 @ 0xc4f56d0  (thumb)

void FUN_0c4f56d0(void)

{
  undefined4 uVar1;
  undefined4 unaff_r5;
  int unaff_r7;
  undefined4 unaff_r8;
  int unaff_r10;
  
  *(undefined2 *)(unaff_r7 + 0x1c) = 0x88ff;
  *(undefined1 *)(unaff_r7 + 0x1e) = 0x47;
  func_0x0c4c8cb8(unaff_r5,*(undefined4 *)(unaff_r7 + 0x1c),unaff_r8);
  uRam201170f0 = (undefined1)unaff_r8;
  FUN_0c988688(unaff_r5,0x2cb417c4,*(undefined4 *)(unaff_r7 + 8));
  func_0x0c4c83f0(unaff_r5);
  uVar1 = FUN_0c511e8c();
  func_0x0c4c8628(uVar1,0x144,0x58);
  func_0x0c4c9188(uVar1,2,0,unaff_r10 + 0x60);
  *(undefined2 *)(unaff_r7 + 0x18) = 0x2222;
  *(undefined1 *)(unaff_r7 + 0x1a) = 0x22;
  func_0x0c4c8cb8(uVar1,*(undefined4 *)(unaff_r7 + 0x18),0);
  func_0x0c4c83f8(uVar1,0xff,0);
  FUN_0c988688(uVar1,0x2cb417c4);
  func_0x0c4c83f0(uVar1,*(undefined4 *)(unaff_r7 + 0xc),4,0);
  FUN_0c988340();
  return;
}


