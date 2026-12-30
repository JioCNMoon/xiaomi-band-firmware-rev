// FUN_0c53cf2c @ 0xc53cf2c  (thumb)

undefined4 FUN_0c53cf2c(undefined4 param_1,int param_2)

{
  undefined4 uVar1;
  char *pcVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 uVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  byte bVar9;
  char *pcVar10;
  int iVar11;
  char *pcVar12;
  uint uVar13;
  undefined4 uStack_28c;
  undefined4 uStack_288;
  undefined4 uStack_284;
  char acStack_280 [100];
  undefined4 auStack_21c [126];
  
  uVar1 = FUN_0c408514();
  iVar7 = *(int *)(param_2 + 8);
  if (iVar7 == 0) {
    FUN_0c130d20(3,0x2cb88760,0x2cb988f8,0x2cd2f828,0x2cbcd240);
    return uVar1;
  }
  pcVar2 = (char *)FUN_0c9d5ee8(iVar7);
  if (pcVar2 == (char *)0x0) {
    func_0x0c4c8980(auStack_21c,0,500);
    func_0x0c4c8980(acStack_280,0,100);
    uVar3 = func_0x0c4c85b0(auStack_21c);
    uVar5 = Keyboard(0x2010cf28);
    iVar4 = func_0x0c4c8c18(auStack_21c,uVar3,uVar5,0);
    uVar3 = func_0x0c4c85b0(acStack_280);
    uVar5 = Keyboard(0x2010cf28);
    func_0x0c4c8c18(acStack_280,uVar3,uVar5,0);
  }
  else {
    if (-1 < *(char *)(iVar7 + 0x45)) {
      pcVar2 = (char *)FUN_0c125c38(iVar7 + 8);
    }
    func_0x0c4c8980(auStack_21c,0,500);
    func_0x0c4c8980(acStack_280,0,100);
    uVar3 = Keyboard(0x2010cf28);
    iVar4 = func_0x0c4c8c18(auStack_21c,0,uVar3);
    uVar3 = func_0x0c4c85b0(acStack_280);
    uVar5 = Keyboard(0x2010cf28);
    iVar6 = func_0x0c4c8c18(acStack_280,uVar3,uVar5,0);
    if (*pcVar2 != '\0') {
      iVar11 = iVar6;
      if (iVar6 != 0) {
        iVar11 = 0;
        iVar6 = iVar6 + iVar4;
        goto LAB_0c53d00e;
      }
      do {
        pcVar10 = pcVar2 + iVar11 + -1;
        pcVar12 = acStack_280;
        do {
          pcVar10 = pcVar10 + 1;
          iVar6 = iVar4;
          if (*pcVar10 == '\0') goto LAB_0c53d00e;
          *pcVar12 = *pcVar10;
          uVar3 = func_0x0c4c85b0(acStack_280);
          uVar5 = Keyboard(0x2010cf28);
          iVar11 = iVar11 + 1;
          iVar6 = func_0x0c4c8c18(acStack_280,uVar3,uVar5,0);
          pcVar12 = pcVar12 + 1;
        } while (iVar6 == 0);
        iVar6 = iVar6 + iVar4;
LAB_0c53d00e:
        if (0x99 < iVar6) {
          if (iVar4 < 0x9a) {
LAB_0c53d1f4:
            iVar4 = func_0x0c4c85b0(auStack_21c);
            *(undefined2 *)((int)auStack_21c + iVar4) = uRam2cb32300;
          }
          else if (0x132 < iVar6) {
            if (iVar4 < 0x133) goto LAB_0c53d1f4;
            if ((0x1ad < iVar6) && (iVar4 < 0x1ae)) {
              iVar6 = func_0x0c4c85b0(auStack_21c);
              *(undefined4 *)((int)auStack_21c + iVar6) = uRam2cb6519c;
              uVar3 = func_0x0c4c8f30(uVar1);
              func_0x0c4c9490(uVar3,auStack_21c);
              func_0x0c4c9188(uVar3,7,0x55,0);
              func_0x0c4c8420(uVar3,0xa6);
              func_0x0c4c8bf8(uVar3,4);
              func_0x0c4c8a70(uVar3,0xffffff,0);
              uVar5 = Keyboard(0x2010cf28);
              func_0x0c4c8e78(uVar3,uVar5,0);
              uStack_288 = 0;
              uStack_284 = 0;
              FUN_0c988364(uVar3,&uStack_288);
              iRam200d9d20 = 0x70;
              func_0x0c4c80e8(param_1,0x73);
              goto LAB_0c53d2fe;
            }
          }
        }
        iVar4 = func_0x0c4c85b0(auStack_21c);
        iVar4 = FUN_0c130c04((int)auStack_21c + iVar4,acStack_280);
        func_0x0c4c8980(acStack_280,0,100);
        uVar3 = Keyboard(0x2010cf28);
        iVar4 = func_0x0c4c8c18(auStack_21c,iVar4 - (int)auStack_21c,uVar3,0);
      } while (pcVar2[iVar11] != '\0');
    }
  }
  uVar3 = func_0x0c4c8f30(uVar1);
  func_0x0c4c9490(uVar3,auStack_21c);
  func_0x0c4c9188(uVar3,7,0x55,0);
  func_0x0c4c8420(uVar3,0xa6);
  func_0x0c4c8bf8(uVar3,4);
  func_0x0c4c8a70(uVar3,0xffffff,0);
  uVar5 = Keyboard(0x2010cf28);
  func_0x0c4c8e78(uVar3,uVar5,0);
  uStack_288 = 0;
  uStack_284 = 0;
  FUN_0c988364(uVar3,&uStack_288);
  iRam200d9d20 = 0x70;
  func_0x0c4c80e8(param_1,0x73);
  if (0x99 < iVar4) {
LAB_0c53d2fe:
    func_0x0c4c8bf8(uVar3,4);
    iRam200d9d20 = 0x80;
    func_0x0c4c80e8(param_1,0x83);
    if (0x132 < iVar4) {
      iRam200d9d20 = 0xb0;
      func_0x0c4c80e8(param_1,0xb3);
      func_0x0c4c8bf8(uVar3,4);
    }
  }
  func_0x0c4c91b0(uVar1,0x10);
  FUN_0c408cd0(uVar1,0x14);
  func_0x0c4c8500(uVar1,0x28,0);
  func_0x0c4c8628(uVar1,0x148,iRam200d9d20);
  func_0x0c4c8960(uVar1,2);
  func_0x0c4c8960(uVar1,0x4000);
  func_0x0c4c83f0(uVar1,&UNK_0c5fca61,7,param_2);
  if ((cRam20119ba4 == '\0') && (iRam20119bb0 == *(int *)(param_2 + 4))) {
    func_0x0c4c8770(uVar1,4,0);
    uStack_28c = CONCAT13(uStack_28c._3_1_,0xd0000);
    uStack_28c = CONCAT22(uStack_28c._2_2_,0x84ff);
    func_0x0c4c7b10(uVar1,uStack_28c,0);
    func_0x0c4c8900(uVar1,0,0);
    uRam20119bcc = 1;
  }
  else {
    func_0x0c4c8770(uVar1,4,0);
    func_0x0c4c8900(uVar1,0);
    uRam20119bcc = 0;
  }
  bVar9 = *(byte *)(iVar7 + 0x44) & 8;
  if ((*(byte *)(iVar7 + 0x44) & 8) != 0) {
    FUN_0c408560(uVar1,param_2 + 0x10,auStack_21c,0,0,0,6);
    uVar3 = FUN_0c408c60(uVar1);
    func_0x0c4c83f0(uVar3,&UNK_0c5fca61,7,param_2);
    func_0x0c4c91b0(uVar1,4);
    isArray(uVar1,uRam20119bcc);
    return uVar1;
  }
  if (*piRam20119b9c == 0) {
    FUN_0c130d20(3,0x2cb88760,0x2cb988f8,0x2cd2f894,0x2cbcd238);
  }
  else {
    iVar7 = FUN_0c9d6b50(*piRam20119b9c,uRam20119ba0,*(undefined4 *)(*(int *)(param_2 + 8) + 0x34));
    if (iVar7 != 0) {
      if ((*(short *)(iVar7 + 0xc) == 0) || (*(short *)(iVar7 + 0xe) == 0)) {
        FUN_0c130d20(6,0x2cbcd288,0x2cbcd258,0x2cd2f818);
      }
      else {
        uVar3 = func_0x0c4c8d58(uVar1,bVar9);
        func_0x0c4c7fa0(uVar3,*(undefined4 *)(iVar7 + 0x10));
        uVar13 = 0x4600 / *(ushort *)(iVar7 + 0xc);
        uVar8 = 0x4600 / *(ushort *)(iVar7 + 0xe);
        if (uVar8 <= uVar13) {
          uVar13 = uVar8;
        }
        iVar4 = FUN_0c3fb858();
        if ((iVar4 == 9) || (iVar4 = FUN_0c3fb858(), iVar4 == 0x12)) {
          func_0x0c4c7bc0(uVar3,*(undefined2 *)(iVar7 + 0xc),0);
        }
        else {
          func_0x0c4c7bc0(uVar3,bVar9,bVar9);
        }
        func_0x0c4c81b8(uVar3,uVar13);
        func_0x0c4c8a10(uVar3,0);
        func_0x0c4c9350(uVar3,0);
        func_0x0c4c9188(uVar3,1,(0x46 - ((int)(uVar13 * *(ushort *)(iVar7 + 0xc)) >> 8)) / 2 + 8,
                        (iRam200d9d20 - (uVar13 * *(ushort *)(iVar7 + 0xe) >> 8) >> 1) - 4);
      }
      goto LAB_0c53d1a8;
    }
  }
  FUN_0c130d20(6,0x2cbcd268,0x2cbcd258,0x2cd2f818);
LAB_0c53d1a8:
  FUN_0c408560(uVar1,0,0,0,0,0,6);
  uVar3 = FUN_0c408c60(uVar1);
  func_0x0c4c83f0(uVar3,&UNK_0c5fca61,7,param_2);
  func_0x0c4c91b0(uVar1,4);
  isArray(uVar1,uRam20119bcc);
  return uVar1;
}


