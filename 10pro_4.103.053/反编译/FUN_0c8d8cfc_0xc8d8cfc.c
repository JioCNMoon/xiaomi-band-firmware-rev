// FUN_0c8d8cfc @ 0xc8d8cfc  (thumb)

void FUN_0c8d8cfc(int param_1,int param_2)

{
  longlong lVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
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
  int iStack_40;
  int iStack_3c;
  undefined1 auStack_38 [36];
  
  if ((((iRam20117820 == *(int *)(param_1 + 8)) && (iRam2011781c == *(int *)(param_1 + 4))) &&
      (iRam2011784c == *(int *)(param_2 + 8))) && (uRam20117848 == *(int *)(param_2 + 4))) {
    return;
  }
  iRam2011781c = *(undefined4 *)(param_1 + 4);
  iRam2011784c = *(undefined4 *)(param_2 + 8);
  uRam20117848 = *(uint *)(param_2 + 4);
  uVar6 = *(uint *)(param_2 + 8);
  iStack_40 = uVar6 * 0x10000 + uRam20117848;
  iStack_3c = *(int *)(param_1 + 4) + *(int *)(param_1 + 8) * 0x10000 +
              (((int)uVar6 >> 0x1f) << 0x10 | uVar6 >> 0x10) +
              ((int)uRam20117848 >> 0x1f) + (uint)CARRY4(uVar6 * 0x10000,uRam20117848);
  iRam20117820 = *(int *)(param_1 + 8);
  FUN_0ca46938(auStack_38,0x20,0x2cbe9dcc);
  iStack_40 = 0;
  FUN_0c281b38(uRam20117810,0x2cccd358,auStack_38,0xc8d5f41);
  func_0x0c595e30(&uStack_78,0x20117814,0x5c);
  func_0x0c595e30(0x20117908,&uStack_78,0x5c);
  FUN_0ca4ef40(6,0,0x2cccce48,0x2cccc978,0x2ce00828,
               *(undefined4 *)((uint)bRam20117908 * 4 + 0x2ce00a04),iRam20117914,iRam20117910,
               iRam20117940,iRam2011793c);
  if (bRam20117908 == 0) {
LAB_0c8d7638:
    uVar3 = 0x2cccce8c;
LAB_0c8d7622:
    FUN_0c8d6ff4(uVar3);
  }
  else {
    if ((cRam20117b6f != '\0') && (iRam201179e8 << 0x1f < 0)) {
      uVar3 = 0x2cccce94;
      goto LAB_0c8d7622;
    }
    if (((cRam20117b72 == '\0') && (iVar2 = FUN_0c8fa030(), iVar2 != 2)) ||
       ((iVar2 = FUN_0c8fa044(), iVar2 == 2 || (cRam20117b71 != '\0')))) {
LAB_0c8d7620:
      uVar3 = 0x2cbc3d68;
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
        iVar4 = iRam20117910 + iRam20117914 * 0x3c;
        iVar2 = iRam2011793c + iRam20117940 * 0x3c;
        iVar5 = iStack_a0 + iStack_9c * 0x3c;
        if (iVar4 == iVar2) {
LAB_0c8d76c4:
          if (((cRam20117b72 == '\0') && (iVar2 = FUN_0c8fa030(), iVar2 != 2)) ||
             (iVar2 = FUN_0c8fa044(), iVar2 == 2)) {
            FUN_0c8d6ff4(0x2cccced8);
            iVar2 = iRam20117940;
            iVar4 = iRam2011793c;
          }
          else {
            FUN_0c8d6f40(0x2cccced8);
            iVar2 = iRam20117940;
            iVar4 = iRam2011793c;
          }
        }
        else {
          if (iVar2 <= iVar4) {
            if (iVar5 < iVar4) goto LAB_0c8d7556;
            goto LAB_0c8d76c4;
          }
          if (iVar4 <= iVar5) {
LAB_0c8d7556:
            if (iVar5 < iVar2) goto LAB_0c8d76c4;
          }
          FUN_0c8d6ff4(0x2ccccee8);
          iVar2 = iRam20117914;
          iVar4 = iRam20117910;
        }
        iVar2 = (iVar4 + iVar2 * 0x3c) - (iStack_a0 + iStack_9c * 0x3c);
        if (iVar2 < 1) {
          iVar2 = iVar2 + 0x5a0;
        }
        lStack_b0 = FUN_0ca532a0(&uStack_a4);
        lStack_b0 = lStack_b0 + (ulonglong)(uint)(iVar2 * 0x3c);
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
      if (((cRam20117b72 == '\0') && (iVar2 = FUN_0c8fa030(), iVar2 != 2)) ||
         (iVar2 = FUN_0c8fa044(), iVar2 == 2)) goto LAB_0c8d7620;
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


