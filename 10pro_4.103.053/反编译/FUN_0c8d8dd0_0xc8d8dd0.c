// FUN_0c8d8dd0 @ 0xc8d8dd0  (thumb)

void FUN_0c8d8dd0(int param_1,int param_2)

{
  longlong lVar1;
  undefined4 uVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  int iVar8;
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
  int iStack_38;
  int iStack_34;
  undefined1 auStack_30 [32];
  
  if (param_1 == 0 && param_2 == 0) {
    uVar3 = 0;
    uVar7 = 0x16;
    iVar8 = 8;
    uVar4 = uVar3;
  }
  else {
    iVar8 = param_2 >> 0x10;
    uVar7 = param_1 >> 0x10;
    uVar3 = (uint)(short)param_1;
    uVar4 = (int)(short)param_2;
  }
  if ((((iRam20117820 == iVar8) && (uRam2011781c == uVar4)) && (uVar7 == uRam2011784c)) &&
     (uRam20117848 == uVar3)) {
    return;
  }
  iStack_38 = uVar7 * 0x10000 + uVar3;
  iStack_34 = uVar4 + iVar8 * 0x10000 + (((int)uVar7 >> 0x1f) << 0x10 | uVar7 >> 0x10) +
              ((int)uVar3 >> 0x1f) + (uint)CARRY4(uVar7 * 0x10000,uVar3);
  uRam2011781c = uVar4;
  iRam20117820 = iVar8;
  uRam20117848 = uVar3;
  uRam2011784c = uVar7;
  FUN_0ca46938(auStack_30,0x20,0x2cbe9dcc);
  iStack_38 = 0;
  FUN_0c281b38(uRam20117810,0x2cccd358,auStack_30,0xc8d5f41);
  func_0x0c595e30(&uStack_78,0x20117814,0x5c);
  func_0x0c595e30(0x20117908,&uStack_78,0x5c);
  FUN_0ca4ef40(6,0,0x2cccce48,0x2cccc978,0x2ce00828,
               *(undefined4 *)((uint)bRam20117908 * 4 + 0x2ce00a04),iRam20117914,iRam20117910,
               iRam20117940,iRam2011793c);
  if (bRam20117908 == 0) {
LAB_0c8d7638:
    uVar2 = 0x2cccce8c;
LAB_0c8d7622:
    FUN_0c8d6ff4(uVar2);
  }
  else {
    if ((cRam20117b6f != '\0') && (iRam201179e8 << 0x1f < 0)) {
      uVar2 = 0x2cccce94;
      goto LAB_0c8d7622;
    }
    if (((cRam20117b72 == '\0') && (iVar8 = FUN_0c8fa030(), iVar8 != 2)) ||
       ((iVar8 = FUN_0c8fa044(), iVar8 == 2 || (cRam20117b71 != '\0')))) {
LAB_0c8d7620:
      uVar2 = 0x2cbc3d68;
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
        iVar8 = iRam2011793c + iRam20117940 * 0x3c;
        iVar6 = iStack_a0 + iStack_9c * 0x3c;
        if (iVar5 == iVar8) {
LAB_0c8d76c4:
          if (((cRam20117b72 == '\0') && (iVar8 = FUN_0c8fa030(), iVar8 != 2)) ||
             (iVar8 = FUN_0c8fa044(), iVar8 == 2)) {
            FUN_0c8d6ff4(0x2cccced8);
            iVar8 = iRam20117940;
            iVar5 = iRam2011793c;
          }
          else {
            FUN_0c8d6f40(0x2cccced8);
            iVar8 = iRam20117940;
            iVar5 = iRam2011793c;
          }
        }
        else {
          if (iVar8 <= iVar5) {
            if (iVar6 < iVar5) goto LAB_0c8d7556;
            goto LAB_0c8d76c4;
          }
          if (iVar5 <= iVar6) {
LAB_0c8d7556:
            if (iVar6 < iVar8) goto LAB_0c8d76c4;
          }
          FUN_0c8d6ff4(0x2ccccee8);
          iVar8 = iRam20117914;
          iVar5 = iRam20117910;
        }
        iVar8 = (iVar5 + iVar8 * 0x3c) - (iStack_a0 + iStack_9c * 0x3c);
        if (iVar8 < 1) {
          iVar8 = iVar8 + 0x5a0;
        }
        lStack_b0 = FUN_0ca532a0(&uStack_a4);
        lStack_b0 = lStack_b0 + (ulonglong)(uint)(iVar8 * 0x3c);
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
      if (((cRam20117b72 == '\0') && (iVar8 = FUN_0c8fa030(), iVar8 != 2)) ||
         (iVar8 = FUN_0c8fa044(), iVar8 == 2)) goto LAB_0c8d7620;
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


