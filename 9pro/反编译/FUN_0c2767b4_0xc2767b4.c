//  @ 0xc2767b4  (thumb)

void FUN_0c2767b4(void)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int unaff_r4;
  uint unaff_r5;
  undefined4 *unaff_r7;
  int iVar4;
  uint uVar5;
  
  unaff_r7[1] = *(undefined4 *)(unaff_r4 + 0x18);
  *unaff_r7 = *(undefined4 *)(unaff_r4 + 0x14);
  uVar5 = *(uint *)(unaff_r4 + 0x10);
  uVar1 = FUN_0c2760c0(unaff_r5 >> 0xe);
  unaff_r7[0x16] = 0;
  func_0x0c4349c0(unaff_r7 + 0x17,0,0x3c);
  uVar2 = func_0x0c1debbc(uVar1);
  uVar3 = func_0x0c0645e0(0x2c6bb4e5);
  func_0x0c068350(unaff_r7 + 0x16,0x40,uVar3,unaff_r7[1]);
  func_0x0c1e3e08(uVar2,unaff_r7 + 0x16);
  func_0x0c1bafe2(uVar2,2,0,0xad);
  func_0x0c1c308a(uVar2,3,0);
  func_0x0c2eee14(uVar2,0x200cb7ac,0xff,0);
  uVar2 = func_0x0c1debbc(uVar1);
  uVar3 = func_0x0c0645e0(0x2c6bb4f5);
  func_0x0c1e3e08(uVar2,uVar3);
  func_0x0c1bafe2(uVar2,2,0,0xfe);
  func_0x0c1c308a(uVar2,3,0);
  func_0x0c2eee14(uVar2,0x200c90b8,0x99,0);
  FUN_0c271064(uVar2);
  iVar4 = *(int *)(unaff_r4 + 4);
  unaff_r7[3] = *(undefined4 *)(unaff_r4 + 0x30);
  unaff_r7[0x16] = 0;
  func_0x0c4349c0(unaff_r7 + 0x17,0,0x3c);
  unaff_r7[0xe] = uVar5;
  uVar2 = func_0x0c260900(0,iVar4,0xc);
  unaff_r7[2] = uVar2;
  unaff_r7[5] = uVar2;
  func_0x0c42ad9c(unaff_r7[0xe],iVar4,unaff_r7 + 0x16,1);
  if (iVar4 == 3) {
    uVar2 = func_0x0c1debbc();
    func_0x0c2eee14(uVar2,0x200cb7ac,0xff,0);
    func_0x0c1e4450(uVar2,0x2c657cad,uVar5 / 0xe10,(uVar5 / 0x3c) % 0x3c);
  }
  else {
    uVar2 = func_0x0c3beedc(uVar1);
    uVar3 = func_0x0c2f3b20(0x200cb7ac);
    func_0x0c3c8384(uVar2,uVar3,0x2c64bb12,unaff_r7 + 0x16);
    uVar3 = func_0x0c2f3b20(0x200c90a8);
    func_0x0c3c8384(uVar2,uVar3,0x2c64bb12,unaff_r7[2]);
  }
  func_0x0c1bafe2(uVar2,2,0,0x140);
  uVar1 = func_0x0c1debbc(uVar1);
  func_0x0c1bafe2(uVar1,5,0,0xffffffdb);
  if (iVar4 == 3) {
    func_0x0c2621bc();
  }
  else {
    func_0x0c261f04(unaff_r7[3],iVar4,unaff_r7 + 0x16,0x40);
  }
  func_0x0c1e3e08(uVar1,unaff_r7 + 0x16);
  func_0x0c2eee14(uVar1,0x200c90b8,0x99,0);
  FUN_0c271064(uVar1);
  func_0x0c06b0e8(6,0x2c6bb511,0x2c6bf31a,0x2c6bc9f6);
  func_0x0c06b0e8(6,0x2c6bb558,0x2c6bf31a,0x2c6bcb21);
  return;
}


