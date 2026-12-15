// FUN_0c8d8c24 @ 0xc8d8c24  (thumb)

void FUN_0c8d8c24(uint param_1)

{
  longlong lVar1;
  bool bVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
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
  undefined1 auStack_38 [32];
  
  if (iRam201179e8 == 0) {
    uVar7 = (uint)bRam20117814;
    if (param_1 == uVar7) {
      return;
    }
LAB_0c8d8c3e:
    if ((uVar7 == 0) || (param_1 == 0)) {
      FUN_0c8a60e8();
    }
    FUN_0c8d6030(param_1);
    bRam20117814 = (byte)param_1;
    FUN_0ca46938(auStack_38,0x20,0x2ccb3144,param_1);
    uStack_40 = 0;
    FUN_0c281b38(uRam20117810,0x2cccd340,auStack_38,0xc8d5f41);
    bVar2 = true;
  }
  else {
    bVar2 = false;
    iRam201179e8 = 0;
    FUN_0ca46938(auStack_38,0x20,0x2ccb3144,0);
    uStack_40 = 0;
    FUN_0c281b38(uRam20117810,0x2cccd288,auStack_38,0xc8d5f41);
    uVar7 = (uint)bRam20117814;
    if (param_1 != uVar7) goto LAB_0c8d8c3e;
  }
  if (bVar2) {
    func_0x0c595e30(&uStack_78,0x20117814,0x5c);
    func_0x0c595e30(0x20117908,&uStack_78,0x5c);
    FUN_0ca4ef40(6,0,0x2cccce48,0x2cccc978,0x2ce00828,
                 *(undefined4 *)((uint)bRam20117908 * 4 + 0x2ce00a04),iRam20117914,iRam20117910,
                 iRam20117940,iRam2011793c);
  }
  if (bRam20117908 == 0) {
LAB_0c8d7638:
    uVar4 = 0x2cccce8c;
LAB_0c8d7622:
    FUN_0c8d6ff4(uVar4);
  }
  else {
    if ((cRam20117b6f != '\0') && (iRam201179e8 << 0x1f < 0)) {
      uVar4 = 0x2cccce94;
      goto LAB_0c8d7622;
    }
    if ((((cRam20117b72 == '\0') && (iVar3 = FUN_0c8fa030(), iVar3 != 2)) ||
        (iVar3 = FUN_0c8fa044(), iVar3 == 2)) || (cRam20117b71 != '\0')) {
LAB_0c8d7620:
      uVar4 = 0x2cbc3d68;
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
        iVar5 = iRam20117910 + iRam20117914 * 0x3c;
        iVar3 = iRam2011793c + iRam20117940 * 0x3c;
        iVar6 = iStack_a0 + iStack_9c * 0x3c;
        if (iVar5 == iVar3) {
LAB_0c8d76c4:
          if (((cRam20117b72 == '\0') && (iVar3 = FUN_0c8fa030(), iVar3 != 2)) ||
             (iVar3 = FUN_0c8fa044(), iVar3 == 2)) {
            FUN_0c8d6ff4(0x2cccced8);
            iVar3 = iRam20117940;
            iVar5 = iRam2011793c;
          }
          else {
            FUN_0c8d6f40(0x2cccced8);
            iVar3 = iRam20117940;
            iVar5 = iRam2011793c;
          }
        }
        else {
          if (iVar3 <= iVar5) {
            if (iVar6 < iVar5) goto LAB_0c8d7556;
            goto LAB_0c8d76c4;
          }
          if (iVar5 <= iVar6) {
LAB_0c8d7556:
            if (iVar6 < iVar3) goto LAB_0c8d76c4;
          }
          FUN_0c8d6ff4(0x2ccccee8);
          iVar3 = iRam20117914;
          iVar5 = iRam20117910;
        }
        iVar3 = (iVar5 + iVar3 * 0x3c) - (iStack_a0 + iStack_9c * 0x3c);
        if (iVar3 < 1) {
          iVar3 = iVar3 + 0x5a0;
        }
        lStack_b0 = FUN_0ca532a0(&uStack_a4);
        lStack_b0 = lStack_b0 + (ulonglong)(uint)(iVar3 * 0x3c);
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
      if (((cRam20117b72 == '\0') && (iVar3 = FUN_0c8fa030(), iVar3 != 2)) ||
         (iVar3 = FUN_0c8fa044(), iVar3 == 2)) goto LAB_0c8d7620;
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


