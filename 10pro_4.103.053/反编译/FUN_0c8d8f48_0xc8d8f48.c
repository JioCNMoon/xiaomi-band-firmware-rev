// FUN_0c8d8f48 @ 0xc8d8f48  (thumb)

void FUN_0c8d8f48(int param_1,int param_2)

{
  int *piVar1;
  longlong lVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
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
  int iStack_40;
  int iStack_3c;
  undefined1 auStack_38 [28];
  undefined1 uStack_1c;
  
  if ((((iRam2011787c == *(int *)(param_1 + 8)) && (iRam20117878 == *(int *)(param_1 + 4))) &&
      (iRam201178a8 == *(int *)(param_2 + 8))) && (uRam201178a4 == *(int *)(param_2 + 4))) {
    return;
  }
  iRam20117878 = *(undefined4 *)(param_1 + 4);
  iRam201178a8 = *(undefined4 *)(param_2 + 8);
  uRam201178a4 = *(uint *)(param_2 + 4);
  uVar7 = *(uint *)(param_2 + 8);
  iStack_40 = uVar7 * 0x10000 + uRam201178a4;
  iStack_3c = *(int *)(param_1 + 4) + *(int *)(param_1 + 8) * 0x10000 +
              (((int)uVar7 >> 0x1f) << 0x10 | uVar7 >> 0x10) +
              ((int)uRam201178a4 >> 0x1f) + (uint)CARRY4(uVar7 * 0x10000,uRam201178a4);
  iRam2011787c = *(int *)(param_1 + 8);
  FUN_0ca46938(auStack_38,0x20,0x2cbe9dcc);
  iStack_40 = 0;
  FUN_0c281b38(uRam20117810,0x2cccd394,auStack_38,0xc8d5f41);
  func_0x0c595e30(&uStack_78,0x20117870);
  uVar7 = (uint)bRam20117870;
  uStack_1c = uRam201178cc;
  piVar1 = piRam201178f8;
  if (uVar7 != 0) {
    for (; piVar1 != (int *)0x201178f8; piVar1 = (int *)*piVar1) {
      if (*(char *)(piVar1 + 4) != '\0') {
        uStack_1c = *(char *)(piVar1 + 4) == '\x01';
      }
    }
  }
  func_0x0c595e30(0x20117964,&uStack_78,0x60);
  uVar3 = 0x2cbbcec4;
  if (cRam201179c0 != '\0') {
    uVar3 = 0x2cbbcebc;
  }
  FUN_0ca4ef40(6,0,0x2ccccfb0,0x2cccc978,0x2ce00984,*(undefined4 *)(uVar7 * 4 + 0x2ce009f8),uVar3,
               iRam20117970,iRam2011796c,iRam2011799c,iRam20117998);
  if (cRam20117964 == '\0') {
    if (cRam20117aa8 != '\0') {
      FUN_0c8d7144(0x2ccef974);
      lVar2 = CONCAT44(lRam20117ae0._4_4_,(uint)lRam20117ae0);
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
        iVar5 = iRam2011796c + iRam20117970 * 0x3c;
        iVar4 = iRam20117998 + iRam2011799c * 0x3c;
        iVar6 = iStack_a0 + iStack_9c * 0x3c;
        if (iVar5 == iVar4) {
LAB_0c8d7c18:
          FUN_0ca46938(&uStack_78,0x20,0x2ccb3144,1);
          FUN_0c281b38(uRam20117810,0x2cccd020,&uStack_78,0xc8d5f41,0);
          iVar4 = iRam2011799c;
          iVar5 = iRam20117998;
          if (cRam20117aa8 == '\0') {
            FUN_0c8d7210(0x2cccd044);
            iVar4 = iRam2011799c;
            iVar5 = iRam20117998;
          }
        }
        else {
          if (iVar4 <= iVar5) {
            if (iVar6 < iVar5) goto LAB_0c8d7c14;
            goto LAB_0c8d7c18;
          }
          if (iVar5 <= iVar6) {
LAB_0c8d7c14:
            if (iVar6 < iVar4) goto LAB_0c8d7c18;
          }
          FUN_0ca46938(&uStack_78,0x20,0x2ccb3144,0);
          FUN_0c281b38(uRam20117810,0x2cccd020,&uStack_78,0xc8d5f41,0);
          iVar4 = iRam20117970;
          iVar5 = iRam2011796c;
          if (cRam20117aa8 != '\0') {
            FUN_0c8d7144(0x2cccd050);
            iVar4 = iRam20117970;
            iVar5 = iRam2011796c;
          }
        }
        iVar4 = (iVar5 + iVar4 * 0x3c) - (iStack_a0 + iStack_9c * 0x3c);
        if (iVar4 < 1) {
          iVar4 = iVar4 + 0x5a0;
        }
        lStack_b0 = FUN_0ca532a0(auStack_a4);
        lStack_b0 = lStack_b0 + (ulonglong)(uint)(iVar4 * 0x3c);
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
        lVar2 = lRam20117ae0;
        if (lRam20117ae0 == 3) {
          FUN_0c8d7aa8(0);
          lVar2 = lRam20117ae0;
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
  lVar2 = CONCAT44(lRam20117ae0._4_4_,(uint)lRam20117ae0);
  if (lRam20117ae0._4_4_ != 0 || lRam20117ae0._4_4_ < (5 < (uint)lRam20117ae0)) {
LAB_0c8d7b02:
    FUN_0c8edbd8();
    lRam20117ae0._0_4_ = 5;
    lRam20117ae0._4_4_ = 0;
    return;
  }
LAB_0c8d7ae2:
  lRam20117ae0._4_4_ = (uint)((ulonglong)lVar2 >> 0x20);
  lRam20117ae0._0_4_ = (uint)lVar2;
  return;
}


