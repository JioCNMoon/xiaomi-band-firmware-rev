// FUN_0c53d2c4 @ 0xc53d2c4  (thumb)

undefined4 FUN_0c53d2c4(void)

{
  byte bVar1;
  undefined4 uVar2;
  int iVar3;
  undefined2 in_r3;
  uint uVar4;
  byte bVar5;
  undefined4 uVar6;
  int *unaff_r5;
  int unaff_r7;
  int iVar7;
  int unaff_r9;
  uint uVar8;
  
  *(undefined2 *)(unaff_r7 + 0x18) = in_r3;
  *(char *)(unaff_r7 + 0x1a) = (char)in_r3;
  func_0x0c4c8a70();
  Keyboard(0x2010cf28);
  func_0x0c4c8e78();
  *(undefined4 *)(unaff_r7 + 0x20) = 0;
  *(undefined4 *)(unaff_r7 + 0x24) = 0;
  FUN_0c988364();
  uVar2 = *(undefined4 *)(unaff_r7 + 4);
  *unaff_r5 = 0x70;
  func_0x0c4c80e8(uVar2,0x73);
  func_0x0c4c8bf8();
  uVar2 = *(undefined4 *)(unaff_r7 + 4);
  *unaff_r5 = 0x80;
  func_0x0c4c80e8(uVar2,0x83);
  if (0x132 < unaff_r9) {
    uVar2 = *(undefined4 *)(unaff_r7 + 4);
    *unaff_r5 = 0xb0;
    func_0x0c4c80e8(uVar2,0xb3);
    func_0x0c4c8bf8();
  }
  uVar2 = *(undefined4 *)(unaff_r7 + 0x10);
  func_0x0c4c91b0(uVar2,0x10);
  FUN_0c408cd0(uVar2,0x14);
  func_0x0c4c8500(uVar2,0x28,0);
  func_0x0c4c8628(uVar2,0x148,*unaff_r5);
  func_0x0c4c8960(uVar2,2);
  func_0x0c4c8960(uVar2,0x4000);
  iVar7 = *(int *)(unaff_r7 + 0xc);
  func_0x0c4c83f0(uVar2,&UNK_0c5fca61,7,iVar7);
  if ((cRam20119ba4 == '\0') && (iRam20119bb0 == *(int *)(iVar7 + 4))) {
    uVar2 = *(undefined4 *)(unaff_r7 + 0x10);
    func_0x0c4c8770(uVar2,4,0);
    *(undefined1 *)(unaff_r7 + 0x1e) = 0xd;
    *(undefined2 *)(unaff_r7 + 0x1c) = 0x84ff;
    func_0x0c4c7b10(uVar2,*(undefined4 *)(unaff_r7 + 0x1c),0);
    func_0x0c4c8900(uVar2,0,0);
    uRam20119bcc = 1;
  }
  else {
    uVar2 = *(undefined4 *)(unaff_r7 + 0x10);
    func_0x0c4c8770(uVar2,4,0);
    func_0x0c4c8900(uVar2,0);
    uRam20119bcc = 0;
  }
  bVar1 = *(byte *)(*(int *)(unaff_r7 + 8) + 0x44);
  bVar5 = bVar1 & 8;
  if ((bVar1 & 8) != 0) {
    uVar6 = *(undefined4 *)(unaff_r7 + 0x10);
    iVar7 = *(int *)(unaff_r7 + 0xc);
    FUN_0c408560(uVar6,iVar7 + 0x10);
    uVar2 = FUN_0c408c60(uVar6);
    func_0x0c4c83f0(uVar2,&UNK_0c5fca61,7,iVar7);
    func_0x0c4c91b0(uVar6,4);
    isArray(uVar6,uRam20119bcc);
    return *(undefined4 *)(unaff_r7 + 0x10);
  }
  if (*piRam20119b9c == 0) {
    FUN_0c130d20(3,0x2cb88760,0x2cb988f8,0x2cd2f894);
  }
  else {
    iVar7 = FUN_0c9d6b50(*piRam20119b9c,uRam20119ba0,
                         *(undefined4 *)(*(int *)(*(int *)(unaff_r7 + 0xc) + 8) + 0x34));
    if (iVar7 != 0) {
      if ((*(short *)(iVar7 + 0xc) == 0) || (*(short *)(iVar7 + 0xe) == 0)) {
        FUN_0c130d20(6,0x2cbcd288,0x2cbcd258,0x2cd2f818);
      }
      else {
        uVar2 = func_0x0c4c8d58(*(undefined4 *)(unaff_r7 + 0x10),bVar5);
        func_0x0c4c7fa0(uVar2,*(undefined4 *)(iVar7 + 0x10));
        uVar8 = 0x4600 / *(ushort *)(iVar7 + 0xc);
        uVar4 = 0x4600 / *(ushort *)(iVar7 + 0xe);
        if (uVar4 <= uVar8) {
          uVar8 = uVar4;
        }
        iVar3 = FUN_0c3fb858();
        if ((iVar3 == 9) || (iVar3 = FUN_0c3fb858(), iVar3 == 0x12)) {
          func_0x0c4c7bc0(uVar2,*(undefined2 *)(iVar7 + 0xc),0);
        }
        else {
          func_0x0c4c7bc0(uVar2,bVar5,bVar5);
        }
        func_0x0c4c81b8(uVar2,uVar8);
        func_0x0c4c8a10(uVar2,0);
        func_0x0c4c9350(uVar2,0);
        func_0x0c4c9188(uVar2,1,(0x46 - ((int)(uVar8 * *(ushort *)(iVar7 + 0xc)) >> 8)) / 2 + 8,
                        (*unaff_r5 - (uVar8 * *(ushort *)(iVar7 + 0xe) >> 8) >> 1) - 4);
      }
      goto LAB_0c53d1a8;
    }
  }
  FUN_0c130d20(6,0x2cbcd268,0x2cbcd258,0x2cd2f818);
LAB_0c53d1a8:
  uVar6 = *(undefined4 *)(unaff_r7 + 0x10);
  FUN_0c408560(uVar6,0,0);
  uVar2 = FUN_0c408c60(uVar6);
  func_0x0c4c83f0(uVar2,&UNK_0c5fca61,7,*(undefined4 *)(unaff_r7 + 0xc));
  func_0x0c4c91b0(uVar6,4);
  isArray(uVar6,uRam20119bcc);
  return *(undefined4 *)(unaff_r7 + 0x10);
}


