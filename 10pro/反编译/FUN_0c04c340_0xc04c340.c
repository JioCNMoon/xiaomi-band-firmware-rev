// FUN_0c04c340 @ 0xc04c340  (thumb)

int FUN_0c04c340(undefined4 param_1,undefined4 *param_2,int *param_3)

{
  undefined8 uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 *puVar5;
  uint *puVar6;
  float *pfVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  uint uVar10;
  float *pfVar11;
  int iVar12;
  uint uVar13;
  undefined4 *puVar14;
  undefined4 uVar15;
  undefined4 uVar16;
  undefined4 uVar17;
  float *pfVar18;
  int iVar19;
  uint uVar20;
  undefined4 *puVar21;
  uint uVar22;
  uint uVar23;
  float *pfVar24;
  int iVar25;
  uint uVar26;
  int iVar27;
  uint uVar28;
  undefined4 *puVar29;
  int iVar30;
  undefined4 *puVar31;
  undefined4 *puVar32;
  undefined4 uVar33;
  int *piVar34;
  uint uVar35;
  undefined4 *puVar36;
  undefined4 extraout_s0;
  undefined4 extraout_s1;
  float fVar37;
  float fVar38;
  undefined8 uVar39;
  undefined8 uVar40;
  undefined8 uVar41;
  undefined8 uVar42;
  undefined8 uVar43;
  undefined8 uVar44;
  undefined8 uVar45;
  undefined8 uStack_f8;
  undefined8 uStack_f0;
  undefined8 uStack_e8;
  undefined4 uStack_d8;
  undefined4 uStack_d4;
  int iStack_cc;
  int iStack_c8;
  undefined8 uStack_98;
  undefined4 *puStack_84;
  undefined8 uStack_80;
  int iStack_74;
  int iStack_70;
  uint uStack_6c;
  int iStack_68;
  undefined4 uStack_64;
  int iStack_60;
  int iStack_5c;
  int iStack_58;
  ushort uStack_54;
  ushort uStack_52;
  uint uStack_50;
  undefined4 uStack_4c;
  undefined2 uStack_48;
  short sStack_46;
  undefined2 auStack_44 [4];
  
  iStack_70 = 0;
  uStack_6c = 0;
  iVar2 = func_0x0c04cbd4(param_1,1);
  if (iVar2 < 0) {
    puVar5 = (undefined4 *)func_0x0c04cffc();
    func_0x0c04cce4(3,0x2cc01034,iVar2,*puVar5);
    return -3;
  }
  iVar3 = func_0x0c04ce4c(iVar2,&iStack_68,0xc);
  if (iVar3 == 0xc) {
    iVar3 = iStack_60;
    func_0x0c04cce4(7,0x2cc01070,iStack_68,uStack_64,iStack_60);
    if ((iStack_68 != 0x46464952) || (iStack_60 != 0x45564157)) {
      func_0x0c04cce4(3,0x2cc0109c,iStack_68,iStack_60,iVar3);
      func_0x0c04cfdc(iVar2);
      FUN_0c04c0f8(0);
      return -5;
    }
    iVar4 = func_0x0c04ce4c(iVar2,&iStack_5c,0x18);
    if (iVar4 != 0x18) {
      puVar5 = (undefined4 *)func_0x0c04cffc();
      func_0x0c04cce4(3,0x2cc010c0,iVar4,*puVar5,iVar3);
      func_0x0c04cfdc(iVar2);
      FUN_0c04c0f8(0);
      return -4;
    }
    uVar22 = (uint)uStack_52;
    uVar23 = (uint)uStack_54;
    uVar10 = uStack_50;
    func_0x0c04cce4(7,0x2cc010e0,iStack_5c,iStack_58,uVar23,uVar22,uStack_50,uStack_4c);
    func_0x0c04cce4(7,0x2cc01128,uStack_48,sStack_46);
    if (iStack_5c != 0x20746d66) {
      func_0x0c04cce4(3,0x2cc01154,iStack_5c,0x20746d66,uVar23,uVar22,uVar10,uStack_4c);
      func_0x0c04cfdc(iVar2);
      FUN_0c04c0f8(0);
      return -6;
    }
    if (iStack_58 == 0x12) {
      func_0x0c04ce4c(iVar2,auStack_44,2);
    }
    else {
      auStack_44[0] = 0;
    }
    iVar3 = func_0x0c04ce4c(iVar2,&iStack_74,4);
    if (iVar3 == 4) {
      if (iStack_74 == 0x74636166) {
        func_0x0c04ce4c(iVar2,&iStack_74,4);
        iVar3 = func_0x0c04ce4c(iVar2,&iStack_74,4);
        if (iVar3 != 4) {
          puVar5 = (undefined4 *)func_0x0c04cffc();
          uVar8 = 0x2cc01190;
          goto LAB_0c04c3d6;
        }
      }
      if ((iStack_74 != 0x61746164) ||
         (iStack_70 = iStack_74, iVar3 = func_0x0c04ce4c(iVar2,&uStack_6c,4), iVar3 == 4)) {
        puVar6 = (uint *)lv_vg_lite_path_drop(&iStack_5c);
        if (puVar6 == (uint *)0x0) {
          func_0x0c04cce4(3,0x2cc011d0);
        }
        else {
          uVar10 = uStack_6c / puVar6[2];
          if (uVar10 == 0) {
            func_0x0c04cce4(3,0x2cc011f0);
            func_0x0c04cfdc(iVar2);
            FUN_0c04c0f8(puVar6);
            return -8;
          }
          iVar3 = func_0x0c04cdac(0x68,1);
          if (iVar3 != 0) {
            func_0x0c04cce4(3,0x2cc01210,uVar10);
            if ((int)uVar10 < 1) {
              iVar4 = 0;
              iStack_c8 = 4;
            }
            else {
              iVar4 = 0;
              uVar22 = 0;
              do {
                uVar23 = func_0x0c04ce4c(iVar2,puVar6[1],puVar6[2]);
                uVar28 = puVar6[2];
                if (uVar28 != uVar23) {
                  puVar5 = (undefined4 *)func_0x0c04cffc();
                  func_0x0c04cce4(3,0x2cc01238,uVar23,uVar28,*puVar5);
                  func_0x0c04cfdc(iVar2);
                  FUN_0c04c0f8(puVar6);
                  iStack_c8 = -4;
                  goto LAB_0c04cadc;
                }
                iStack_c8 = checkout_mishow_mode(puVar6,&iStack_5c);
                if (-1 < iStack_c8) {
                  uVar23 = *puVar6;
                  puVar29 = (undefined4 *)puVar6[3];
                  puVar5 = (undefined4 *)puVar6[5];
                  puVar36 = (undefined4 *)puVar6[6];
                  if (((puVar29 == (undefined4 *)0x0) || (puVar5 == (undefined4 *)0x0)) ||
                     (puVar36 == (undefined4 *)0x0)) {
                    func_0x0c04cce4(3,0x2cc00fe8);
                  }
                  else if ((uVar23 == 0) || ((uVar23 - 1 & uVar23) != 0)) {
                    func_0x0c04cce4(3,0x2cc01004);
                  }
                  else {
                    if ((uVar23 & 1) == 0) {
                      uVar28 = 0;
                      do {
                        uVar28 = uVar28 + 1;
                      } while ((1 << (uVar28 & 0xff) & uVar23) == 0);
                    }
                    else {
                      uVar28 = 0;
                    }
                    uVar35 = 0;
                    puVar31 = puVar29;
                    do {
                      puVar14 = puVar36;
                      puVar21 = puVar5;
                      if (uVar28 != 0) {
                        uVar26 = 0;
                        uVar13 = 0;
                        uVar20 = uVar35;
                        do {
                          uVar26 = uVar26 + 1;
                          uVar13 = uVar20 & 1 | uVar13 << 1;
                          uVar20 = uVar20 >> 1;
                        } while (uVar26 != uVar28);
                        puVar14 = puVar36 + uVar13;
                        puVar21 = puVar5 + uVar13;
                      }
                      puVar32 = puVar31 + 1;
                      uVar35 = uVar35 + 1;
                      *puVar21 = *puVar31;
                      *puVar14 = 0;
                      puVar31 = puVar32;
                    } while (puVar29 + uVar23 != puVar32);
                    if (uVar23 != 1) {
                      uStack_d8 = 0;
                      uStack_d4 = 0xbff00000;
                      uStack_f8 = 0x3ff0000000000000;
                      uStack_f0 = 0xbca1a62633145c07;
                      uStack_e8 = 0x3cb1a62633145c07;
                      iStack_cc = 2;
                      iVar4 = 1;
                      while( true ) {
                        uVar39 = func_0x0c04ceac(uStack_d8,uStack_d4,uStack_d8,uStack_d4);
                        uVar8 = (undefined4)((ulonglong)uVar39 >> 0x20);
                        if (iVar4 != 0) {
                          uVar28 = 0;
                          puVar29 = puVar36 + iVar4;
                          puVar31 = puVar5 + iVar4 * 2;
                          do {
                            uStack_98 = uStack_f0;
                            uVar9 = (int)uStack_e8;
                            uVar33 = (int)((ulonglong)uStack_e8 >> 0x20);
                            pfVar11 = (float *)(puVar29 + -iVar4);
                            pfVar18 = (float *)(puVar5 + uVar28);
                            puVar14 = puVar31 + -iVar4;
                            puStack_84 = puVar29;
                            uVar40 = CONCAT44(uStack_d4,uStack_d8);
                            uVar41 = uStack_f8;
                            do {
                              uVar1 = uVar40;
                              uVar40 = func_0x0c04d084((int)uVar1,(int)((ulonglong)uVar1 >> 0x20),
                                                       (int)uVar39,uVar8);
                              uVar40 = func_0x0c04cd2c((int)uVar40,(int)((ulonglong)uVar40 >> 0x20),
                                                       (int)uVar41,(int)((ulonglong)uVar41 >> 0x20))
                              ;
                              uVar15 = (undefined4)((ulonglong)uVar40 >> 0x20);
                              uVar41 = func_0x0c04d084((undefined4)uStack_98,uStack_98._4_4_,
                                                       (int)uVar39,uVar8);
                              uVar41 = func_0x0c04cd2c((int)uVar41,(int)((ulonglong)uVar41 >> 0x20),
                                                       uVar9,uVar33);
                              uVar9 = (undefined4)((ulonglong)uVar41 >> 0x20);
                              uVar42 = func_0x0c04d07c(*puVar14);
                              uVar33 = (undefined4)((ulonglong)uVar42 >> 0x20);
                              uVar43 = func_0x0c04d07c(*puStack_84);
                              uVar16 = (undefined4)((ulonglong)uVar43 >> 0x20);
                              uVar44 = func_0x0c04d084((int)uVar40,uVar15,(int)uVar42,uVar33);
                              uVar45 = func_0x0c04d084((int)uVar41,uVar9,(int)uVar43,uVar16);
                              uVar44 = func_0x0c04cd2c((int)uVar44,(int)((ulonglong)uVar44 >> 0x20),
                                                       (int)uVar45,(int)((ulonglong)uVar45 >> 0x20))
                              ;
                              uVar17 = (undefined4)((ulonglong)uVar44 >> 0x20);
                              uVar43 = func_0x0c04d084((int)uVar40,uVar15,(int)uVar43,uVar16);
                              uVar42 = func_0x0c04d084((int)uVar41,uVar9,(int)uVar42,uVar33);
                              uVar42 = func_0x0c04ceac((int)uVar43,(int)((ulonglong)uVar43 >> 0x20),
                                                       (int)uVar42,(int)((ulonglong)uVar42 >> 0x20))
                              ;
                              uVar33 = (undefined4)((ulonglong)uVar42 >> 0x20);
                              uVar43 = func_0x0c04d07c(*pfVar18);
                              func_0x0c04cd2c((int)uVar43,(int)((ulonglong)uVar43 >> 0x20),
                                              (int)uVar44,uVar17);
                              uVar9 = func_0x0c04cd4c();
                              puVar21 = puVar14 + 1;
                              *puVar14 = uVar9;
                              uVar43 = func_0x0c04d07c(*pfVar11);
                              func_0x0c04cd2c((int)uVar43,(int)((ulonglong)uVar43 >> 0x20),
                                              (int)uVar42,uVar33);
                              uVar9 = func_0x0c04cd4c();
                              *puStack_84 = uVar9;
                              fVar37 = (float)func_0x0c04cd4c((int)uVar44,uVar17);
                              *pfVar18 = *pfVar18 + fVar37;
                              fVar37 = (float)func_0x0c04cd4c((int)uVar42,uVar33);
                              *pfVar11 = *pfVar11 + fVar37;
                              uVar9 = (undefined4)uStack_98;
                              uVar33 = uStack_98._4_4_;
                              pfVar11 = pfVar11 + 1;
                              pfVar18 = pfVar18 + 1;
                              puVar14 = puVar21;
                              uStack_98 = uVar41;
                              puStack_84 = puStack_84 + 1;
                              uVar41 = uVar1;
                            } while (puVar31 != puVar21);
                            uVar28 = uVar28 + iStack_cc;
                            puVar29 = puVar29 + iStack_cc;
                            puVar31 = puVar31 + iStack_cc;
                          } while (uVar28 < uVar23);
                        }
                        if (uVar23 < (uint)(iStack_cc << 1)) break;
                        uVar39 = func_0x0c04cdd4(iStack_cc << 1);
                        uVar39 = func_0x0c04d034(0x54442d18,0x401921fb,(int)uVar39,
                                                 (int)((ulonglong)uVar39 >> 0x20));
                        uVar8 = (undefined4)uVar39;
                        uVar9 = func_0x0c04d084(uVar8,(int)((ulonglong)uVar39 >> 0x20),0,0xc0000000)
                        ;
                        uStack_e8 = func_0x0c04d054(uVar9);
                        uStack_f0 = func_0x0c04d054(uVar8);
                        uStack_f8 = func_0x0c04cbc4(uVar9);
                        func_0x0c04cbc4(uVar8);
                        iVar4 = iStack_cc;
                        iStack_cc = iStack_cc << 1;
                        uStack_d8 = extraout_s0;
                        uStack_d4 = extraout_s1;
                      }
                    }
                  }
                  pfVar18 = (float *)puVar6[6];
                  pfVar11 = (float *)puVar6[7];
                  pfVar24 = (float *)puVar6[5];
                  if (((pfVar24 == (float *)0x0) || (pfVar18 == (float *)0x0)) ||
                     (pfVar11 == (float *)0x0)) {
                    func_0x0c04cce4(3,0x2cc00fe8);
                  }
                  else if ((int)*puVar6 / 2 != 0) {
                    pfVar7 = pfVar24 + (int)*puVar6 / 2;
                    do {
                      fVar38 = *pfVar18;
                      pfVar18 = pfVar18 + 1;
                      fVar37 = *pfVar24;
                      pfVar24 = pfVar24 + 1;
                      *pfVar11 = fVar38 * fVar38 + fVar37 * fVar37;
                      pfVar11 = pfVar11 + 1;
                    } while (pfVar7 != pfVar24);
                  }
                  if (sStack_46 == 8) {
                    uStack_80 = 0x40cf808000000000;
                  }
                  else {
                    uStack_80 = 0x41cfff8000800000;
                  }
                  iVar27 = 0;
                  iVar4 = 0;
                  piVar34 = (int *)0x2cd451a8;
                  uVar23 = uStack_50 >> 1;
                  do {
                    piVar34 = piVar34 + 1;
                    iVar30 = iVar27 * 4;
                    if (*piVar34 < (int)uVar23) {
                      uVar39 = func_0x0c04d07c(*(undefined4 *)
                                                (puVar6[7] + ((*puVar6 * *piVar34) / uStack_50) * 4)
                                              );
                      uVar8 = func_0x0c04d034((int)uVar39,(int)((ulonglong)uVar39 >> 0x20),
                                              (undefined4)uStack_80,uStack_80._4_4_);
                      uVar39 = func_0x0c04ce6c(uVar8);
                      func_0x0c04d084((int)uVar39,(int)((ulonglong)uVar39 >> 0x20),0,0x40340000);
                      uVar8 = func_0x0c04d094();
                      *(undefined4 *)(puVar6[8] + iVar27 * 4) = uVar8;
                    }
                    else {
                      *(undefined4 *)(puVar6[8] + iVar27 * 4) = 0;
                    }
                    iVar19 = iVar4 << 2;
                    iVar12 = *(int *)(puVar6[8] + iVar30);
                    iVar25 = *(int *)(puVar6[8] + iVar4 * 4);
                    if (iVar25 < iVar12) {
                      iVar4 = iVar27;
                    }
                    iVar27 = iVar27 + 1;
                    if (iVar12 <= iVar25) {
                      iVar30 = iVar19;
                    }
                  } while (iVar27 != 0x1a);
                  *puVar6 = 0;
                  *(int *)(iVar3 + iVar30) = *(int *)(iVar3 + iVar30) + 1;
                  func_0x0c04cce4(7,0x2cc0125c,uVar22,*(undefined4 *)(iVar4 * 4 + 0x2cd451ac));
                }
                uVar22 = uVar22 + 1;
              } while (uVar10 != uVar22);
            }
            iVar30 = 0;
            iVar27 = 0;
            puVar5 = (undefined4 *)0x2cd451a8;
            piVar34 = (int *)(iVar3 + -4);
            do {
              piVar34 = piVar34 + 1;
              iVar12 = iVar30;
              iVar19 = *piVar34;
              if (*piVar34 <= iVar27) {
                iVar12 = iVar4;
                iVar19 = iVar27;
              }
              iVar27 = iVar19;
              puVar5 = puVar5 + 1;
              iVar30 = iVar30 + 1;
              func_0x0c04cce4(7,0x2cc0127c,*puVar5);
              iVar4 = iVar12;
            } while (iVar30 != 0x1a);
            if (param_2 != (undefined4 *)0x0) {
              *param_2 = *(undefined4 *)(iVar12 * 4 + 0x2cd451ac);
            }
            if (param_3 != (int *)0x0) {
              *param_3 = (iVar27 * 100) / (int)uVar10;
            }
            func_0x0c04cce4(7,0x2cc01294);
            func_0x0c04cfdc(iVar2);
            FUN_0c04c0f8(puVar6);
LAB_0c04cadc:
            func_0x0c04cdfc(iVar3);
            return iStack_c8;
          }
        }
        func_0x0c04cfdc(iVar2);
        FUN_0c04c0f8(puVar6);
        return -7;
      }
      puVar5 = (undefined4 *)func_0x0c04cffc();
      uVar8 = 0x2cc011b0;
    }
    else {
      puVar5 = (undefined4 *)func_0x0c04cffc();
      uVar8 = 0x2cc01170;
    }
  }
  else {
    puVar5 = (undefined4 *)func_0x0c04cffc();
    uVar8 = 0x2cc01050;
  }
LAB_0c04c3d6:
  func_0x0c04cce4(3,uVar8,iVar3,*puVar5);
  func_0x0c04cfdc(iVar2);
  FUN_0c04c0f8(0);
  return -4;
}


