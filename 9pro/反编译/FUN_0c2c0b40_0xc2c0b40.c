//  @ 0xc2c0b40  (thumb)

void FUN_0c2c0b40(void)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  undefined4 in_r3;
  int unaff_r4;
  undefined4 uVar5;
  int unaff_r6;
  undefined4 *unaff_r7;
  undefined4 unaff_r8;
  uint uVar6;
  int iVar7;
  uint uVar8;
  
  *unaff_r7 = in_r3;
  unaff_r7[1] = unaff_r8;
  iVar1 = func_0x0c0712b4();
  uVar8 = unaff_r7[2];
  iVar7 = unaff_r7[3];
  func_0x0c06b0e8(6,0x2c6d867c,0x2c6e44b8,0x2c6d976a);
  iVar2 = *(int *)(unaff_r4 + 0x1c);
  if (iVar2 == 0) {
    func_0x0c06b0e8(3,0x2c6d8691,0x2c6e44b8,0x2c6d976a);
    return;
  }
  if (*(char *)(unaff_r4 + 0x24) == '\0') {
    func_0x0c1c303a(iVar2,0xffffffff,0);
    func_0x0c1c303a(*(undefined4 *)(unaff_r4 + 0x1c),0xff999999,0);
    uVar6 = uVar8 - *(uint *)(unaff_r6 + 4);
    iVar7 = iVar7 - (uint)(uVar8 < *(uint *)(unaff_r6 + 4));
    if (iVar7 < (int)(uint)(uVar6 < 0x3c)) {
      uVar5 = *(undefined4 *)(unaff_r4 + 0x1c);
      uVar3 = func_0x0c0645fa(0x2c6d86d0,0x2c6d86b8,*(undefined1 *)(unaff_r6 + 0x13));
      func_0x0c1e4450(uVar5,uVar3,*(undefined1 *)(unaff_r6 + 0x13));
      return;
    }
    unaff_r7[0x14] = 0;
    if (iVar7 < (int)(uint)(uVar6 < 0xe10)) {
      func_0x0c4349c0(unaff_r7 + 0x15,0,0x3c);
      unaff_r7[4] = 0;
      func_0x0c4349c0(unaff_r7 + 5,0,0x3c);
      uVar3 = func_0x0c486984(uVar6,iVar7,0x3c,0);
      uVar5 = func_0x0c0645fa(0x2c6b63d1,0x2c6b63e6,*(undefined1 *)(unaff_r6 + 0x13));
      func_0x0c068350(unaff_r7 + 0x14,0x3f,uVar5,*(undefined1 *)(unaff_r6 + 0x13));
      uVar5 = func_0x0c0645fa(0x2c6d5b59,0x2c6d5b43,uVar3);
      func_0x0c068350(unaff_r7 + 4,0x3f,uVar5,uVar3);
      if ((cRam200c9008 == '\0') || (cRam200c9008 == '\x1d')) {
        uVar3 = 0x2c6d86e7;
      }
      else {
        uVar3 = 0x2c67dd74;
      }
      func_0x0c1e4450(*(undefined4 *)(unaff_r4 + 0x1c),uVar3,unaff_r7 + 0x14,unaff_r7 + 4);
      return;
    }
    func_0x0c4349c0(unaff_r7 + 0x15,0,0x3c);
    uVar3 = func_0x0c0645e0(0x2c6d5b6e);
    func_0x0c068350(unaff_r7 + 0x14,0x40,uVar3,*(undefined4 *)(iVar1 + 8));
    puVar4 = unaff_r7 + 0x14;
  }
  else {
    func_0x0c1c303a(iVar2,0xffff2750);
    func_0x0c1c304a(*(undefined4 *)(unaff_r4 + 0x1c),0xff);
    puVar4 = *(undefined4 **)(unaff_r4 + 0x20);
  }
  func_0x0c1e3e08(*(undefined4 *)(unaff_r4 + 0x1c),puVar4);
  return;
}


