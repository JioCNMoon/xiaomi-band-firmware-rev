// FUN_0c53d0e8 @ 0xc53d0e8  (thumb)

undefined4 FUN_0c53d0e8(void)

{
  byte bVar1;
  int iVar2;
  uint uVar3;
  byte bVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  int *unaff_r5;
  int unaff_r7;
  int iVar7;
  uint uVar8;
  
  func_0x0c4c91b0();
  FUN_0c408cd0();
  func_0x0c4c8500();
  func_0x0c4c8628();
  func_0x0c4c8960();
  func_0x0c4c8960();
  iVar7 = *(int *)(unaff_r7 + 0xc);
  func_0x0c4c83f0();
  if ((cRam20119ba4 == '\0') && (iRam20119bb0 == *(int *)(iVar7 + 4))) {
    uVar5 = *(undefined4 *)(unaff_r7 + 0x10);
    func_0x0c4c8770(uVar5,4,0);
    *(undefined1 *)(unaff_r7 + 0x1e) = 0xd;
    *(undefined2 *)(unaff_r7 + 0x1c) = 0x84ff;
    func_0x0c4c7b10(uVar5,*(undefined4 *)(unaff_r7 + 0x1c),0);
    func_0x0c4c8900(uVar5,0,0);
    uRam20119bcc = 1;
  }
  else {
    uVar5 = *(undefined4 *)(unaff_r7 + 0x10);
    func_0x0c4c8770(uVar5,4,0);
    func_0x0c4c8900(uVar5,0);
    uRam20119bcc = 0;
  }
  bVar1 = *(byte *)(*(int *)(unaff_r7 + 8) + 0x44);
  bVar4 = bVar1 & 8;
  if ((bVar1 & 8) != 0) {
    uVar6 = *(undefined4 *)(unaff_r7 + 0x10);
    iVar7 = *(int *)(unaff_r7 + 0xc);
    FUN_0c408560(uVar6,iVar7 + 0x10);
    uVar5 = FUN_0c408c60(uVar6);
    func_0x0c4c83f0(uVar5,&UNK_0c5fca61,7,iVar7);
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
        uVar5 = func_0x0c4c8d58(*(undefined4 *)(unaff_r7 + 0x10),bVar4);
        func_0x0c4c7fa0(uVar5,*(undefined4 *)(iVar7 + 0x10));
        uVar8 = 0x4600 / *(ushort *)(iVar7 + 0xc);
        uVar3 = 0x4600 / *(ushort *)(iVar7 + 0xe);
        if (uVar3 <= uVar8) {
          uVar8 = uVar3;
        }
        iVar2 = FUN_0c3fb858();
        if ((iVar2 == 9) || (iVar2 = FUN_0c3fb858(), iVar2 == 0x12)) {
          func_0x0c4c7bc0(uVar5,*(undefined2 *)(iVar7 + 0xc),0);
        }
        else {
          func_0x0c4c7bc0(uVar5,bVar4,bVar4);
        }
        func_0x0c4c81b8(uVar5,uVar8);
        func_0x0c4c8a10(uVar5,0);
        func_0x0c4c9350(uVar5,0);
        func_0x0c4c9188(uVar5,1,(0x46 - ((int)(uVar8 * *(ushort *)(iVar7 + 0xc)) >> 8)) / 2 + 8,
                        (*unaff_r5 - (uVar8 * *(ushort *)(iVar7 + 0xe) >> 8) >> 1) - 4);
      }
      goto LAB_0c53d1a8;
    }
  }
  FUN_0c130d20(6,0x2cbcd268,0x2cbcd258,0x2cd2f818);
LAB_0c53d1a8:
  uVar6 = *(undefined4 *)(unaff_r7 + 0x10);
  FUN_0c408560(uVar6,0,0);
  uVar5 = FUN_0c408c60(uVar6);
  func_0x0c4c83f0(uVar5,&UNK_0c5fca61,7,*(undefined4 *)(unaff_r7 + 0xc));
  func_0x0c4c91b0(uVar6,4);
  isArray(uVar6,uRam20119bcc);
  return *(undefined4 *)(unaff_r7 + 0x10);
}


