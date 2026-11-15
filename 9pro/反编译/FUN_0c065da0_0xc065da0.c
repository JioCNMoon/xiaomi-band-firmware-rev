//  @ 0xc065da0  (thumb)

/* WARNING: Type propagation algorithm not settling */

undefined8 FUN_0c065da0(byte *param_1,undefined4 *param_2,int param_3)

{
  byte bVar1;
  bool bVar2;
  bool bVar3;
  undefined4 *puVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  byte *pbVar8;
  byte *pbVar9;
  uint uVar10;
  uint uVar11;
  byte *pbVar12;
  undefined4 uVar13;
  int iVar14;
  undefined4 uVar15;
  uint uVar16;
  int iVar17;
  undefined4 uVar18;
  undefined4 uVar19;
  bool bVar20;
  bool bVar21;
  undefined8 uVar22;
  longlong lVar23;
  undefined8 uVar24;
  undefined8 uVar25;
  longlong lVar26;
  uint uStack_74;
  uint uStack_70;
  int iStack_68;
  byte *pbStack_60;
  byte *apbStack_5c [4];
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  
  uVar10 = 0xfffffbce;
  if (param_3 == 2) {
    uStack_70 = 0x35;
  }
  else {
    uVar10 = 0xffffff6b;
    uStack_70 = 0x18;
  }
  do {
    bVar1 = *param_1;
    pbVar8 = param_1;
    uVar22 = SeApi_WiredEnable_lower_layer(bVar1,param_1 + 1);
    param_1 = (byte *)((ulonglong)uVar22 >> 0x20);
  } while ((int)uVar22 != 0);
  bVar2 = false;
  if (bVar1 != 0x2b) {
    if (bVar1 != 0x2d) goto LAB_0c065de2;
    bVar2 = true;
  }
  pbVar8 = pbVar8 + 1;
LAB_0c065de2:
  iVar6 = 0;
  pbVar12 = (byte *)0x2c5e413f;
  while( true ) {
    pbVar9 = pbVar8 + 1;
    if ((*pbVar8 | 0x20) != *pbVar12) break;
    iVar6 = iVar6 + 1;
    pbVar8 = pbVar9;
    pbVar12 = pbVar12 + 1;
    if (iVar6 == 8) {
LAB_0c065e52:
      if (param_2 != (undefined4 *)0x0) {
        *param_2 = pbVar9;
      }
      if (bVar2) {
        uVar22 = 0xfff0000000000000;
      }
      else {
        uVar22 = 0x7ff0000000000000;
      }
      return uVar22;
    }
  }
  pbVar9 = pbVar8;
  if (iVar6 == 3) goto LAB_0c065e52;
  pbVar8 = pbVar8 + -iVar6;
  if ((*pbVar8 | 0x20) == 0x6e) {
    if ((pbVar8[1] | 0x20) == 0x61) {
      if ((pbVar8[2] | 0x20) == 0x6e) {
        if (param_2 != (undefined4 *)0x0) {
          *param_2 = pbVar8 + 3;
        }
        return 0x7ff8000000000000;
      }
      iVar6 = 2;
      pbVar8 = pbVar8 + 2;
    }
    else {
      iVar6 = 1;
      pbVar8 = pbVar8 + 1;
    }
  }
  else {
    iVar6 = 0;
  }
  pbVar8 = pbVar8 + -iVar6;
  if ((*pbVar8 == 0x30) && ((pbVar8[1] | 0x20) == 0x78)) {
    bVar21 = false;
    bVar1 = pbVar8[2];
    apbStack_5c[1] = pbVar8 + 3;
    while (uVar11 = (uint)bVar1, uVar11 == 0x30) {
      bVar21 = true;
      bVar1 = *apbStack_5c[1];
      apbStack_5c[1] = apbStack_5c[1] + 1;
    }
    if (uVar11 == 0x2e) {
      uVar16 = 0;
      iVar6 = 0;
      bVar1 = *apbStack_5c[1];
      while( true ) {
        apbStack_5c[1] = apbStack_5c[1] + 1;
        uVar11 = (uint)bVar1;
        if (uVar11 != 0x30) break;
        bVar20 = uVar16 == 0;
        uVar16 = uVar16 - 1;
        bVar1 = *apbStack_5c[1];
        bVar21 = true;
        iVar6 = iVar6 - (uint)bVar20;
      }
      bVar20 = true;
    }
    else {
      bVar20 = false;
      uVar16 = 0;
      iVar6 = 0;
    }
    uVar25 = 0x3ff0000000000000;
    uVar22 = 0;
    uVar7 = 0;
    iVar17 = 0;
    bVar3 = false;
    iStack_68 = 0;
    while( true ) {
      uVar13 = (undefined4)((ulonglong)uVar22 >> 0x20);
      if (0x39 < uVar11) break;
      if (uVar11 == 0x2e) {
        if (bVar20) goto LAB_0c065ed8;
        bVar20 = true;
        uVar16 = uVar7;
        iVar6 = iVar17;
      }
      else {
        iVar5 = uVar11 - 0x30;
LAB_0c065f56:
        if (iVar17 < (int)(uint)(uVar7 < 8)) {
          iStack_68 = iVar5 + iStack_68 * 0x10;
        }
        else {
          uVar15 = (undefined4)((ulonglong)uVar25 >> 0x20);
          if (iVar17 < (int)(uint)(uVar7 < 0xe)) {
            uVar25 = func_0x0c4860d8((int)uVar25,uVar15,0,0x3fb00000);
            uVar24 = func_0x0c486004(iVar5);
            uVar24 = func_0x0c4860d8((int)uVar24,(int)((ulonglong)uVar24 >> 0x20),(int)uVar25,
                                     (int)((ulonglong)uVar25 >> 0x20));
            uVar22 = func_0x0c485d6c((int)uVar22,uVar13,(int)uVar24,(int)((ulonglong)uVar24 >> 0x20)
                                    );
          }
          else if ((iVar5 != 0) && (!bVar3)) {
            uVar24 = func_0x0c4860d8((int)uVar25,uVar15,0,0x3fe00000);
            uVar22 = func_0x0c485d6c((int)uVar22,uVar13,(int)uVar24,(int)((ulonglong)uVar24 >> 0x20)
                                    );
            bVar3 = true;
          }
        }
        bVar21 = 0xfffffffe < uVar7;
        uVar7 = uVar7 + 1;
        iVar17 = iVar17 + (uint)bVar21;
        bVar21 = true;
      }
      uVar11 = (uint)*apbStack_5c[1];
      apbStack_5c[1] = apbStack_5c[1] + 1;
    }
    if ((uVar11 | 0x20) < 0x67) {
      iVar5 = (uVar11 | 0x20) - 0x57;
      goto LAB_0c065f56;
    }
LAB_0c065ed8:
    if (!bVar21) {
      if (bVar20) {
        pbStack_60 = apbStack_5c[1] + -3;
      }
      else {
        pbStack_60 = apbStack_5c[1] + -2;
      }
      if (param_2 == (undefined4 *)0x0) goto LAB_0c065ef0;
LAB_0c065fe0:
      *param_2 = pbStack_60;
      goto LAB_0c065ef0;
    }
    if (!bVar20) {
      iVar6 = iVar17;
      uVar16 = uVar7;
    }
    for (; iVar17 < (int)(uint)(uVar7 < 8); iVar17 = iVar17 + (uint)bVar21) {
      bVar21 = 0xfffffffe < uVar7;
      uVar7 = uVar7 + 1;
      iStack_68 = iStack_68 << 4;
    }
    if (((uVar11 | 0x20) != 0x70) ||
       (lVar23 = func_0x0c45b772(apbStack_5c + 1), lVar23 == -0x8000000000000000)) {
      lVar23 = 0;
      apbStack_5c[1] = apbStack_5c[1] + -1;
    }
    if (param_2 != (undefined4 *)0x0) {
      *param_2 = apbStack_5c[1];
    }
    if (iStack_68 == 0) goto LAB_0c065ef0;
    lVar23 = lVar23 + CONCAT44((iVar6 + -1 + (uint)(7 < uVar16)) * 4 | uVar16 - 8 >> 0x1e,
                               (uVar16 - 8) * 4);
    uVar16 = (uint)lVar23;
    iVar17 = (int)((ulonglong)lVar23 >> 0x20);
    uVar11 = -uVar10;
    iVar6 = (int)uVar11 >> 0x1f;
    if ((int)((iVar6 - iVar17) - (uint)(uVar11 < uVar16)) < 0 !=
        (SBORROW4(iVar6,iVar17) != SBORROW4(iVar6 - iVar17,(uint)(uVar11 < uVar16))))
    goto LAB_0c066056;
    uVar11 = uVar10 - 0x6a;
    iVar6 = (int)uVar11 >> 0x1f;
    if ((int)((iVar17 - iVar6) - (uint)(uVar16 < uVar11)) < 0 ==
        (SBORROW4(iVar17,iVar6) != SBORROW4(iVar17 - iVar6,(uint)(uVar16 < uVar11)))) {
      while( true ) {
        uVar15 = (undefined4)((ulonglong)uVar22 >> 0x20);
        uVar13 = (undefined4)uVar22;
        iVar6 = (int)((ulonglong)lVar23 >> 0x20);
        uStack_74 = (uint)lVar23;
        if (iStack_68 < 0) break;
        iStack_68 = iStack_68 * 2;
        iVar17 = func_0x0c4865e4(uVar13,uVar15,0,0x3fe00000);
        if (iVar17 != 0) {
          iStack_68 = iStack_68 + 1;
          uVar22 = func_0x0c485d68(uVar13,uVar15,0,0x3ff00000);
        }
        uVar22 = func_0x0c485d6c(uVar13,uVar15,(int)uVar22,(int)((ulonglong)uVar22 >> 0x20));
        lVar23 = CONCAT44(iVar6 - (uint)(uStack_74 == 0),uStack_74 - 1);
      }
      if (((int)(((iVar6 + (uint)(0xffffffdf < uStack_74)) - ((int)uVar10 >> 0x1f)) -
                (uint)(uStack_74 + 0x20 < uVar10)) <
           (int)(uint)((uStack_74 + 0x20) - uVar10 < uStack_70)) &&
         (uStack_70 = (0x20 - uVar10) + uStack_74, (int)uStack_70 < 0)) {
        uStack_70 = 0;
LAB_0c06610e:
        uVar10 = 0x54 - uStack_70;
        uVar25 = 0x3ff0000000000000;
        uVar24 = 0x4000000000000000;
        if ((int)uVar10 < 0) {
          uVar10 = -uVar10;
          uVar25 = 0x3ff0000000000000;
          uVar24 = 0x4000000000000000;
        }
        do {
          uVar19 = (undefined4)((ulonglong)uVar24 >> 0x20);
          uVar18 = (undefined4)uVar24;
          if ((int)(uVar10 << 0x1f) < 0) {
            uVar25 = func_0x0c4860d8((int)uVar25,(int)((ulonglong)uVar25 >> 0x20),uVar18,uVar19);
          }
          uVar24 = func_0x0c4860d8(uVar18,uVar19,uVar18,uVar19);
          uVar10 = uVar10 >> 1;
        } while (uVar10 != 0);
        if ((((int)uStack_70 < 0x20) && (iVar17 = func_0x0c4865a8(uVar13,uVar15,0,0), iVar17 == 0))
           && (-1 < iStack_68 << 0x1f)) {
          uVar22 = 0;
          iStack_68 = iStack_68 + 1;
        }
      }
      else {
        if ((int)uStack_70 < 0x35) goto LAB_0c06610e;
        uVar25 = 0;
      }
      uVar13 = (undefined4)((ulonglong)uVar25 >> 0x20);
      uVar24 = func_0x0c485fe4(iStack_68);
      uVar24 = func_0x0c485d6c((int)uVar24,(int)((ulonglong)uVar24 >> 0x20),(int)uVar25,uVar13);
      uVar22 = func_0x0c485d6c((int)uVar24,(int)((ulonglong)uVar24 >> 0x20),(int)uVar22,
                               (int)((ulonglong)uVar22 >> 0x20));
      uVar22 = func_0x0c485d68((int)uVar22,(int)((ulonglong)uVar22 >> 0x20),(int)uVar25,uVar13);
      iVar17 = func_0x0c4865a8((int)uVar22,(int)((ulonglong)uVar22 >> 0x20),0,0);
      if (iVar17 != 0) {
        puVar4 = (undefined4 *)nfc_app_bridge_sem_timedwait();
        *puVar4 = 0x22;
      }
      lVar26 = lVar23;
      if (lVar23 < 0) {
        lVar26 = CONCAT44(-iVar6 - (uint)(uStack_74 != 0),-uStack_74);
      }
      uVar25 = 0x4000000000000000;
      while( true ) {
        uVar15 = (undefined4)((ulonglong)uVar25 >> 0x20);
        uVar13 = (undefined4)uVar25;
        if (lVar26 == 0) break;
        if ((int)lVar26 << 0x1f < 0) {
          if (lVar23 < 0) {
            uVar22 = func_0x0c48632c();
          }
          else {
            uVar22 = func_0x0c4860d8((int)uVar22,(int)((ulonglong)uVar22 >> 0x20),uVar13,uVar15);
          }
        }
        uVar25 = func_0x0c4860d8(uVar13,uVar15,uVar13,uVar15);
        lVar26 = lVar26 >> 1;
      }
      goto LAB_0c0661d8;
    }
LAB_0c0663da:
    puVar4 = (undefined4 *)nfc_app_bridge_sem_timedwait();
    *puVar4 = 0x22;
  }
  else {
    uVar10 = 0;
    apbStack_5c[1] = pbRam2c5e491c;
    apbStack_5c[2] = (byte *)uRam2c5e4920;
    apbStack_5c[3] = (byte *)uRam2c5e4924;
    uStack_4c = uRam2c5e4928;
    uStack_48 = uRam2c5e492c;
    uStack_44 = uRam2c5e4930;
    uStack_40 = uRam2c5e4934;
    uStack_3c = uRam2c5e4938;
    pbStack_60 = pbVar8;
    func_0x0c45b7d8(&pbStack_60);
    iVar6 = 0;
    bVar1 = *pbStack_60;
    while( true ) {
      pbStack_60 = pbStack_60 + 1;
      pbVar12 = pbStack_60;
      uVar11 = (uint)bVar1;
      if (9 < uVar11 - 0x30) break;
      bVar21 = 0xfffffffe < uVar10;
      uVar10 = uVar10 + 1;
      bVar1 = *pbStack_60;
      iVar6 = iVar6 + (uint)bVar21;
    }
    uVar16 = uVar10;
    iVar17 = iVar6;
    if (uVar11 == 0x2e) {
      apbStack_5c[0] = pbStack_60;
      iVar5 = func_0x0c45b7d8(&pbStack_60);
      if (iVar5 == 0) {
        bVar1 = *pbVar12;
        pbStack_60 = pbVar12;
        while( true ) {
          pbStack_60 = pbStack_60 + 1;
          uVar11 = (uint)bVar1;
          iVar14 = uVar10 - uVar16;
          iVar5 = (iVar6 - iVar17) - (uint)(uVar10 < uVar16);
          if (9 < uVar11 - 0x30) break;
          bVar21 = 0xfffffffe < uVar16;
          uVar16 = uVar16 + 1;
          bVar1 = *pbStack_60;
          iVar17 = iVar17 + (uint)bVar21;
        }
        goto LAB_0c0662ac;
      }
      iVar14 = 0;
      iVar5 = 0;
      uVar16 = uVar10 + 1;
      uVar11 = (uint)*pbStack_60;
      iVar17 = iVar6 + (uint)(0xfffffffe < uVar10);
      pbStack_60 = pbStack_60 + 1;
LAB_0c06652e:
      lVar23 = CONCAT44(iVar5,iVar14);
      if ((uVar11 | 0x20) == 0x65) {
        lVar26 = func_0x0c45b772(&pbStack_60);
        lVar23 = lVar26 + lVar23;
        iVar6 = (int)((ulonglong)lVar23 >> 0x20);
        bVar21 = (uint)lVar23 < 0x851eb853;
        if ((int)((iVar6 + 0x147ae15) - (uint)bVar21) < 0 !=
            (SBORROW4(iVar6,-0x147ae15) != SBORROW4(iVar6 + 0x147ae15,(uint)bVar21))) {
          if (param_2 != (undefined4 *)0x0) goto LAB_0c065fe0;
          goto LAB_0c065ef0;
        }
      }
      else {
        pbStack_60 = pbStack_60 + -1;
      }
      if (param_2 != (undefined4 *)0x0) {
        *param_2 = pbStack_60;
      }
      uVar10 = 0;
      iVar6 = 0;
      uVar22 = 0;
      bVar21 = false;
      pbStack_60 = pbVar8;
LAB_0c066304:
      do {
        uVar13 = (undefined4)((ulonglong)uVar22 >> 0x20);
        uVar11 = (uint)*pbStack_60;
        uVar7 = uVar11 - 0x30;
        if (9 < uVar7) {
          if (uVar11 - 0x61 < 6) {
            iVar5 = -0x57;
          }
          else {
            if (5 < uVar11 - 0x41) goto LAB_0c066312;
            iVar5 = -0x37;
          }
          uVar7 = uVar11 + iVar5;
          if ((int)uVar7 < 10) goto LAB_0c066368;
          goto LAB_0c066392;
        }
        if ((int)uVar7 < 10) {
LAB_0c066368:
          iVar6 = iVar6 * 10 + uVar7;
          if (uVar11 != 0x2e) {
            uVar10 = uVar10 + 1;
            pbStack_60 = pbStack_60 + 1;
            if (uVar10 == 9) {
              uVar22 = func_0x0c4860d8((int)uVar22,uVar13,0,0x41cdcd65);
              uVar25 = func_0x0c485fe4(iVar6);
              uVar22 = func_0x0c485d6c((int)uVar25,(int)((ulonglong)uVar25 >> 0x20),(int)uVar22,
                                       (int)((ulonglong)uVar22 >> 0x20));
              iVar6 = 0;
              uVar10 = 0;
            }
            goto LAB_0c066304;
          }
        }
        else {
LAB_0c066312:
          if (uVar11 != 0x2e) goto LAB_0c066392;
        }
        if (bVar21) goto LAB_0c066392;
        pbStack_60 = pbStack_60 + 1;
        apbStack_5c[0] = pbStack_60;
        iVar5 = func_0x0c45b7d8(apbStack_5c);
        if (iVar5 != 0) {
          pbStack_60 = apbStack_5c[0];
LAB_0c066392:
          if ((iVar17 < (int)(uint)(uVar16 < 9)) && (lVar23 == 0)) {
            uVar22 = func_0x0c485fe4(iVar6);
            goto LAB_0c0661d8;
          }
          lVar26 = lVar23 + CONCAT44(iVar17,uVar16);
          uVar11 = (uint)lVar26;
          iVar17 = (int)((ulonglong)lVar26 >> 0x20);
          if ((int)(uint)(uVar11 < 0x135) <= iVar17) {
LAB_0c066056:
            puVar4 = (undefined4 *)nfc_app_bridge_sem_timedwait();
            *puVar4 = 0x22;
            uVar22 = func_0x0c4860d8(0xffffffff,0x7fefffff);
            goto LAB_0c0661d8;
          }
          if ((int)((iVar17 + 1) - (uint)(uVar11 < 0xfffffecd)) < 0 ==
              (SBORROW4(iVar17,-1) != SBORROW4(iVar17 + 1,(uint)(uVar11 < 0xfffffecd)))) {
            if (uVar10 % 9 != 0) {
              uVar25 = func_0x0c486004(apbStack_5c[uVar10 % 9]);
              uVar22 = func_0x0c4860d8((int)uVar25,(int)((ulonglong)uVar25 >> 0x20),(int)uVar22,
                                       uVar13);
              uVar25 = func_0x0c485fe4(iVar6);
              uVar22 = func_0x0c485d6c((int)uVar25,(int)((ulonglong)uVar25 >> 0x20),(int)uVar22,
                                       (int)((ulonglong)uVar22 >> 0x20));
            }
            lVar26 = lVar23;
            if (lVar23 < 0) {
              lVar26 = CONCAT44(-(int)((ulonglong)lVar23 >> 0x20) - (uint)((int)lVar23 != 0),
                                -(int)lVar23);
            }
            uVar25 = 0x4024000000000000;
            while( true ) {
              uVar15 = (undefined4)((ulonglong)uVar25 >> 0x20);
              uVar13 = (undefined4)uVar25;
              if (lVar26 == 0) break;
              if ((int)lVar26 << 0x1f < 0) {
                if (lVar23 < 0) {
                  uVar22 = func_0x0c48632c();
                }
                else {
                  uVar22 = func_0x0c4860d8((int)uVar22,(int)((ulonglong)uVar22 >> 0x20),uVar13,
                                           uVar15);
                }
              }
              uVar25 = func_0x0c4860d8(uVar13,uVar15,uVar13,uVar15);
              lVar26 = lVar26 >> 1;
            }
            goto LAB_0c0661d8;
          }
          goto LAB_0c0663da;
        }
        bVar21 = true;
      } while( true );
    }
    iVar14 = 0;
    iVar5 = iVar14;
LAB_0c0662ac:
    if (uVar16 != 0 || iVar17 != 0) goto LAB_0c06652e;
    if (param_2 != (undefined4 *)0x0) {
      pbStack_60 = pbStack_60 + -1;
      goto LAB_0c065fe0;
    }
  }
LAB_0c065ef0:
  uVar22 = 0;
LAB_0c0661d8:
  if (!bVar2) {
    return uVar22;
  }
  return CONCAT44((int)((ulonglong)uVar22 >> 0x20) + -0x80000000,(int)uVar22);
}


