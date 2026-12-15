// FUN_0c73d6f8 @ 0xc73d6f8  (thumb)

void FUN_0c73d6f8(undefined4 param_1,undefined4 *param_2,undefined4 param_3,undefined4 param_4)

{
  int *piVar1;
  longlong lVar2;
  char cVar3;
  undefined1 uVar4;
  bool bVar5;
  int iVar6;
  undefined4 uVar7;
  int iVar8;
  int iVar9;
  uint uVar10;
  byte bVar11;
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
  undefined1 auStack_38 [24];
  undefined4 uStack_20;
  int iStack_1c;
  undefined4 uStack_18;
  
  if (param_2 == (undefined4 *)0x0) {
    return;
  }
  iVar9 = param_2[2];
  if (iVar9 == 0) {
    return;
  }
  uStack_18 = param_4;
  func_0x0c597748();
  func_0x0c5972e8(*(undefined4 *)(iVar9 + 0x24));
  func_0x0c596cf0(*(undefined4 *)(iVar9 + 0x24),1);
  func_0x0c5964b8(*(undefined4 *)(iVar9 + 0x28),1);
  if (iRam2010cc10 != 0) {
    FUN_0c5f7a48(iRam2010cc10,1);
  }
  uVar7 = *param_2;
  iRam2010cc10 = 0;
  uStack_20 = 0x2cdd9110;
  iStack_1c = uVar7;
  FUN_0ca4ef40(6,0,0x2cc86000,0x2cc87ddc);
  if (iVar9 == 0) {
    return;
  }
  switch(uVar7) {
  case 3:
    iVar9 = FUN_0c8d8cd0();
    uStack_20 = 0x2cdd9110;
    iStack_1c = iVar9;
    FUN_0ca4ef40(6,0,0x2cc86018,0x2cc87ddc);
    cVar3 = cRam2010cc18;
    if (iVar9 != 0) {
      cVar3 = '\0';
    }
    if (iRam201179e8 == 0) {
      if (cVar3 == cRam20117814) {
        return;
      }
LAB_0c8d8c3e:
      if ((cRam20117814 == '\0') || (cVar3 == '\0')) {
        FUN_0c8a60e8();
      }
      FUN_0c8d6030(cVar3);
      cRam20117814 = cVar3;
      FUN_0ca46938(auStack_38,0x20,0x2ccb3144,cVar3);
      uStack_40 = 0;
      FUN_0c281b38(uRam20117810,0x2cccd340,auStack_38,&UNK_0c8d5f41);
      bVar5 = true;
    }
    else {
      bVar5 = false;
      iRam201179e8 = 0;
      FUN_0ca46938(auStack_38,0x20,0x2ccb3144,0);
      uStack_40 = 0;
      FUN_0c281b38(uRam20117810,0x2cccd288,auStack_38,&UNK_0c8d5f41);
      if (cVar3 != cRam20117814) goto LAB_0c8d8c3e;
    }
    if (bVar5) {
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
      if ((((cRam20117b72 == '\0') && (iVar9 = FUN_0c8fa030(), iVar9 != 2)) ||
          (iVar9 = FUN_0c8fa044(), iVar9 == 2)) || (cRam20117b71 != '\0')) {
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
          FUN_0ca4ef40(6,0,0x2ccccea8,0x2cccc978,0x2ce00828,iStack_90 + 0x76c,iStack_94 + 1,
                       uStack_98,iStack_9c,iStack_a0,uStack_a4);
          iVar6 = iRam20117910 + iRam20117914 * 0x3c;
          iVar9 = iRam2011793c + iRam20117940 * 0x3c;
          iVar8 = iStack_a0 + iStack_9c * 0x3c;
          if (iVar6 == iVar9) {
LAB_0c8d76c4:
            if (((cRam20117b72 == '\0') && (iVar9 = FUN_0c8fa030(), iVar9 != 2)) ||
               (iVar9 = FUN_0c8fa044(), iVar9 == 2)) {
              FUN_0c8d6ff4(0x2cccced8);
              iVar9 = iRam20117940;
              iVar6 = iRam2011793c;
            }
            else {
              FUN_0c8d6f40(0x2cccced8);
              iVar9 = iRam20117940;
              iVar6 = iRam2011793c;
            }
          }
          else {
            if (iVar9 <= iVar6) {
              if (iVar8 < iVar6) goto LAB_0c8d7556;
              goto LAB_0c8d76c4;
            }
            if (iVar6 <= iVar8) {
LAB_0c8d7556:
              if (iVar8 < iVar9) goto LAB_0c8d76c4;
            }
            FUN_0c8d6ff4(0x2ccccee8);
            iVar9 = iRam20117914;
            iVar6 = iRam20117910;
          }
          iVar9 = (iVar6 + iVar9 * 0x3c) - (iStack_a0 + iStack_9c * 0x3c);
          if (iVar9 < 1) {
            iVar9 = iVar9 + 0x5a0;
          }
          lStack_b0 = FUN_0ca532a0(&uStack_a4);
          lStack_b0 = lStack_b0 + (ulonglong)(uint)(iVar9 * 0x3c);
          FUN_0ca52f8c(&lStack_b0,&uStack_78);
          uStack_78 = 0;
          FUN_0ca4ef40(6,0,0x2ccccef8,0x2cccc978,0x2ce00828,iStack_64 + 0x76c,iStack_68 + 1,
                       uStack_6c,uStack_70,uStack_74,0);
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
          lVar2 = lRam20117a28;
          if (lRam20117a28 == 3) {
            FUN_0c8d7480(0);
            lVar2 = lRam20117a28;
          }
          goto LAB_0c8d7632;
        }
        if (((cRam20117b72 == '\0') && (iVar9 = FUN_0c8fa030(), iVar9 != 2)) ||
           (iVar9 = FUN_0c8fa044(), iVar9 == 2)) goto LAB_0c8d7620;
        FUN_0c8d6f40(0x2cbc3d68);
      }
    }
    lVar2 = CONCAT44(lRam20117a28._4_4_,(uint)lRam20117a28);
    if (lRam20117a28._4_4_ != 0 || lRam20117a28._4_4_ < (5 < (uint)lRam20117a28)) {
      FUN_0c8edbd8();
      lRam20117a28._0_4_ = 5;
      lRam20117a28._4_4_ = 0;
      return;
    }
LAB_0c8d7632:
    lRam20117a28._4_4_ = (uint)((ulonglong)lVar2 >> 0x20);
    lRam20117a28._0_4_ = (uint)lVar2;
    return;
  case 5:
    iVar9 = FUN_0c8d8f18();
    uStack_20 = 0x2cdd9110;
    iStack_1c = iVar9;
    FUN_0ca4ef40(6,0,0x2cc86034,0x2cc87ddc);
    bVar11 = bRam2010cc14;
    if (iVar9 != 0) {
      bVar11 = 0;
    }
    if (iRam20117aa4 == 0) {
      if (bRam20117870 == bVar11) {
        return;
      }
LAB_0c8d8e8c:
      bRam201178cc = bVar11;
      if (bVar11 != 0) {
        bRam201178cc = 1;
      }
      bRam20117870 = bVar11;
      FUN_0ca46938(auStack_38,0x20,0x2ccb3144,bVar11);
      uStack_40 = 0;
      FUN_0c281b38(uRam20117810,0x2cccd374,auStack_38,&UNK_0c8d5f41);
      bVar5 = true;
    }
    else {
      bVar5 = false;
      iRam20117aa4 = 0;
      FUN_0ca46938(auStack_38,0x20,0x2ccb3144,0);
      uStack_40 = 0;
      FUN_0c281b38(uRam20117810,0x2cccd2a0,auStack_38,&UNK_0c8d5f41);
      if (bRam20117870 != bVar11) goto LAB_0c8d8e8c;
    }
    if (bVar5) {
      func_0x0c595e30(&uStack_78,0x20117870);
      uVar10 = (uint)bRam20117870;
      bVar11 = bRam201178cc;
      piVar1 = piRam201178f8;
      if (uVar10 != 0) {
        for (; piVar1 != (int *)0x201178f8; piVar1 = (int *)*piVar1) {
          if (*(char *)(piVar1 + 4) != '\0') {
            bVar11 = *(char *)(piVar1 + 4) == '\x01';
          }
        }
      }
      iStack_1c = CONCAT31(iStack_1c._1_3_,bVar11);
      func_0x0c595e30(0x20117964,&uStack_78,0x60);
      uVar7 = 0x2cbbcec4;
      if (cRam201179c0 != '\0') {
        uVar7 = 0x2cbbcebc;
      }
      FUN_0ca4ef40(6,0,0x2ccccfb0,0x2cccc978,0x2ce00984,*(undefined4 *)(uVar10 * 4 + 0x2ce009f8),
                   uVar7,iRam20117970,iRam2011796c,iRam2011799c,iRam20117998);
    }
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
          FUN_0ca52f8c(&uStack_78,&uStack_a4);
          iVar6 = iRam2011796c + iRam20117970 * 0x3c;
          iVar9 = iRam20117998 + iRam2011799c * 0x3c;
          iVar8 = iStack_a0 + iStack_9c * 0x3c;
          if (iVar6 == iVar9) {
LAB_0c8d7c18:
            FUN_0ca46938(&uStack_78,0x20,0x2ccb3144,1);
            FUN_0c281b38(uRam20117810,0x2cccd020,&uStack_78,&UNK_0c8d5f41,0);
            iVar9 = iRam2011799c;
            iVar6 = iRam20117998;
            if (cRam20117aa8 == '\0') {
              FUN_0c8d7210(0x2cccd044);
              iVar9 = iRam2011799c;
              iVar6 = iRam20117998;
            }
          }
          else {
            if (iVar9 <= iVar6) {
              if (iVar8 < iVar6) goto LAB_0c8d7c14;
              goto LAB_0c8d7c18;
            }
            if (iVar6 <= iVar8) {
LAB_0c8d7c14:
              if (iVar8 < iVar9) goto LAB_0c8d7c18;
            }
            FUN_0ca46938(&uStack_78,0x20,0x2ccb3144,0);
            FUN_0c281b38(uRam20117810,0x2cccd020,&uStack_78,&UNK_0c8d5f41,0);
            iVar9 = iRam20117970;
            iVar6 = iRam2011796c;
            if (cRam20117aa8 != '\0') {
              FUN_0c8d7144(0x2cccd050);
              iVar9 = iRam20117970;
              iVar6 = iRam2011796c;
            }
          }
          iVar9 = (iVar6 + iVar9 * 0x3c) - (iStack_a0 + iStack_9c * 0x3c);
          if (iVar9 < 1) {
            iVar9 = iVar9 + 0x5a0;
          }
          lStack_b0 = FUN_0ca532a0(&uStack_a4);
          lStack_b0 = lStack_b0 + (ulonglong)(uint)(iVar9 * 0x3c);
          FUN_0ca52f8c(&lStack_b0,&uStack_78);
          uStack_78 = 0;
          FUN_0ca4ef40(6,0,0x2cccd060,0x2cccc978,0x2ce00984,iStack_64 + 0x76c,iStack_68 + 1,
                       uStack_6c,uStack_70,uStack_74,0);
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
  case 7:
    if (*(int *)(iVar9 + 0x38) != 0) {
      (**(code **)(*(int *)(iVar9 + 0x38) + 0x90))();
      uVar4 = (**(code **)(*(int *)(iVar9 + 0x38) + 0x60))();
      *(undefined1 *)(iVar9 + 0x41) = uVar4;
    }
    break;
  case 9:
    bVar11 = *(byte *)(iVar9 + 0x40);
    uVar7 = FUN_0c20010c();
    FUN_0c1ffa50(uVar7,0x2cc5cc94,bVar11 ^ 1);
    (**(code **)(iRam200eb21c + 0xb0))(0x2cc444e0,0x2cc5cc84,uVar7);
    FUN_0c1feff0(uVar7);
    *(byte *)(iVar9 + 0x40) = *(byte *)(iVar9 + 0x40) ^ 1;
    break;
  case 0xb:
    bVar11 = *(byte *)(iVar9 + 0x42);
    uVar7 = FUN_0c20010c();
    FUN_0c1ffa50(uVar7,0x2cc5b3e4,bVar11 ^ 1);
    (**(code **)(iRam200eb21c + 0xb0))(0x2cc42bf0,0x2cc5b3d4,uVar7);
    FUN_0c1feff0(uVar7);
    *(byte *)(iVar9 + 0x42) = *(byte *)(iVar9 + 0x42) ^ 1;
    break;
  case 0xd:
    bVar11 = *(byte *)(iVar9 + 0x43);
    uVar7 = FUN_0c20010c();
    FUN_0c1ffa50(uVar7,0x2cc648c8,bVar11 ^ 1);
    (**(code **)(iRam200eb21c + 0xb0))(0x2cc445c8,0x2cc648ac,uVar7);
    FUN_0c1feff0(uVar7);
    *(byte *)(iVar9 + 0x43) = *(byte *)(iVar9 + 0x43) ^ 1;
    break;
  case 0xf:
    bVar11 = *(byte *)(iVar9 + 0x44);
    uVar7 = FUN_0c20010c();
    FUN_0c1ffa50(uVar7,0x2cc5a2a4,bVar11 ^ 1);
    (**(code **)(iRam200eb21c + 0xb0))(0x2cc42b7c,0x2cc5a294,uVar7);
    FUN_0c1feff0(uVar7);
    *(byte *)(iVar9 + 0x44) = *(byte *)(iVar9 + 0x44) ^ 1;
    break;
  case 0x11:
    bVar11 = *(byte *)(iVar9 + 0x45);
    iVar6 = FUN_0c20010c();
    if (iVar6 != 0) {
      FUN_0c1ffa50(iVar6,0x2cc534f8,bVar11 ^ 1);
      (**(code **)(iRam200eb21c + 0xb0))(0x2cc44488,0x2cc83770,iVar6);
      FUN_0c1feff0(iVar6);
    }
    *(byte *)(iVar9 + 0x45) = *(byte *)(iVar9 + 0x45) ^ 1;
  }
  return;
}


