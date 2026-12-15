// FUN_0c81848c @ 0xc81848c  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c81ddc8) */
/* WARNING: Removing unreachable block (ram,0x0c81dd84) */

void FUN_0c81848c(int *param_1)

{
  bool bVar1;
  longlong lVar2;
  undefined2 uVar3;
  int iVar4;
  int iVar5;
  int *piVar6;
  undefined4 uVar7;
  uint uVar8;
  int iVar9;
  int iVar10;
  undefined4 uVar11;
  undefined4 uVar12;
  uint uVar13;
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
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined1 uStack_44;
  undefined4 uStack_40;
  undefined1 auStack_38 [4];
  undefined1 auStack_34 [6];
  undefined2 uStack_2e;
  undefined4 uStack_28;
  
  iVar4 = *param_1;
  if (*(char *)(iVar4 + 0xdd) == '\0') {
    if ((*(char *)(iVar4 + 0x118) == '\0') ||
       (uVar12 = *(undefined4 *)(iVar4 + 0x124), *(char *)(iVar4 + 0x11c) != '\0')) {
      return;
    }
    iVar10 = 0x2cdebf10;
    iVar4 = 0;
    while( true ) {
      iVar5 = func_0x0c597140(uVar12,*(undefined4 *)(iVar10 + 4));
      iVar10 = iVar10 + 0xc;
      if (iVar5 == 0) break;
      iVar4 = iVar4 + 1;
      if (iVar4 == 0x22) {
        iVar4 = func_0x0c597140(uVar12,0x2ccaf000);
        if (iVar4 != 0) {
          iVar4 = func_0x0c597140(uVar12,0x2ccaf010);
          if (iVar4 != 0) {
            return;
          }
          iVar4 = 1;
        }
        if (iRam20115358 != 0) {
          uRam20115350 = 0;
          func_0x0c596ec8();
          iRam20115358 = 0;
        }
        iRam20115358 = func_0x0c596ed8(&UNK_0c81d989,500,iVar4);
        return;
      }
    }
    uVar3 = *(undefined2 *)(iVar4 * 0xc + 0x2cdebf18);
LAB_0c81b068:
    if (iRam2011535c != 0) {
      uRam20115350 = 0;
      func_0x0c596ec8();
      iRam2011535c = 0;
    }
    iRam2011535c = func_0x0c596ed8(&UNK_0c81dc19,500,uVar3);
    return;
  }
  uVar12 = *(undefined4 *)(iVar4 + 0xe0);
  iVar10 = *(int *)(iVar4 + 0xe4);
  piVar6 = (int *)FUN_0c81e0f4();
  iVar4 = *piVar6;
  if (iVar4 == 0) {
    return;
  }
  iVar5 = FUN_0c81e0f4();
  uVar11 = *(undefined4 *)(iVar5 + 8);
  func_0x0c5972e8(iVar4);
  uVar7 = func_0x0c597170(iVar4);
  FUN_0c909364(uVar7,0x20119f74,0xff,0);
  uStack_50 = CONCAT13(uStack_50._3_1_,0xffffff);
  func_0x0c5966a0(uVar7,uStack_50,0);
  func_0x0c596868(uVar7,0x99,0);
  func_0x0c596ca0(uVar7,0);
  func_0x0c5964c0(uVar7,0x144);
  func_0x0c595b38(uVar7,1,0);
  func_0x0c597290(uVar7,2,0,0x18);
  func_0x0c595c20(uVar7,uVar11);
  uVar11 = func_0x0c597170(iVar4);
  FUN_0c909364(uVar11,0x20119f74,0xff,0);
  uStack_54 = CONCAT13(uStack_54._3_1_,0xffffff);
  func_0x0c5966a0(uVar11,uStack_54,0);
  func_0x0c596ca0(uVar11,0);
  func_0x0c5964c0(uVar11,0x144);
  func_0x0c595b38(uVar11,1,0);
  func_0x0c595c20(uVar11,0x2ccaef40);
  uStack_60 = 0xc;
  func_0x0c596ac8(uVar11,uVar7,0xe);
  FUN_0c819884(iVar4);
  iVar5 = func_0x0c597140(uVar12,0x2ccaef48);
  if ((iVar5 == 0) || (iVar5 = func_0x0c597140(uVar12,0x2ccaef58), iVar5 == 0)) {
    func_0x0c596e18(&uStack_4c,0,0x2c);
    uStack_48 = 0x16001d;
LAB_0c81b16e:
    uStack_44 = 6;
    (*pcRam200eae94)(&uStack_4c);
    FUN_0c81de3c();
    return;
  }
  iVar5 = func_0x0c597140(uVar12,0x2ccaef68);
  if (iVar5 == 0) {
    func_0x0c596e18(&uStack_4c,0,0x2c);
    uStack_48 = 0x160007;
    goto LAB_0c81b16e;
  }
  iVar5 = func_0x0c597140(uVar12,0x2ccae8c8);
  if (iVar5 == 0) {
    FUN_0c6b0b28();
    func_0x0c596e18(&uStack_4c,0,0x2c);
    uStack_48 = 0x20001;
    goto LAB_0c81b16e;
  }
  uVar8 = func_0x0c597140(uVar12,0x2ccae8b8);
  if (uVar8 != 0) {
    iVar5 = func_0x0c597140(uVar12,0x2ccae8a8);
    if (iVar5 != 0) {
      iVar5 = func_0x0c597140(uVar12,0x2ccae898);
      if (iVar5 == 0) {
        uVar12 = FUN_0c20010c();
        (**(code **)(iRam200eb21c + 0xa8))(0x2cc52630,0x2cc52a0c,uVar12);
        FUN_0c1feff0(uVar12);
        func_0x0c596e18(auStack_34,0,0x2c);
        uStack_2e = 0x2d;
        uStack_28 = 0x200eaec8;
        (*pcRam200eae90)(auStack_34);
        return;
      }
      iVar5 = func_0x0c597140(uVar12,0x2ccae86c);
      if (iVar5 == 0) {
        uVar12 = FUN_0c8a60d0();
        uVar7 = func_0x0c597170(iVar4);
        FUN_0c909364(uVar7,0x20119f74,0xff,0);
        uStack_4c = CONCAT13(uStack_4c._3_1_,0xffffff);
        func_0x0c5966a0(uVar7,uStack_4c,0);
        func_0x0c596ca0(uVar7,0);
        func_0x0c5964c0(uVar7,0x144);
        func_0x0c597290(uVar7,2,0,0xf0);
        func_0x0c595b38(uVar7,2,0);
        (*(code *)0x1c0756b1)(uVar7,0x2ccae838,uVar12);
        return;
      }
      if (iVar10 != 0) {
        iVar4 = func_0x0c597140(uVar12,0x2ccaef80);
        if (iVar4 == 0) {
          iVar5 = 0x2cdec0a8;
          iVar4 = 0;
          do {
            iVar9 = func_0x0c597140(iVar10,*(undefined4 *)(iVar5 + 4));
            iVar5 = iVar5 + 0xc;
            if (iVar9 == 0) {
              uVar3 = *(undefined2 *)(iVar4 * 0xc + 0x2cdec0b0);
              goto LAB_0c81b360;
            }
            iVar4 = iVar4 + 1;
          } while (iVar4 != 6);
        }
        else {
          iVar4 = func_0x0c597140(uVar12,0x2ccaef90);
          if (iVar4 == 0) {
            uVar3 = 1;
LAB_0c81b360:
            if (iRam20115354 != 0) {
              uRam20115350 = 0;
              func_0x0c596ec8(iRam20115354);
              iRam20115354 = 0;
            }
            iRam20115354 = func_0x0c596ed8(&UNK_0c81daf1,500,uVar3);
            return;
          }
          iVar4 = func_0x0c597140(uVar12,0x2ccaefa8);
          if (iVar4 == 0) {
            uVar3 = 3;
            goto LAB_0c81b360;
          }
          iVar4 = func_0x0c597140(uVar12,0x2ccaefc0);
          if (iVar4 == 0) {
            uVar3 = 0xe;
            goto LAB_0c81b360;
          }
          iVar4 = func_0x0c597140(uVar12,0x2ccaefd0);
          if (iVar4 == 0) {
            uVar3 = 9;
            goto LAB_0c81b360;
          }
          iVar4 = func_0x0c597140(uVar12,0x2ccaefe8);
          if (iVar4 == 0) {
            uVar3 = 10;
            goto LAB_0c81b360;
          }
        }
      }
      iVar4 = 0;
      iVar10 = 0x2cdebf10;
      while( true ) {
        iVar5 = func_0x0c597140(uVar12,*(undefined4 *)(iVar10 + 4));
        iVar10 = iVar10 + 0xc;
        if (iVar5 == 0) break;
        iVar4 = iVar4 + 1;
        if (iVar4 == 0x22) {
          return;
        }
      }
      uVar3 = *(undefined2 *)(iVar4 * 0xc + 0x2cdebf18);
      goto LAB_0c81b068;
    }
    uVar8 = 2;
  }
  if (iRam20117aa4 == 0) {
    if (bRam20117870 == uVar8) {
      return;
    }
LAB_0c8d8e8c:
    uVar13 = uVar8;
    if (uVar8 != 0) {
      uVar13 = 1;
    }
    bRam20117870 = (byte)uVar8;
    uRam201178cc = (undefined1)uVar13;
    FUN_0ca46938(auStack_38,0x20,0x2ccb3144,uVar8);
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
    if (bRam20117870 != uVar8) goto LAB_0c8d8e8c;
  }
  if (bVar1) {
    func_0x0c595e30(&uStack_78,0x20117870);
    uVar8 = (uint)bRam20117870;
    piVar6 = piRam201178f8;
    if (uVar8 != 0) {
      for (; piVar6 != (int *)0x201178f8; piVar6 = (int *)*piVar6) {
      }
    }
    func_0x0c595e30(0x20117964,&uStack_78,0x60);
    uVar12 = 0x2cbbcec4;
    if (cRam201179c0 != '\0') {
      uVar12 = 0x2cbbcebc;
    }
    FUN_0ca4ef40(6,0,0x2ccccfb0,0x2cccc978,0x2ce00984,*(undefined4 *)(uVar8 * 4 + 0x2ce009f8),uVar12
                 ,iRam20117970,iRam2011796c,iRam2011799c,iRam20117998);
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
        FUN_0ca52f8c(&uStack_78,auStack_a4);
        iVar10 = iRam2011796c + iRam20117970 * 0x3c;
        iVar4 = iRam20117998 + iRam2011799c * 0x3c;
        iVar5 = iStack_a0 + iStack_9c * 0x3c;
        if (iVar10 == iVar4) {
LAB_0c8d7c18:
          FUN_0ca46938(&uStack_78,0x20,0x2ccb3144,1);
          FUN_0c281b38(uRam20117810,0x2cccd020,&uStack_78,&UNK_0c8d5f41,0);
          iVar4 = iRam2011799c;
          iVar10 = iRam20117998;
          if (cRam20117aa8 == '\0') {
            FUN_0c8d7210(0x2cccd044);
            iVar4 = iRam2011799c;
            iVar10 = iRam20117998;
          }
        }
        else {
          if (iVar4 <= iVar10) {
            if (iVar5 < iVar10) goto LAB_0c8d7c14;
            goto LAB_0c8d7c18;
          }
          if (iVar10 <= iVar5) {
LAB_0c8d7c14:
            if (iVar5 < iVar4) goto LAB_0c8d7c18;
          }
          FUN_0ca46938(&uStack_78,0x20,0x2ccb3144,0);
          FUN_0c281b38(uRam20117810,0x2cccd020,&uStack_78,&UNK_0c8d5f41,0);
          iVar4 = iRam20117970;
          iVar10 = iRam2011796c;
          if (cRam20117aa8 != '\0') {
            FUN_0c8d7144(0x2cccd050);
            iVar4 = iRam20117970;
            iVar10 = iRam2011796c;
          }
        }
        iVar4 = (iVar10 + iVar4 * 0x3c) - (iStack_a0 + iStack_9c * 0x3c);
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


