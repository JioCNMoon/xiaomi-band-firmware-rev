// FUN_0c73d5c8 @ 0xc73d5c8  (thumb)

void FUN_0c73d5c8(undefined4 param_1)

{
  longlong lVar1;
  char cVar2;
  undefined1 uVar3;
  bool bVar4;
  int *piVar5;
  undefined4 uVar6;
  int iVar7;
  undefined4 uVar8;
  int iVar9;
  int iVar10;
  uint uVar11;
  byte bVar12;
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
  undefined4 uStack_48;
  undefined4 *puStack_44;
  int iStack_40;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  int *piStack_2c;
  undefined4 uStack_28;
  undefined *puStack_24;
  undefined4 uStack_20;
  int *piStack_1c;
  
  piVar5 = (int *)func_0x0c597408();
  if (piVar5 == (int *)0x0) {
    return;
  }
  iVar10 = piVar5[2];
  if (iVar10 == 0) {
    return;
  }
  uVar6 = func_0x0c5976f0(param_1);
  iVar7 = func_0x0c596728(uVar6,1);
  if (iVar7 == 0) {
    FUN_0c73d394(iVar10,*piVar5);
LAB_0c73d68a:
    iStack_40 = piVar5[1];
    puStack_44 = (undefined4 *)*piVar5;
    uStack_48 = 0x2cdd9130;
    FUN_0ca4ef40(6,0,0x2cc86084,0x2cc8607c);
    return;
  }
  if ((*piVar5 != 5) || (iVar7 = FUN_0c8d8cd0(), iVar7 != 0)) {
    uRam2010cc10 = func_0x0c597298(uVar6);
    func_0x0c5964a8(uVar6,0xc73d5c9);
    FUN_0c5f7a48(uRam2010cc10,0);
    puStack_44 = (undefined4 *)*piVar5;
    uStack_48 = 0x2cdd9120;
    FUN_0ca4ef40(6,0,0x2cc86060,0x2cc86050);
    iVar10 = piVar5[2];
    if (iVar10 != 0) {
      if (*(int *)(iVar10 + 0x24) != 0) {
        func_0x0c597748();
        uVar8 = FUN_0c89e6c8(*(undefined4 *)(iVar10 + 0x20));
        *(undefined4 *)(iVar10 + 0x24) = uVar8;
      }
      func_0x0c596cf0(*(undefined4 *)(iVar10 + 0x28),1);
      func_0x0c5964b8(*(undefined4 *)(iVar10 + 0x24),1);
      uVar8 = FUN_0c5f91d0(*(undefined4 *)(iVar10 + 0x24),0x200e0020);
      *(undefined4 *)(iVar10 + 0x2c) = uVar8;
      uStack_34 = 0xc73d359;
      uStack_38 = 0;
      uStack_30 = 0;
      uStack_28 = 0;
      uStack_20 = 0;
      puStack_24 = &UNK_0c73d6f9;
      iStack_40 = 2;
      uStack_48 = 0;
      puStack_44 = &uStack_38;
      piStack_2c = piVar5;
      piStack_1c = piVar5;
      FUN_0c5f9294(uVar8,1,0,piVar5[1]);
    }
    func_0x0c595e50(uVar6,0xc73d5c9,7,piVar5);
    goto LAB_0c73d68a;
  }
  iVar7 = *piVar5;
  uStack_20 = 0x2cdd9110;
  piStack_1c = (int *)iVar7;
  FUN_0ca4ef40(6,0,0x2cc86000,0x2cc87ddc);
  if (iVar10 == 0) {
    return;
  }
  switch(iVar7) {
  case 3:
    iVar10 = FUN_0c8d8cd0();
    uStack_20 = 0x2cdd9110;
    piStack_1c = (int *)iVar10;
    FUN_0ca4ef40(6,0,0x2cc86018,0x2cc87ddc);
    cVar2 = cRam2010cc18;
    if (iVar10 != 0) {
      cVar2 = '\0';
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
      iStack_40 = 0;
      FUN_0c281b38(uRam20117810,0x2cccd340,&uStack_38,&UNK_0c8d5f41);
      bVar4 = true;
    }
    else {
      bVar4 = false;
      iRam201179e8 = 0;
      FUN_0ca46938(&uStack_38,0x20,0x2ccb3144,0);
      iStack_40 = 0;
      FUN_0c281b38(uRam20117810,0x2cccd288,&uStack_38,&UNK_0c8d5f41);
      if (cVar2 != cRam20117814) goto LAB_0c8d8c3e;
    }
    if (bVar4) {
      func_0x0c595e30(&uStack_78,0x20117814,0x5c);
      func_0x0c595e30(0x20117908,&uStack_78,0x5c);
      FUN_0ca4ef40(6,0,0x2cccce48,0x2cccc978,0x2ce00828,
                   *(undefined4 *)((uint)bRam20117908 * 4 + 0x2ce00a04),iRam20117914,iRam20117910,
                   iRam20117940,iRam2011793c);
    }
    if (bRam20117908 == 0) {
LAB_0c8d7638:
      uVar6 = 0x2cccce8c;
LAB_0c8d7622:
      FUN_0c8d6ff4(uVar6);
    }
    else {
      if ((cRam20117b6f != '\0') && (iRam201179e8 << 0x1f < 0)) {
        uVar6 = 0x2cccce94;
        goto LAB_0c8d7622;
      }
      if ((((cRam20117b72 == '\0') && (iVar10 = FUN_0c8fa030(), iVar10 != 2)) ||
          (iVar10 = FUN_0c8fa044(), iVar10 == 2)) || (cRam20117b71 != '\0')) {
LAB_0c8d7620:
        uVar6 = 0x2cbc3d68;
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
          iVar7 = iRam20117910 + iRam20117914 * 0x3c;
          iVar10 = iRam2011793c + iRam20117940 * 0x3c;
          iVar9 = iStack_a0 + iStack_9c * 0x3c;
          if (iVar7 == iVar10) {
LAB_0c8d76c4:
            if (((cRam20117b72 == '\0') && (iVar10 = FUN_0c8fa030(), iVar10 != 2)) ||
               (iVar10 = FUN_0c8fa044(), iVar10 == 2)) {
              FUN_0c8d6ff4(0x2cccced8);
              iVar10 = iRam20117940;
              iVar7 = iRam2011793c;
            }
            else {
              FUN_0c8d6f40(0x2cccced8);
              iVar10 = iRam20117940;
              iVar7 = iRam2011793c;
            }
          }
          else {
            if (iVar10 <= iVar7) {
              if (iVar9 < iVar7) goto LAB_0c8d7556;
              goto LAB_0c8d76c4;
            }
            if (iVar7 <= iVar9) {
LAB_0c8d7556:
              if (iVar9 < iVar10) goto LAB_0c8d76c4;
            }
            FUN_0c8d6ff4(0x2ccccee8);
            iVar10 = iRam20117914;
            iVar7 = iRam20117910;
          }
          iVar10 = (iVar7 + iVar10 * 0x3c) - (iStack_a0 + iStack_9c * 0x3c);
          if (iVar10 < 1) {
            iVar10 = iVar10 + 0x5a0;
          }
          lStack_b0 = FUN_0ca532a0(&uStack_a4);
          lStack_b0 = lStack_b0 + (ulonglong)(uint)(iVar10 * 0x3c);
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
          lVar1 = lRam20117a28;
          if (lRam20117a28 == 3) {
            FUN_0c8d7480(0);
            lVar1 = lRam20117a28;
          }
          goto LAB_0c8d7632;
        }
        if (((cRam20117b72 == '\0') && (iVar10 = FUN_0c8fa030(), iVar10 != 2)) ||
           (iVar10 = FUN_0c8fa044(), iVar10 == 2)) goto LAB_0c8d7620;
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
  case 5:
    iVar10 = FUN_0c8d8f18();
    uStack_20 = 0x2cdd9110;
    piStack_1c = (int *)iVar10;
    FUN_0ca4ef40(6,0,0x2cc86034,0x2cc87ddc);
    bVar12 = bRam2010cc14;
    if (iVar10 != 0) {
      bVar12 = 0;
    }
    if (iRam20117aa4 == 0) {
      if (bRam20117870 == bVar12) {
        return;
      }
LAB_0c8d8e8c:
      bRam201178cc = bVar12;
      if (bVar12 != 0) {
        bRam201178cc = 1;
      }
      bRam20117870 = bVar12;
      FUN_0ca46938(&uStack_38,0x20,0x2ccb3144,bVar12);
      iStack_40 = 0;
      FUN_0c281b38(uRam20117810,0x2cccd374,&uStack_38,&UNK_0c8d5f41);
      bVar4 = true;
    }
    else {
      bVar4 = false;
      iRam20117aa4 = 0;
      FUN_0ca46938(&uStack_38,0x20,0x2ccb3144,0);
      iStack_40 = 0;
      FUN_0c281b38(uRam20117810,0x2cccd2a0,&uStack_38,&UNK_0c8d5f41);
      if (bRam20117870 != bVar12) goto LAB_0c8d8e8c;
    }
    if (bVar4) {
      func_0x0c595e30(&uStack_78,0x20117870);
      uVar11 = (uint)bRam20117870;
      bVar12 = bRam201178cc;
      piVar5 = piRam201178f8;
      if (uVar11 != 0) {
        for (; piVar5 != (int *)0x201178f8; piVar5 = (int *)*piVar5) {
          if (*(char *)(piVar5 + 4) != '\0') {
            bVar12 = *(char *)(piVar5 + 4) == '\x01';
          }
        }
      }
      piStack_1c = (int *)CONCAT31(piStack_1c._1_3_,bVar12);
      func_0x0c595e30(0x20117964,&uStack_78,0x60);
      uVar6 = 0x2cbbcec4;
      if (cRam201179c0 != '\0') {
        uVar6 = 0x2cbbcebc;
      }
      FUN_0ca4ef40(6,0,0x2ccccfb0,0x2cccc978,0x2ce00984,*(undefined4 *)(uVar11 * 4 + 0x2ce009f8),
                   uVar6,iRam20117970,iRam2011796c,iRam2011799c,iRam20117998);
    }
    if (cRam20117964 == '\0') {
      if (cRam20117aa8 != '\0') {
        FUN_0c8d7144(0x2ccef974);
        lVar1 = CONCAT44(lRam20117ae0._4_4_,(uint)lRam20117ae0);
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
          iVar7 = iRam2011796c + iRam20117970 * 0x3c;
          iVar10 = iRam20117998 + iRam2011799c * 0x3c;
          iVar9 = iStack_a0 + iStack_9c * 0x3c;
          if (iVar7 == iVar10) {
LAB_0c8d7c18:
            FUN_0ca46938(&uStack_78,0x20,0x2ccb3144,1);
            FUN_0c281b38(uRam20117810,0x2cccd020,&uStack_78,&UNK_0c8d5f41,0);
            iVar10 = iRam2011799c;
            iVar7 = iRam20117998;
            if (cRam20117aa8 == '\0') {
              FUN_0c8d7210(0x2cccd044);
              iVar10 = iRam2011799c;
              iVar7 = iRam20117998;
            }
          }
          else {
            if (iVar10 <= iVar7) {
              if (iVar9 < iVar7) goto LAB_0c8d7c14;
              goto LAB_0c8d7c18;
            }
            if (iVar7 <= iVar9) {
LAB_0c8d7c14:
              if (iVar9 < iVar10) goto LAB_0c8d7c18;
            }
            FUN_0ca46938(&uStack_78,0x20,0x2ccb3144,0);
            FUN_0c281b38(uRam20117810,0x2cccd020,&uStack_78,&UNK_0c8d5f41,0);
            iVar10 = iRam20117970;
            iVar7 = iRam2011796c;
            if (cRam20117aa8 != '\0') {
              FUN_0c8d7144(0x2cccd050);
              iVar10 = iRam20117970;
              iVar7 = iRam2011796c;
            }
          }
          iVar10 = (iVar7 + iVar10 * 0x3c) - (iStack_a0 + iStack_9c * 0x3c);
          if (iVar10 < 1) {
            iVar10 = iVar10 + 0x5a0;
          }
          lStack_b0 = FUN_0ca532a0(&uStack_a4);
          lStack_b0 = lStack_b0 + (ulonglong)(uint)(iVar10 * 0x3c);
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
          lVar1 = lRam20117ae0;
          if (lRam20117ae0 == 3) {
            FUN_0c8d7aa8(0);
            lVar1 = lRam20117ae0;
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
    lVar1 = CONCAT44(lRam20117ae0._4_4_,(uint)lRam20117ae0);
    if (lRam20117ae0._4_4_ != 0 || lRam20117ae0._4_4_ < (5 < (uint)lRam20117ae0)) {
LAB_0c8d7b02:
      FUN_0c8edbd8();
      lRam20117ae0._0_4_ = 5;
      lRam20117ae0._4_4_ = 0;
      return;
    }
LAB_0c8d7ae2:
    lRam20117ae0._4_4_ = (uint)((ulonglong)lVar1 >> 0x20);
    lRam20117ae0._0_4_ = (uint)lVar1;
    return;
  case 7:
    if (*(int *)(iVar10 + 0x38) != 0) {
      (**(code **)(*(int *)(iVar10 + 0x38) + 0x90))();
      uVar3 = (**(code **)(*(int *)(iVar10 + 0x38) + 0x60))();
      *(undefined1 *)(iVar10 + 0x41) = uVar3;
    }
    break;
  case 9:
    bVar12 = *(byte *)(iVar10 + 0x40);
    uVar6 = FUN_0c20010c();
    FUN_0c1ffa50(uVar6,0x2cc5cc94,bVar12 ^ 1);
    (**(code **)(iRam200eb21c + 0xb0))(0x2cc444e0,0x2cc5cc84,uVar6);
    FUN_0c1feff0(uVar6);
    *(byte *)(iVar10 + 0x40) = *(byte *)(iVar10 + 0x40) ^ 1;
    break;
  case 0xb:
    bVar12 = *(byte *)(iVar10 + 0x42);
    uVar6 = FUN_0c20010c();
    FUN_0c1ffa50(uVar6,0x2cc5b3e4,bVar12 ^ 1);
    (**(code **)(iRam200eb21c + 0xb0))(0x2cc42bf0,0x2cc5b3d4,uVar6);
    FUN_0c1feff0(uVar6);
    *(byte *)(iVar10 + 0x42) = *(byte *)(iVar10 + 0x42) ^ 1;
    break;
  case 0xd:
    bVar12 = *(byte *)(iVar10 + 0x43);
    uVar6 = FUN_0c20010c();
    FUN_0c1ffa50(uVar6,0x2cc648c8,bVar12 ^ 1);
    (**(code **)(iRam200eb21c + 0xb0))(0x2cc445c8,0x2cc648ac,uVar6);
    FUN_0c1feff0(uVar6);
    *(byte *)(iVar10 + 0x43) = *(byte *)(iVar10 + 0x43) ^ 1;
    break;
  case 0xf:
    bVar12 = *(byte *)(iVar10 + 0x44);
    uVar6 = FUN_0c20010c();
    FUN_0c1ffa50(uVar6,0x2cc5a2a4,bVar12 ^ 1);
    (**(code **)(iRam200eb21c + 0xb0))(0x2cc42b7c,0x2cc5a294,uVar6);
    FUN_0c1feff0(uVar6);
    *(byte *)(iVar10 + 0x44) = *(byte *)(iVar10 + 0x44) ^ 1;
    break;
  case 0x11:
    bVar12 = *(byte *)(iVar10 + 0x45);
    iVar7 = FUN_0c20010c();
    if (iVar7 != 0) {
      FUN_0c1ffa50(iVar7,0x2cc534f8,bVar12 ^ 1);
      (**(code **)(iRam200eb21c + 0xb0))(0x2cc44488,0x2cc83770,iVar7);
      FUN_0c1feff0(iVar7);
    }
    *(byte *)(iVar10 + 0x45) = *(byte *)(iVar10 + 0x45) ^ 1;
  }
  return;
}


