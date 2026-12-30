// FUN_0c5701c4 @ 0xc5701c4  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c5701c4(int param_1)

{
  byte bVar1;
  longlong lVar2;
  char cVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  undefined4 uVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  int iVar12;
  undefined4 uVar13;
  undefined1 uVar14;
  undefined4 uVar15;
  undefined1 uVar16;
  bool bVar17;
  undefined1 uStack_a0;
  undefined4 uStack_9c;
  uint uStack_98;
  undefined4 uStack_94;
  undefined1 auStack_84 [2];
  undefined1 uStack_82;
  undefined1 auStack_80 [2];
  undefined1 uStack_7e;
  int iStack_7c;
  uint uStack_78;
  int iStack_74;
  char acStack_70 [8];
  undefined4 auStack_68 [17];
  
  if (param_1 == 0) {
    FUN_0c130d20(3,0x2cbdb730,0x2cbdac74,0x2cd37e34);
    return;
  }
  FUN_0c131664(&uStack_78);
  iRam2011d1c0 = func_0x0c4c7a40(0x34);
  if (iRam2011d1c0 == 0) {
    FUN_0c130d20(3,0x2cbdb750,0x2cbdac74,0x2cd37e34);
    return;
  }
  func_0x0c4c9520(iRam2011d1c0,0,0x34);
  iVar5 = iRam2011d1c0;
  uVar4 = func_0x0c4c81e0(param_1,0);
  iVar6 = iRam2011d1c0;
  *(undefined4 *)(iVar5 + 4) = uVar4;
  func_0x0c4c8628(*(undefined4 *)(iVar6 + 4),0x150,0x1a8);
  func_0x0c4c8770(*(undefined4 *)(iRam2011d1c0 + 4),0);
  uVar4 = *(undefined4 *)(iRam2011d1c0 + 4);
  func_0x0c4c89c0(uVar4,0);
  func_0x0c4c7c60(uVar4,0);
  func_0x0c4c80a0(uVar4,0);
  func_0x0c4c93c0(uVar4,0);
  uStack_98 = uStack_98 & 0xff000000;
  func_0x0c4c8cb8(*(undefined4 *)(iRam2011d1c0 + 4),uStack_98,0);
  func_0x0c4c9188(*(undefined4 *)(iRam2011d1c0 + 4),2,0,0);
  uVar15 = *(undefined4 *)(iRam2011d1c0 + 4);
  uVar4 = FUN_0c125c38(0x2cbdb774);
  iVar5 = iRam2011d1c0;
  uVar4 = FUN_0c5669ac(uVar15,uVar4,&UNK_0c62fe19,param_1);
  iVar6 = iRam2011d1c0;
  *(undefined4 *)(iVar5 + 0x20) = uVar4;
  func_0x0c4c8628(*(undefined4 *)(iVar6 + 0x20),0x144,0x50);
  uVar4 = FUN_0c988490(*(undefined4 *)(iRam2011d1c0 + 0x20));
  uVar8 = (uint)uStack_94 >> 0x10;
  uStack_94 = CONCAT22((ushort)uVar8 & 0xff00,0xdcc7);
  func_0x0c4c8a70(uVar4,uStack_94,0);
  func_0x0c4c9188(*(undefined4 *)(iRam2011d1c0 + 0x20),5,0,0xfffffffc);
  iStack_7c = 0;
  iVar5 = FUN_0c3ff4a4();
  if (iVar5 == 0) {
    iVar5 = FUN_0c5fbcf8(&iStack_7c);
    if (cRam2011d1a8 != '\0') goto joined_r0x0c57040a;
LAB_0c570330:
    if (0 < iVar5) goto LAB_0c570336;
  }
  else {
    iStack_7c = async_complete_screen_state_change(0x32c,1);
    if (iStack_7c == 0) {
      FUN_0c130d20(3,0x2cbdb004,0x2cbdac74,0x2cd37e34);
      return;
    }
    *(undefined4 *)(iStack_7c + 0x14) = 300;
    *(undefined1 *)(iStack_7c + 0x10) = 0x19;
    uVar4 = FUN_0c131664(0);
    cVar3 = cRam2011d1a8;
    *(undefined4 *)(iStack_7c + 0xc) = uVar4;
    if (cVar3 != '\0') {
      iVar5 = 1;
joined_r0x0c57040a:
      if (iRam2011d1a4 != 0) {
        func_0x0c4c7aa8();
        iRam2011d1a4 = 0;
      }
      iRam2011d1a0 = iVar5;
      iRam2011d1a4 = func_0x0c4c7a40(0x32c);
      if (iRam2011d1a4 == 0) {
        FUN_0c130d20(3,0x2cbdb784,0x2cbdac74,0x2cd37e34);
      }
      else if (iStack_7c != 0) {
        func_0x0c4c89d0(iRam2011d1a4,iStack_7c,0x32c);
      }
      goto LAB_0c570330;
    }
LAB_0c570336:
    if (*(int *)(iStack_7c + 0x14) != 0) {
      FUN_0c130d20(6,0x2cbdb814,0x2cbdac74,0x2cd37e34);
      iVar5 = iRam2011d1c0;
      uVar4 = FUN_0c989010(*(undefined4 *)(iRam2011d1c0 + 4));
      iVar6 = iRam2011d1c0;
      *(undefined4 *)(iVar5 + 0xc) = uVar4;
      iVar5 = FUN_0c9890f8(*(undefined4 *)(iVar6 + 0xc),0x150,0xd0);
      if (iVar5 == 0) {
        FUN_0c130d20(6,0x2cbdb838,0x2cbdb828,0x2cd37e34);
        if (*(int *)(iRam2011d1c0 + 0xc) != 0) {
          func_0x0c4c8de8();
        }
        iVar6 = iRam2011d1c0;
        uVar4 = FUN_0c566a44(*(undefined4 *)(iRam2011d1c0 + 4));
        *(undefined4 *)(iVar6 + 0xc) = uVar4;
        uVar4 = *(undefined4 *)(iRam2011d1c0 + 0xc);
      }
      else {
        FUN_0c130d20(6,0x2cbdb854,0x2cbdb828,0x2cd37e34);
        func_0x0c4c8ef0(*(undefined4 *)(iRam2011d1c0 + 0xc),*(undefined4 *)(iRam2011d1c0 + 4),2,0,0)
        ;
        func_0x0c4c8500(*(undefined4 *)(iRam2011d1c0 + 0xc),0x18,0);
        uVar4 = FUN_0c989230(*(undefined4 *)(iRam2011d1c0 + 0xc));
        chartDataSetsParse();
        uVar4 = func_0x0c4c81e0(uVar4,0);
        func_0x0c4c8628(uVar4,0x148,0xd0);
        chartDataSetsParse(uVar4);
        func_0x0c4c8500(uVar4,0x18,0);
        func_0x0c4c8cb8(uVar4,0x1a1a1a,0);
        func_0x0c4c9188(uVar4,2,0,0);
        uVar15 = FUN_0c9891bc(*(undefined4 *)(iRam2011d1c0 + 0xc));
        iVar6 = func_0x0c4c86c0(uVar4);
        if (iVar6 != 0) {
          uVar13 = FUN_0c3fa714(uVar15);
          func_0x0c4c8b70(uVar13,iVar6);
          func_0x0c4c9248(uVar15,uVar13);
        }
      }
      iVar6 = iRam2011d1c0;
      uVar15 = FUN_0c98a9e0(uVar4);
      iVar12 = iRam2011d1c0;
      *(undefined4 *)(iVar6 + 0x10) = uVar15;
      cli_parse_options(uVar4,*(undefined4 *)(iVar12 + 0x10));
      uVar4 = *(undefined4 *)(iRam2011d1c0 + 0x10);
      func_0x0c4c80a0(uVar4,8,0);
      func_0x0c4c93c0(uVar4,8,0);
      func_0x0c4c89c0(*(undefined4 *)(iRam2011d1c0 + 0x10),4,0x50000);
      func_0x0c4c7c60(*(undefined4 *)(iRam2011d1c0 + 0x10),4,0x50000);
      func_0x0c4c8960(*(undefined4 *)(iRam2011d1c0 + 0x10),0x80000);
      func_0x0c4c83f0(*(undefined4 *)(iRam2011d1c0 + 0x10),&UNK_0c62fb95,0x1d,0);
      uVar4 = FUN_0c98e00c(*(undefined4 *)(iRam2011d1c0 + 0x10),0xdcc7,1);
      iVar6 = iRam2011d1c0;
      *(undefined4 *)(*(int *)(iRam2011d1c0 + 0x10) + 0x18) = uVar4;
      FUN_0c98aad8(*(undefined4 *)(iVar6 + 0x10),0x960);
      FUN_0c98e144(*(undefined4 *)(iRam2011d1c0 + 0x10),uVar4,5);
      iVar6 = iRam2011d1c0;
      uVar4 = func_0x0c4c8f30(*(undefined4 *)(iRam2011d1c0 + 4));
      iVar12 = iRam2011d1c0;
      *(undefined4 *)(iVar6 + 0x14) = uVar4;
      func_0x0c4c8a70(*(undefined4 *)(iVar12 + 0x14),0x999999,0);
      FUN_0c3ff898(*(undefined4 *)(iRam2011d1c0 + 0x14),0x2010ce5c,0xff,0);
      func_0x0c4c8830(*(undefined4 *)(iRam2011d1c0 + 0x14),2,0);
      func_0x0c4c9188(*(undefined4 *)(iRam2011d1c0 + 0x14),1,10,0x123);
      FUN_0c56ffc4(*(undefined4 *)(iRam2011d1c0 + 0x10),iStack_7c);
      if (iVar5 != 0) {
        FUN_0c130d20(6,0x2cbdb87c,0x2cbdb86c,0x2cd37e34);
        FUN_0c9891f0(*(undefined4 *)(iRam2011d1c0 + 0xc));
      }
      bVar1 = *(byte *)(iStack_7c + 0x10);
      if (bVar1 < 0x1a) {
        uStack_9c = FUN_0c125c38(0x2cbdc614);
        uVar16 = 199;
        uVar14 = 0;
        uVar4 = 0x2cbdb67c;
        uStack_a0 = 0xdc;
      }
      else if (bVar1 < 0x33) {
        uStack_9c = FUN_0c125c38(0x2cbdb898);
        uVar16 = 0xb;
        uVar14 = 0xa3;
        uVar4 = 0x2cbdb6a8;
        uStack_a0 = 0xe5;
      }
      else if (bVar1 < 0x51) {
        uStack_9c = FUN_0c125c38(0x2cbdb8a8);
        uVar16 = 0;
        uVar14 = 0xff;
        uVar4 = 0x2cbdb6d4;
        uStack_a0 = 0xbb;
      }
      else {
        uStack_9c = FUN_0c125c38(0x2cbdb8bc);
        uVar16 = 5;
        uVar14 = 0xff;
        uVar4 = 0x2cbdb704;
        uStack_a0 = 0x8a;
      }
      iVar5 = iRam2011d1c0;
      uVar15 = func_0x0c4c8f30(param_1);
      iVar6 = iRam2011d1c0;
      *(undefined4 *)(iVar5 + 0x18) = uVar15;
      func_0x0c4c9188(*(undefined4 *)(iVar6 + 0x18),1,6,0xce);
      uVar13 = *(undefined4 *)(iRam2011d1c0 + 0x18);
      uVar15 = Keyboard(0x2010d0f0);
      func_0x0c4c8e78(uVar13,uVar15,0);
      func_0x0c4c8d60(*(undefined4 *)(iRam2011d1c0 + 0x18),0x2cbbd668,
                      *(undefined1 *)(iStack_7c + 0x10));
      iVar5 = iRam2011d1c0;
      uVar15 = func_0x0c4c81e0(*(undefined4 *)(iRam2011d1c0 + 4),0);
      chartDataSetsParse();
      func_0x0c4c8628(uVar15,0x200007d1);
      iVar6 = FUN_0c3fb834();
      if (iVar6 == 0) {
        uVar13 = func_0x0c4c8d58(uVar15,0);
        func_0x0c4c7fa0(uVar13,uVar4);
        func_0x0c4c9188(uVar13,1,0,0);
        uVar4 = func_0x0c4c8f30(uVar15);
        func_0x0c4c9318(uVar4,0xd2,0);
        func_0x0c4c8bf8(uVar4,3);
        uVar7 = Keyboard(0x2010cee0);
        func_0x0c4c8e78(uVar4,uVar7,0);
        _auStack_84 = CONCAT12(uVar14,CONCAT11(uStack_a0,uVar16));
        func_0x0c4c8a70(uVar4,_auStack_84,0);
        func_0x0c4c9490(uVar4,uStack_9c);
        func_0x0c4c8ef0(uVar4,uVar13,0xd,0,3);
      }
      else {
        uVar13 = func_0x0c4c8d58(uVar15,0);
        func_0x0c4c7fa0(uVar13,uVar4);
        func_0x0c4c9188(uVar13,3,0);
        uVar4 = func_0x0c4c8f30(uVar15);
        func_0x0c4c9318(uVar4,0xd2,0);
        func_0x0c4c8bf8(uVar4,3);
        uVar7 = Keyboard(0x2010cee0);
        func_0x0c4c8e78(uVar4,uVar7,0);
        _auStack_80 = CONCAT12(uVar14,CONCAT11(uStack_a0,uVar16));
        func_0x0c4c8a70(uVar4,_auStack_80,0);
        func_0x0c4c9490(uVar4,uStack_9c);
        func_0x0c4c8ef0(uVar4,uVar13,0xf,0,3);
      }
      iVar6 = iRam2011d1c0;
      *(undefined4 *)(iVar5 + 0x1c) = uVar15;
      func_0x0c4c8ef0(*(undefined4 *)(iVar6 + 0x1c),*(undefined4 *)(iVar6 + 0x18),0x14,5,0);
      func_0x0c4c8980(auStack_68,0);
      FUN_0c130d20(6,0x2cbdb8cc,0x2cbdac74,0x2cd37e34,uStack_78,*(undefined4 *)(iStack_7c + 0xc));
      uVar8 = *(uint *)(iStack_7c + 0xc);
      uVar10 = uStack_78 - uVar8;
      uVar9 = iStack_74 - (uint)(uStack_78 < uVar8);
      if ((int)uVar9 < (int)(uint)(uVar10 < 0xe10)) {
        if ((int)uVar9 < (int)(uint)(uVar10 < 0x3c)) {
          uVar15 = *(undefined4 *)(iRam2011d1c0 + 0x14);
          uVar4 = FUN_0c125c38(0x2cbdb964);
          func_0x0c4c8d60(uVar15,0x2cb417c4,uVar4);
        }
        else {
          uVar8 = ((uVar10 & 0xfffffff) + (uVar10 >> 0x1c | uVar9 * 0x10 & 0xfffffff) +
                   (uVar9 >> 0x18) + ((int)uVar9 >> 0x1f & 0xdU)) % 0xf +
                  ((int)uVar9 >> 0x1f & 0xfffffff2U);
          lVar2 = (ulonglong)(uVar10 - uVar8) * 0xeeeeeeef;
          uVar11 = (uint)lVar2;
          iVar5 = ((uVar9 - ((int)uVar8 >> 0x1f)) - (uint)(uVar10 < uVar8)) * -0x11111111 +
                  (uVar10 - uVar8) * -0x11111112 + (int)((ulonglong)lVar2 >> 0x20);
          if (iVar5 < 0) {
            bVar17 = 0xfffffffc < uVar11;
            uVar11 = uVar11 + 3;
            iVar5 = iVar5 + (uint)bVar17;
          }
          uVar8 = uVar11 >> 2 | iVar5 << 0x1e;
          uVar4 = FUN_0c125c54(0x2cbdb94c,0x2cbdb94c,uVar8);
          FUN_0c12a8bc(auStack_68,0x3f,uVar4,uVar8);
          func_0x0c4c8d60(*(undefined4 *)(iRam2011d1c0 + 0x14),0x2cb417c4,auStack_68);
        }
      }
      else {
        iStack_74 = 0;
        uStack_78 = uVar8;
        iVar5 = FUN_0c134990(&uStack_78);
        readjust_scroll(acStack_70,10);
        if (acStack_70[0] == '\x01') {
          iVar6 = *(int *)(iVar5 + 8);
          if (iVar6 != 0) {
            if (iVar6 < 0xc) {
              uVar4 = 0x2cbdb914;
            }
            else {
              if (iVar6 != 0xc) {
                iVar12 = iVar6 + -0xc;
              }
              else {
                iVar12 = 0xc;
              }
              uVar4 = 0x2cbdb930;
              if (iVar6 != 0xc) {
                *(int *)(iVar5 + 8) = iVar12;
              }
            }
            goto LAB_0c5709a8;
          }
          uVar4 = FUN_0c125c38(0x2cbdb914);
          FUN_0c12a8bc(auStack_68,0x3f,uVar4,0xc,*(undefined4 *)(iVar5 + 4));
        }
        else {
          uVar4 = 0x2cbdb8fc;
LAB_0c5709a8:
          uVar4 = FUN_0c125c38(uVar4);
          FUN_0c12a8bc(auStack_68,0x3f,uVar4,*(undefined4 *)(iVar5 + 8),*(undefined4 *)(iVar5 + 4));
        }
        func_0x0c4c9490(*(undefined4 *)(iRam2011d1c0 + 0x14),auStack_68);
        func_0x0c4c8d60(*(undefined4 *)(iRam2011d1c0 + 0x14),0x2cb417c4,auStack_68);
      }
      iVar5 = FUN_0c3fb834();
      if (iVar5 != 0) {
        func_0x0c4c9188(*(undefined4 *)(iRam2011d1c0 + 0x18),3,0xfffffffa,0xce);
        func_0x0c4c8ef0(*(undefined4 *)(iRam2011d1c0 + 0x1c),*(undefined4 *)(iRam2011d1c0 + 0x18),
                        0x11,0xfffffffb,0);
        func_0x0c4c9188(*(undefined4 *)(iRam2011d1c0 + 0x14),3,0xfffffff6,0x123);
      }
      goto LAB_0c5703de;
    }
  }
  FUN_0c130d20(6,0x2cbdb7ac,0x2cbdac74,0x2cd37e34);
  iVar5 = iRam2011d1c0;
  uVar4 = func_0x0c4c8d58(*(undefined4 *)(iRam2011d1c0 + 4),0);
  iVar6 = iRam2011d1c0;
  *(undefined4 *)(iVar5 + 0x2c) = uVar4;
  func_0x0c4c7fa0(*(undefined4 *)(iVar6 + 0x2c),0x2cbdb7d4);
  func_0x0c4c9188(*(undefined4 *)(iRam2011d1c0 + 0x2c),2,0,0x55);
  iVar5 = iRam2011d1c0;
  uVar4 = func_0x0c4c8f30(*(undefined4 *)(iRam2011d1c0 + 4));
  iVar6 = iRam2011d1c0;
  *(undefined4 *)(iVar5 + 0x28) = uVar4;
  func_0x0c4c8420(*(undefined4 *)(iVar6 + 0x28),0x130);
  uVar15 = *(undefined4 *)(iRam2011d1c0 + 0x28);
  uVar4 = Keyboard(_FUN_0c570448);
  func_0x0c4c8e78(uVar15,uVar4,0);
  auStack_68[0] = CONCAT13(auStack_68[0]._3_1_,0x990000);
  auStack_68[0] = CONCAT22(auStack_68[0]._2_2_,0x9999);
  func_0x0c4c8a70(*(undefined4 *)(iRam2011d1c0 + 0x28),auStack_68[0],0);
  uVar15 = *(undefined4 *)(iRam2011d1c0 + 0x28);
  uVar4 = FUN_0c125c38(0x2cbdb800);
  func_0x0c4c9490(uVar15,uVar4);
  func_0x0c4c8830(*(undefined4 *)(iRam2011d1c0 + 0x28),2,0);
  func_0x0c4c9188(*(undefined4 *)(iRam2011d1c0 + 0x28),2,0,0xd5);
LAB_0c5703de:
  if (iStack_7c != 0) {
    FUN_0c5fc1fc();
  }
  return;
}


