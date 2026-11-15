//  @ 0xc278248  (thumb)

void FUN_0c278248(void)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 unaff_r4;
  int unaff_r6;
  int unaff_r7;
  int iVar4;
  undefined4 uVar5;
  undefined8 uVar6;
  
  uVar6 = func_0x0c06b470();
  *(undefined8 *)(unaff_r7 + 0x18) = uVar6;
  iVar1 = func_0x0c0712b4(unaff_r7 + 0x18);
  *(int *)(iVar1 + 0xc) = *(int *)(iVar1 + 0xc) + 1;
  func_0x0c0712f4();
  *(int *)(unaff_r7 + 0xc) = *(int *)(iVar1 + 0x14) + 0x76c;
  iVar1 = *(int *)(unaff_r6 + 0x48);
  *(undefined4 *)(unaff_r7 + 0x58) = unaff_r4;
  func_0x0c4349c0(unaff_r7 + 0x5c);
  uVar2 = func_0x0c0645e0(0x2c6bbf94);
  func_0x0c068350(unaff_r7 + 0x58,0x80,uVar2,*(undefined4 *)(unaff_r7 + 0xc));
  func_0x0c1e3e08(iVar1,unaff_r7 + 0x58);
  uVar5 = *(undefined4 *)(unaff_r6 + 0x38);
  iVar4 = *(int *)(unaff_r6 + 0x44);
  uVar2 = *(undefined4 *)(unaff_r6 + 0x54);
  func_0x0c1baf58(uVar2,0x144,0x58);
  if ((iVar1 != 0) && (iVar4 != 0)) {
    func_0x0c1b913a(iVar1,0x144);
    uVar3 = func_0x0c2f3b20(0x200c90c0);
    func_0x0c1c305a(iVar1,uVar3);
    func_0x0c1c303a(iVar1,0xffffffff);
    func_0x0c1c304a(iVar1,0xff);
    func_0x0c1bc8b8(iVar1,iVar4,0xe);
    func_0x0c1bc8b8(uVar2,uVar5,0xe);
  }
  return;
}


