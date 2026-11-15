//  @ 0xc2b1418  (thumb)

void FUN_0c2b1418(void)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 in_r3;
  uint uVar3;
  undefined4 uVar4;
  undefined4 *unaff_r6;
  int unaff_r7;
  undefined4 uStack00000000;
  
  uStack00000000 = in_r3;
  func_0x0c1f1e9c();
  uVar4 = *unaff_r6;
  uVar1 = func_0x0c2f3b20(0x200ca518);
  *(undefined4 *)(unaff_r7 + 0x1c) = uVar1;
  uVar1 = func_0x0c1c13ec();
  uStack00000000 = 0x2c6d43cb;
  func_0x0c1f1e9c(uVar4,*(undefined4 *)(unaff_r7 + 0x1c),uVar1,0x2c64bb12);
  func_0x0c06b470(unaff_r7 + 0x28);
  iVar2 = func_0x0c0712b4(unaff_r7 + 0x28);
  func_0x0c0712b4(unaff_r7 + 0x28);
  if (iRam200cf5e4 != 0) {
    func_0x0c1c2784();
  }
  iRam200cf5e4 = 0;
  iRam200cf5e4 = func_0x0c1debbc();
  func_0x0c2eee14(iRam200cf5e4,0x200cb530,0xff,0);
  func_0x0c1c303a(iRam200cf5e4,0xff237e72,0);
  func_0x0c1e4450(iRam200cf5e4,0x2c6c7b4a,*(undefined4 *)(iVar2 + 8));
  func_0x0c1bafe2(iRam200cf5e4,6,0xffffffec,0xffffffee);
  uVar3 = *(uint *)(unaff_r7 + 0x28);
  *(uint *)(unaff_r7 + 0x28) = uVar3 - 0x6270;
  *(uint *)(unaff_r7 + 0x2c) = *(int *)(unaff_r7 + 0x2c) - (uint)(uVar3 < 0x6270);
  func_0x0c0712b4(unaff_r7 + 0x28);
  if (iRam200cf5e0 != 0) {
    func_0x0c1c2784();
  }
  iRam200cf5e0 = 0;
  iRam200cf5e0 = func_0x0c1debbc();
  func_0x0c2eee14(iRam200cf5e0,0x200cb530,0xff,0);
  func_0x0c1c303a(iRam200cf5e0,0xff237e72,0);
  func_0x0c1e4450(iRam200cf5e0,0x2c6c7b4a,*(undefined4 *)(iVar2 + 8));
  func_0x0c1bafe2(iRam200cf5e0,4,0x14,0xffffffee);
  func_0x0c1f0008();
  return;
}


