// media_session_init_2 @ 0xc725bf8  (thumb)

void media_session_init_2(int param_1)

{
  bool bVar1;
  int *piVar2;
  longlong lVar3;
  byte bVar4;
  undefined4 uVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  uint uVar9;
  longlong lStack_b0;
  undefined1 auStack_a4 [4];
  int iStack_a0;
  int iStack_9c;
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
  undefined1 auStack_38 [28];
  byte bStack_1c;
  
  if (*(int *)(param_1 + 0x4c) == 0) {
    return;
  }
  FUN_0c8daab8(0x2cc812cc);
  FUN_0c8d961c(*(undefined4 *)(param_1 + 0x4c));
  *(undefined4 *)(param_1 + 0x4c) = 0;
  bVar4 = bRam2010bf38;
  if (iRam20117aa4 == 0) {
    if (bRam20117870 == bRam2010bf38) {
      return;
    }
LAB_0c8d8e8c:
    bRam201178cc = bVar4;
    if (bVar4 != 0) {
      bRam201178cc = 1;
    }
    bRam20117870 = bVar4;
    FUN_0ca46938(auStack_38,0x20,0x2ccb3144,bVar4);
    uStack_40 = 0;
    FUN_0c281b38(uRam20117810,0x2cccd374,auStack_38,&UNK_0c8d5f41);
    bVar1 = true;
  }
  else {
    bVar1 = false;
    iRam20117aa4 = 0;
    FUN_0ca46938(auStack_38,0x20,0x2ccb3144,0);
    uStack_40 = 0;
    FUN_0c281b38(uRam20117810,0x2cccd2a0,auStack_38,&UNK_0c8d5f41);
    if (bRam20117870 != bVar4) goto LAB_0c8d8e8c;
  }
  if (bVar1) {
    func_0x0c595e30(&uStack_78,0x20117870);
    uVar9 = (uint)bRam20117870;
    bStack_1c = bRam201178cc;
    piVar2 = piRam201178f8;
    if (uVar9 != 0) {
      for (; piVar2 != (int *)0x201178f8; piVar2 = (int *)*piVar2) {
        if (*(char *)(piVar2 + 4) != '\0') {
          bStack_1c = *(char *)(piVar2 + 4) == '\x01';
        }
      }
    }
    func_0x0c595e30(0x20117964,&uStack_78,0x60);
    uVar5 = 0x2cbbcec4;
    if (cRam201179c0 != '\0') {
      uVar5 = 0x2cbbcebc;
    }
    FUN_0ca4ef40(6,0,0x2ccccfb0,0x2cccc978,0x2ce00984,*(undefined4 *)(uVar9 * 4 + 0x2ce009f8),uVar5,
                 iRam20117970,iRam2011796c,iRam2011799c,iRam20117998);
  }
  if (cRam20117964 == '\0') {
    if (cRam20117aa8 != '\0') {
      FUN_0c8d7144(0x2ccef974);
      lVar3 = CONCAT44(lRam20117ae0._4_4_,(uint)lRam20117ae0);
      if (lRam20117ae0._4_4_ != 0 || lRam20117ae0._4_4_ < (5 < (uint)lRam20117ae0))
      goto LAB_0c8d7b02;
      goto LAB_0c8d7ae2;
    }
  }
  else if ((cRam20117b6f == '\0') || (-1 < iRam20117aa4 << 0x1f)) {
    if (cRam20117964 == '\x02') {
      if (cRam20117aa8 == '\0') {
        FUN_0c8d7210(0x2cbf369c);
      }
    }
    else {
      if (cRam20117964 == '\x01') {
        FUN_0ca4fa14(&uStack_78);
        FUN_0ca52f8c(&uStack_78,auStack_a4);
        iVar7 = iRam2011796c + iRam20117970 * 0x3c;
        iVar6 = iRam20117998 + iRam2011799c * 0x3c;
        iVar8 = iStack_a0 + iStack_9c * 0x3c;
        if (iVar7 == iVar6) {
LAB_0c8d7c18:
          FUN_0ca46938(&uStack_78,0x20,0x2ccb3144,1);
          FUN_0c281b38(uRam20117810,0x2cccd020,&uStack_78,&UNK_0c8d5f41,0);
          iVar6 = iRam2011799c;
          iVar7 = iRam20117998;
          if (cRam20117aa8 == '\0') {
            FUN_0c8d7210(0x2cccd044);
            iVar6 = iRam2011799c;
            iVar7 = iRam20117998;
          }
        }
        else {
          if (iVar6 <= iVar7) {
            if (iVar8 < iVar7) goto LAB_0c8d7c14;
            goto LAB_0c8d7c18;
          }
          if (iVar7 <= iVar8) {
LAB_0c8d7c14:
            if (iVar8 < iVar6) goto LAB_0c8d7c18;
          }
          FUN_0ca46938(&uStack_78,0x20,0x2ccb3144,0);
          FUN_0c281b38(uRam20117810,0x2cccd020,&uStack_78,&UNK_0c8d5f41,0);
          iVar6 = iRam20117970;
          iVar7 = iRam2011796c;
          if (cRam20117aa8 != '\0') {
            FUN_0c8d7144(0x2cccd050);
            iVar6 = iRam20117970;
            iVar7 = iRam2011796c;
          }
        }
        iVar6 = (iVar7 + iVar6 * 0x3c) - (iStack_a0 + iStack_9c * 0x3c);
        if (iVar6 < 1) {
          iVar6 = iVar6 + 0x5a0;
        }
        lStack_b0 = FUN_0ca532a0(auStack_a4);
        lStack_b0 = lStack_b0 + (ulonglong)(uint)(iVar6 * 0x3c);
        FUN_0ca52f8c(&lStack_b0,&uStack_78);
        uStack_78 = 0;
        FUN_0ca4ef40(6,0,0x2cccd060,0x2cccc978,0x2ce00984,iStack_64 + 0x76c,iStack_68 + 1,uStack_6c,
                     uStack_70,uStack_74,0);
        if (lRam20117ae0._4_4_ != 0 || lRam20117ae0._4_4_ < (5 < (uint)lRam20117ae0)) {
          FUN_0c8edbd8();
          lRam20117ae0._0_4_ = 5;
          lRam20117ae0._4_4_ = 0;
        }
        uRam20117aac = uStack_78;
        uRam20117ab0 = uStack_74;
        uRam20117ab4 = uStack_70;
        uRam20117ab8 = uStack_6c;
        iRam20117abc = iStack_68;
        iRam20117ac0 = iStack_64;
        uRam20117ac4 = uStack_60;
        uRam20117ac8 = uStack_5c;
        uRam20117acc = uStack_58;
        uRam20117ad0 = uStack_54;
        uRam20117ad4 = uStack_50;
        lRam20117ae0 = FUN_0c8ed618(0x20117aac);
        lVar3 = lRam20117ae0;
        if (lRam20117ae0 == 3) {
          FUN_0c8d7aa8(0);
          lVar3 = lRam20117ae0;
        }
        goto LAB_0c8d7ae2;
      }
      if (cRam20117aa8 == '\0') {
        FUN_0c8d7210(0x2cbe29a0);
      }
    }
  }
  else if (cRam20117aa8 != '\0') {
    FUN_0c8d7144(0x2cccce94);
  }
  lVar3 = CONCAT44(lRam20117ae0._4_4_,(uint)lRam20117ae0);
  if (lRam20117ae0._4_4_ != 0 || lRam20117ae0._4_4_ < (5 < (uint)lRam20117ae0)) {
LAB_0c8d7b02:
    FUN_0c8edbd8();
    lRam20117ae0._0_4_ = 5;
    lRam20117ae0._4_4_ = 0;
    return;
  }
LAB_0c8d7ae2:
  lRam20117ae0._4_4_ = (uint)((ulonglong)lVar3 >> 0x20);
  lRam20117ae0._0_4_ = (uint)lVar3;
  return;
}


