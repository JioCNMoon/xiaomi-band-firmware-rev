//  @ 0xc278268  (thumb)

void FUN_0c278268(void)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 unaff_r4;
  int unaff_r5;
  int iVar3;
  int unaff_r6;
  int unaff_r7;
  int iVar4;
  undefined4 uVar5;
  
  *(int *)(unaff_r7 + 0xc) = *(int *)(unaff_r5 + 0x14) + 0x76c;
  iVar3 = *(int *)(unaff_r6 + 0x48);
  *(undefined4 *)(unaff_r7 + 0x58) = unaff_r4;
  func_0x0c4349c0(unaff_r7 + 0x5c);
  uVar1 = func_0x0c0645e0(0x2c6bbf94);
  func_0x0c068350(unaff_r7 + 0x58,0x80,uVar1,*(undefined4 *)(unaff_r7 + 0xc));
  func_0x0c1e3e08(iVar3,unaff_r7 + 0x58);
  uVar5 = *(undefined4 *)(unaff_r6 + 0x38);
  iVar4 = *(int *)(unaff_r6 + 0x44);
  uVar1 = *(undefined4 *)(unaff_r6 + 0x54);
  func_0x0c1baf58(uVar1,0x144,0x58);
  if ((iVar3 != 0) && (iVar4 != 0)) {
    func_0x0c1b913a(iVar3,0x144);
    uVar2 = func_0x0c2f3b20(0x200c90c0);
    func_0x0c1c305a(iVar3,uVar2);
    func_0x0c1c303a(iVar3,0xffffffff);
    func_0x0c1c304a(iVar3,0xff);
    func_0x0c1bc8b8(iVar3,iVar4,0xe);
    func_0x0c1bc8b8(uVar1,uVar5,0xe);
  }
  return;
}


