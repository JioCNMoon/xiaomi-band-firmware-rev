// FUN_0c66fd4c @ 0xc66fd4c  (thumb)

void FUN_0c66fd4c(void)

{
  longlong lVar1;
  char cVar2;
  bool bVar3;
  int iVar4;
  uint uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  int iVar8;
  int iVar9;
  longlong lStack_b0;
  undefined4 uStack_a4;
  int iStack_a0;
  int iStack_9c;
  undefined4 uStack_98;
  int iStack_94;
  int iStack_90;
  undefined4 uStack_78;
  undefined4 uStack_74;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  int iStack_68;
  int iStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_40;
  undefined4 uStack_38;
  int iStack_34;
  uint uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  
  uStack_38 = 0x2cdcc918;
  FUN_0ca4ef40(6,0,0x2cc5bafc,0x2cc5eb3c);
  iStack_34 = FUN_0c8fa044();
  uStack_30 = (uint)bRam20107686;
  uStack_38 = 0x2cdcc918;
  FUN_0ca4ef40(6,0,0x2cc5bb28,0x2cc5eb3c);
  iVar4 = FUN_0c8fa044();
  if ((iVar4 == 2) && (bRam20107686 == 1)) {
    iVar4 = FUN_0c8d9530();
    uVar5 = FUN_0c8d94a8();
    uVar7 = FUN_0c8d8f18();
    uVar6 = FUN_0c8d8cd0();
    uStack_38 = 0x2cdcc918;
    iStack_34 = iVar4;
    uStack_30 = uVar5;
    uStack_2c = uVar7;
    uStack_28 = uVar6;
    FUN_0ca4ef40(6,0,0x2cc5bb58,0x2cc5eb3c);
    bRam20107795 = (byte)iVar4;
    cRam20107796 = (char)uVar5;
    cRam20107797 = (char)uVar7;
    cRam20107798 = (char)uVar6;
    FUN_0c66fb34(0x20107680,0x129);
    if (cRam20107796 != '\0') {
      FUN_0c8d9454(0);
    }
    if (0x1d < iVar4) {
      FUN_0c8d5488(0x1d);
      FUN_0c8d94d0(0x1d);
    }
    if (cRam20107797 != '\0') {
      FUN_0c8d8e68(0);
    }
    if (cRam20107798 == '\0') {
      return;
    }
    cVar2 = '\0';
  }
  else {
    iVar4 = FUN_0c8fa044();
    if ((iVar4 != 3) || (bRam20107686 != 1)) {
      return;
    }
    uStack_38 = 0x2cdcc918;
    FUN_0ca4ef40(6,0,0x2cc5bbcc,0x2cc5eb3c);
    if (cRam20107796 != '\0') {
      FUN_0c8d9454(1);
    }
    if (0x1d < bRam20107795) {
      FUN_0c8d5488();
      FUN_0c8d94d0(bRam20107795);
    }
    if (cRam20107797 != '\0') {
      FUN_0c8d8e68();
    }
    cVar2 = cRam20107798;
    if (cRam20107798 == '\0') {
      return;
    }
  }
  if (iRam201179e8 == 0) {
    if (cVar2 == cRam20117814) {
      return;
    }
LAB_0c8d8c3e:
    if ((cRam20117814 == '\0') || (cVar2 == '\0')) {
      FUN_0c8a60e8();
    }
    FUN_0c8d6030(cVar2);
    cRam20117814 = cVar2;
    FUN_0ca46938(&uStack_38,0x20,0x2ccb3144,cVar2);
    uStack_40 = 0;
    FUN_0c281b38(uRam20117810,0x2cccd340,&uStack_38,&UNK_0c8d5f41);
    bVar3 = true;
  }
  else {
    bVar3 = false;
    iRam201179e8 = 0;
    FUN_0ca46938(&uStack_38,0x20,0x2ccb3144,0);
    uStack_40 = 0;
    FUN_0c281b38(uRam20117810,0x2cccd288,&uStack_38,&UNK_0c8d5f41);
    if (cVar2 != cRam20117814) goto LAB_0c8d8c3e;
  }
  if (bVar3) {
    func_0x0c595e30(&uStack_78,0x20117814,0x5c);
    func_0x0c595e30(0x20117908,&uStack_78,0x5c);
    FUN_0ca4ef40(6,0,0x2cccce48,0x2cccc978,0x2ce00828,
                 *(undefined4 *)((uint)bRam20117908 * 4 + 0x2ce00a04),iRam20117914,iRam20117910,
                 iRam20117940,iRam2011793c);
  }
  if (bRam20117908 == 0) {
LAB_0c8d7638:
    uVar7 = 0x2cccce8c;
LAB_0c8d7622:
    FUN_0c8d6ff4(uVar7);
  }
  else {
    if ((cRam20117b6f != '\0') && (iRam201179e8 << 0x1f < 0)) {
      uVar7 = 0x2cccce94;
      goto LAB_0c8d7622;
    }
    if ((((cRam20117b72 == '\0') && (iVar4 = FUN_0c8fa030(), iVar4 != 2)) ||
        (iVar4 = FUN_0c8fa044(), iVar4 == 2)) || (cRam20117b71 != '\0')) {
LAB_0c8d7620:
      uVar7 = 0x2cbc3d68;
      goto LAB_0c8d7622;
    }
    if (bRam20117908 == 3) {
      FUN_0c8d6f40(0x2ccccea0);
    }
    else {
      if (bRam20117908 != 2) {
        if (bRam20117908 != 1) goto LAB_0c8d7638;
        FUN_0ca4fa14(&uStack_78);
        FUN_0ca52f8c(&uStack_78,&uStack_a4);
        FUN_0ca4ef40(6,0,0x2ccccea8,0x2cccc978,0x2ce00828,iStack_90 + 0x76c,iStack_94 + 1,uStack_98,
                     iStack_9c,iStack_a0,uStack_a4);
        iVar8 = iRam20117910 + iRam20117914 * 0x3c;
        iVar4 = iRam2011793c + iRam20117940 * 0x3c;
        iVar9 = iStack_a0 + iStack_9c * 0x3c;
        if (iVar8 == iVar4) {
LAB_0c8d76c4:
          if (((cRam20117b72 == '\0') && (iVar4 = FUN_0c8fa030(), iVar4 != 2)) ||
             (iVar4 = FUN_0c8fa044(), iVar4 == 2)) {
            FUN_0c8d6ff4(0x2cccced8);
            iVar4 = iRam20117940;
            iVar8 = iRam2011793c;
          }
          else {
            FUN_0c8d6f40(0x2cccced8);
            iVar4 = iRam20117940;
            iVar8 = iRam2011793c;
          }
        }
        else {
          if (iVar4 <= iVar8) {
            if (iVar9 < iVar8) goto LAB_0c8d7556;
            goto LAB_0c8d76c4;
          }
          if (iVar8 <= iVar9) {
LAB_0c8d7556:
            if (iVar9 < iVar4) goto LAB_0c8d76c4;
          }
          FUN_0c8d6ff4(0x2ccccee8);
          iVar4 = iRam20117914;
          iVar8 = iRam20117910;
        }
        iVar4 = (iVar8 + iVar4 * 0x3c) - (iStack_a0 + iStack_9c * 0x3c);
        if (iVar4 < 1) {
          iVar4 = iVar4 + 0x5a0;
        }
        lStack_b0 = FUN_0ca532a0(&uStack_a4);
        lStack_b0 = lStack_b0 + (ulonglong)(uint)(iVar4 * 0x3c);
        FUN_0ca52f8c(&lStack_b0,&uStack_78);
        uStack_78 = 0;
        FUN_0ca4ef40(6,0,0x2ccccef8,0x2cccc978,0x2ce00828,iStack_64 + 0x76c,iStack_68 + 1,uStack_6c,
                     uStack_70,uStack_74,0);
        if (lRam20117a28._4_4_ != 0 || lRam20117a28._4_4_ < (5 < (uint)lRam20117a28)) {
          FUN_0c8edbd8();
          lRam20117a28._0_4_ = 5;
          lRam20117a28._4_4_ = 0;
        }
        uRam201179f0 = uStack_78;
        uRam201179f4 = uStack_74;
        uRam201179f8 = uStack_70;
        uRam201179fc = uStack_6c;
        iRam20117a00 = iStack_68;
        iRam20117a04 = iStack_64;
        uRam20117a08 = uStack_60;
        uRam20117a0c = uStack_5c;
        uRam20117a10 = uStack_58;
        uRam20117a14 = uStack_54;
        uRam20117a18 = uStack_50;
        lRam20117a28 = FUN_0c8ed618(0x201179f0);
        lVar1 = lRam20117a28;
        if (lRam20117a28 == 3) {
          FUN_0c8d7480(0);
          lVar1 = lRam20117a28;
        }
        goto LAB_0c8d7632;
      }
      if (((cRam20117b72 == '\0') && (iVar4 = FUN_0c8fa030(), iVar4 != 2)) ||
         (iVar4 = FUN_0c8fa044(), iVar4 == 2)) goto LAB_0c8d7620;
      FUN_0c8d6f40(0x2cbc3d68);
    }
  }
  lVar1 = CONCAT44(lRam20117a28._4_4_,(uint)lRam20117a28);
  if (lRam20117a28._4_4_ != 0 || lRam20117a28._4_4_ < (5 < (uint)lRam20117a28)) {
    FUN_0c8edbd8();
    lRam20117a28._0_4_ = 5;
    lRam20117a28._4_4_ = 0;
    return;
  }
LAB_0c8d7632:
  lRam20117a28._4_4_ = (uint)((ulonglong)lVar1 >> 0x20);
  lRam20117a28._0_4_ = (uint)lVar1;
  return;
}


