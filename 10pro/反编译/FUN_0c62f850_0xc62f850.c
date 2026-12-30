// FUN_0c62f850 @ 0xc62f850  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_0c62f850(int param_1,int param_2)

{
  ushort uVar1;
  uint ******ppppppuVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  undefined4 *puVar6;
  undefined4 uVar7;
  uint uVar8;
  uint ******ppppppuVar9;
  undefined4 uVar10;
  int *piVar11;
  uint extraout_r1;
  int iVar12;
  uint *******pppppppuVar13;
  uint uVar14;
  uint *******pppppppuVar15;
  int iVar16;
  uint *******pppppppuVar17;
  undefined4 *puVar18;
  uint *puVar19;
  uint ******ppppppuVar20;
  uint *****pppppuVar21;
  uint *****pppppuStack_f4;
  undefined4 auStack_f0 [9];
  uint *****pppppuStack_cc;
  undefined4 auStack_c8 [8];
  uint *****apppppuStack_a8 [3];
  uint ******ppppppuStack_9c;
  undefined4 *puStack_98;
  undefined4 *puStack_94;
  uint ******ppppppuStack_90;
  uint *****pppppuStack_8c;
  uint ******ppppppuStack_88;
  uint ******ppppppuStack_84;
  byte bStack_7d;
  int iStack_7c;
  int iStack_78;
  uint auStack_74 [3];
  uint auStack_68 [4];
  uint ******appppppuStack_58 [2];
  int iStack_50;
  undefined4 uStack_4c;
  undefined8 uStack_48;
  int iStack_40;
  
  pppppppuVar17 = (uint *******)apppppuStack_a8;
  if (param_1 != 1) {
    if ((param_1 < 2) ||
       (apppppuStack_a8[0] = (uint *****)func_0x0c4c9518(*(undefined4 *)(param_2 + 4),0x2cc081f0),
       (uint ******)apppppuStack_a8[0] != (uint ******)0x0)) {
      FUN_0c12ab30(0x2cc08268);
      return 0xffffffea;
    }
    appppppuStack_58[0] = (uint ******)apppppuStack_a8[0];
    FUN_0c6303e4(_FUN_0c62fb68);
    iStack_40 = 0x134;
    uStack_48 = FUN_0c22987c();
    iVar3 = FUN_0c2296fc(0x2cd481f0,&uStack_48,appppppuStack_58,1);
    if (iVar3 < 0) {
      puVar6 = (undefined4 *)FUN_0c1245bc();
      uVar7 = FUN_0c630440(_FUN_0c62fb94,*puVar6);
      return uVar7;
    }
    cRam2012559d = '\0';
    uRam2012559c = 1;
    iVar4 = FUN_0c129a10(auStack_68,0,&UNK_0c6ef35d,0);
    if (-1 < iVar4) {
      if (cRam2012559d == '\0') {
        uVar14 = (uint)uRam2cd481f4;
        do {
          iStack_40 = iStack_40 + 1;
          uStack_48 = FUN_0c22987c();
          uVar5 = FUN_0c2297a0(iVar3,&uStack_48,uVar14);
          if (uVar14 != uVar5) {
            FUN_0c630440(0x2cc08250);
            FUN_0c229650(iVar3);
            return 0xffffffff;
          }
          FUN_0c135d0c(1000);
        } while (cRam2012559d == '\0');
      }
      if (-1 < (int)auStack_68[0]) {
        FUN_0c229650(iVar3);
        return uRam20125598;
      }
    }
    FUN_0c630440(0x2cc08090);
    FUN_0c229650(iVar3);
    return 0xffffffff;
  }
  auStack_68[0] = 0;
  FUN_0c6303e4(0x2cc07cd4);
  iStack_50 = 0;
  apppppuStack_a8[0] = (uint *****)0x0;
  iVar3 = FUN_0c2296fc(0x2cd48200,appppppuStack_58,auStack_68,1);
  if (iVar3 < 0) {
    puVar6 = (undefined4 *)FUN_0c1245bc();
    iVar3 = FUN_0c630440(0x2cc07ab0,*puVar6);
  }
  else {
    iVar4 = FUN_0c2297ac(0x2cd48200,0);
    if (-1 < iVar4) {
      uVar5 = (uint)uRam2cd48204;
      iStack_40 = param_1;
      uVar14 = FUN_0c2297c4(iVar4,&uStack_48,uVar5);
      if (uVar14 == uVar5) {
        if (iStack_50 == iStack_40) {
          iVar16 = FUN_0c22981c(iVar4,auStack_74);
          if (iVar16 == 0) {
            if ((auStack_74[0] & 0xff) == 0) {
              iStack_50 = 2;
              uVar8 = FUN_0c2297a0(iVar3,appppppuStack_58,uVar14);
              if (uVar14 == uVar8) {
                iVar16 = FUN_0c22981c(iVar4,auStack_74);
                if (iVar16 == 0) {
                  if ((auStack_74[0] & 0xff) == 0) {
                    FUN_0c630440(0x2cc07d20);
                  }
                  else {
                    uVar14 = FUN_0c2297c4(iVar4,&uStack_48,uVar5);
                    if (uVar5 == uVar14) {
                      if (iStack_50 != iStack_40) {
                        FUN_0c630440(0x2cc07d4c);
                      }
                    }
                    else {
                      puVar6 = (undefined4 *)FUN_0c1245bc();
                      FUN_0c630440(0x2cc07d38,*puVar6);
                    }
                  }
                }
                else {
                  FUN_0c630440(0x2cc07d10);
                }
              }
              else {
                FUN_0c630440(0x2cc07d00);
              }
            }
            else {
              FUN_0c630440(0x2cc07be0);
            }
          }
          else {
            FUN_0c630440(0x2cc07cf0);
          }
        }
        else {
          FUN_0c630440(0x2cc07bbc);
        }
      }
      else {
        puVar6 = (undefined4 *)FUN_0c1245bc();
        FUN_0c630440(0x2cc07ba8,*puVar6);
      }
      iVar3 = FUN_0c229650(iVar3);
      if (iVar3 != 0) {
        FUN_0c630440(0x2cc07d70,iVar3);
      }
      iVar3 = FUN_0c229650(iVar4);
      if (iVar3 != 0) {
        FUN_0c630440(0x2cc07da4,iVar3);
        goto LAB_0c62fa50;
      }
      FUN_0c6303e4(0x2cc07d8c);
      goto LAB_0c62f9ae;
    }
    FUN_0c229650(iVar3);
    puVar6 = (undefined4 *)FUN_0c1245bc();
    iVar3 = FUN_0c630440(0x2cc07b7c,*puVar6);
  }
  if (iVar3 == 0) {
LAB_0c62f9ae:
    puVar6 = auStack_c8;
    appppppuStack_58[0] = (uint ******)0x0;
    do {
      ppppppuVar9 = appppppuStack_58[0];
      uVar7 = FUN_0c2297ac(0x2cd48200,appppppuStack_58[0]);
      puVar6[(int)ppppppuVar9] = uVar7;
      appppppuStack_58[0] = (uint ******)((int)appppppuStack_58[0] + 1);
    } while ((int)appppppuStack_58[0] < 10);
    appppppuStack_58[0] = (uint ******)0x0;
    do {
      iVar3 = FUN_0c2298e8(0x2cd48200);
      if (iVar3 == 0) {
        FUN_0c630440(0x2cc07dc0);
        goto LAB_0c62f9fc;
      }
      appppppuStack_58[0] = (uint ******)((int)appppppuStack_58[0] + 1);
    } while ((int)appppppuStack_58[0] < 10);
    appppppuStack_58[0] = (uint ******)0x0;
    do {
      ppppppuVar9 = appppppuStack_58[0];
      uVar7 = FUN_0c2296fc(0x2cd48200,0,appppppuStack_58,1,0);
      auStack_f0[(int)ppppppuVar9] = uVar7;
      appppppuStack_58[0] = (uint ******)((int)appppppuStack_58[0] + 1);
    } while ((int)appppppuStack_58[0] < 10);
    appppppuStack_58[0] = (uint ******)0x0;
LAB_0c62fb46:
    iVar3 = FUN_0c2298e8(0x2cd48200,appppppuStack_58[0]);
    if (iVar3 == 0) goto LAB_0c62fb3c;
    FUN_0c630440(0x2cc07dd8);
LAB_0c62f9fc:
    iVar3 = -1;
    goto LAB_0c62fa00;
  }
  goto LAB_0c62fa50;
LAB_0c62fb3c:
  appppppuStack_58[0] = (uint ******)((int)appppppuStack_58[0] + 1);
  if (9 < (int)appppppuStack_58[0]) goto LAB_0c62fdb8;
  goto LAB_0c62fb46;
LAB_0c62fdb8:
  pppppuStack_8c = (uint *****)&pppppuStack_cc;
  ppppppuStack_84 = &pppppuStack_f4;
  uVar14 = (uint)uRam2cd48204;
  ppppppuStack_88 = &pppppuStack_cc;
  appppppuStack_58[0] = (uint ******)0x0;
  ppppppuStack_9c = (uint ******)0x0;
  puStack_98 = auStack_f0;
  puStack_94 = puVar6;
  ppppppuStack_90 = apppppuStack_a8;
  do {
    iVar3 = 0;
    do {
      ppppppuVar9 = ppppppuStack_88;
      iVar4 = 0;
      pppppppuVar17 = (uint *******)ppppppuStack_84;
      do {
        iStack_40 = (int)appppppuStack_58[0] + iVar4;
        uStack_48 = FUN_0c22987c();
        pppppppuVar17 = pppppppuVar17 + 1;
        FUN_0c2297a0(*pppppppuVar17,&uStack_48,uVar14);
        iVar4 = iVar4 + iVar3;
      } while (pppppppuVar17 != (uint *******)ppppppuVar9);
      iVar4 = 0;
      iVar16 = 0;
      ppppppuVar9 = (uint ******)pppppuStack_8c;
      do {
        ppppppuVar9 = ppppppuVar9 + 1;
        pppppuVar21 = *ppppppuVar9;
        auStack_68[0] = auStack_68[0] & 0xffffff00;
        FUN_0c22981c(pppppuVar21,auStack_68);
        pppppppuVar17 = (uint *******)ppppppuStack_90;
        puVar6 = puStack_94;
        puVar18 = puStack_98;
        if ((auStack_68[0] & 0xff) == 0) {
          ppppppuStack_84 = ppppppuStack_9c;
          FUN_0c630440(0x2cc07df0,iVar4);
LAB_0c62ff56:
          iVar3 = -1;
          pppppppuVar13 = (uint *******)ppppppuStack_84;
          goto LAB_0c62fe74;
        }
        uVar5 = FUN_0c2297c4(pppppuVar21,&uStack_48,uVar14);
        pppppppuVar17 = (uint *******)ppppppuStack_90;
        puVar6 = puStack_94;
        puVar18 = puStack_98;
        if (uVar5 != uVar14) {
          ppppppuStack_84 = ppppppuStack_9c;
          FUN_0c630440(0x2cc07e04,iVar4);
          goto LAB_0c62ff56;
        }
        iVar12 = iVar16 + (int)appppppuStack_58[0];
        iVar16 = iVar16 + iVar3;
        if (iStack_40 != iVar12) {
          ppppppuStack_84 = ppppppuStack_9c;
          FUN_0c630440(0x2cc07e18,iVar4);
          goto LAB_0c62ff56;
        }
        iVar4 = iVar4 + 1;
      } while (iVar4 != 10);
      iVar3 = iVar3 + 1;
    } while (iVar3 != 10);
    appppppuStack_58[0] = (uint ******)((int)appppppuStack_58[0] + 1);
  } while ((int)appppppuStack_58[0] < 2);
  iVar3 = 0;
  pppppppuVar13 = (uint *******)ppppppuStack_9c;
LAB_0c62fe74:
  appppppuStack_58[0] = (uint ******)0x0;
  do {
    FUN_0c229650(puVar18[(int)pppppppuVar13]);
    pppppppuVar13 = (uint *******)((int)appppppuStack_58[0] + 1);
    appppppuStack_58[0] = (uint ******)pppppppuVar13;
  } while ((int)pppppppuVar13 < 10);
LAB_0c62fa00:
  appppppuStack_58[0] = (uint ******)0x0;
  do {
    FUN_0c229650(puVar6[(int)appppppuStack_58[0]]);
    appppppuStack_58[0] = (uint ******)((int)appppppuStack_58[0] + 1);
  } while ((int)appppppuStack_58[0] < 10);
  if (iVar3 == 0) {
    FUN_0c6303e4(0x2cc07e30);
    auStack_74[0] = 1;
    iStack_78 = iVar3;
    FUN_0c6303e4(0x2cc07e48);
    *pppppppuVar17 = (uint ******)0x0;
    ppppppuVar9 = (uint ******)FUN_0c2296fc(0x2cd481f8,auStack_68,&iStack_78,1);
    appppppuStack_58[0] = ppppppuVar9;
    if (iStack_78 == 0) {
      *pppppppuVar17 = (uint ******)0x0;
      uVar7 = FUN_0c2296fc(0x2cd481f8,auStack_68,auStack_74,1);
      appppppuStack_58[1] = (uint ******)uVar7;
      if (auStack_74[0] == 1) {
        uVar5 = (uint)uRam2cd481fc;
        auStack_68[2] = 0x67;
        uVar14 = FUN_0c2297a0(ppppppuVar9,auStack_68,uVar5);
        if (uVar14 == uVar5) {
          auStack_68[2] = 0xcb;
          uVar5 = FUN_0c2297a0(uVar7,auStack_68,uVar14);
          if (uVar14 == uVar5) {
            uVar7 = FUN_0c2297ac(0x2cd481f8,0);
            uVar5 = FUN_0c2297c4(uVar7,&uStack_48,uVar14);
            if (uVar14 == uVar5) {
              if (iStack_40 == 0x67) {
                uVar10 = FUN_0c2297ac(0x2cd481f8,1);
                uVar5 = FUN_0c2297c4(uVar10,&uStack_48,uVar14);
                if (uVar14 == uVar5) {
                  if (iStack_40 == 0xcb) {
                    FUN_0c229650(uVar7);
                    FUN_0c229650(uVar10);
                    iVar3 = FUN_0c6303e4(0x2cc07f08);
                  }
                  else {
                    iVar3 = FUN_0c630440(0x2cc07eec);
                  }
                }
                else {
                  puVar6 = (undefined4 *)FUN_0c1245bc();
                  iVar3 = FUN_0c630440(0x2cc07ed4,*puVar6);
                }
              }
              else {
                iVar3 = FUN_0c630440(0x2cc07eb8);
              }
            }
            else {
              puVar6 = (undefined4 *)FUN_0c1245bc();
              iVar3 = FUN_0c630440(0x2cc07ea0,*puVar6);
            }
          }
          else {
            iVar3 = FUN_0c630440(0x2cc07e90);
          }
        }
        else {
          iVar3 = FUN_0c630440(0x2cc07e80);
        }
      }
      else {
        iVar3 = FUN_0c630440(0x2cc07e70,auStack_74[0]);
      }
    }
    else {
      iVar3 = FUN_0c630440(0x2cc07e60);
    }
    if (iVar3 != 0) goto LAB_0c62fa50;
    iStack_78 = 2;
    auStack_74[0] = 3;
    FUN_0c6303e4(0x2cc07f20);
    iVar3 = FUN_0c2297ac(0x2cd481f8,2);
    if (iVar3 < 0) {
      iVar3 = FUN_0c630440(0x2cc07f58);
    }
    else {
      *pppppppuVar17 = (uint ******)0x0;
      iVar3 = FUN_0c2296fc(0x2cd481f8,auStack_68,&iStack_78,1);
      iStack_50 = iVar3;
      if (iStack_78 == 2) {
        *pppppppuVar17 = (uint ******)0x0;
        uVar7 = FUN_0c2296fc(0x2cd481f8,auStack_68,auStack_74,1);
        uStack_4c = uVar7;
        if (auStack_74[0] == 3) {
          uVar5 = (uint)uRam2cd481fc;
          auStack_68[2] = 0xcc;
          uVar14 = FUN_0c2297a0(iVar3,auStack_68,uVar5);
          if (uVar14 == uVar5) {
            auStack_68[2] = 0x130;
            uVar5 = FUN_0c2297a0(uVar7,auStack_68,uVar14);
            if (uVar14 == uVar5) {
              uVar7 = FUN_0c2297ac(0x2cd481f8,2);
              uVar5 = FUN_0c2297c4(uVar7,&uStack_48,uVar14);
              if (uVar14 == uVar5) {
                if (iStack_40 == 0xcc) {
                  uVar7 = FUN_0c2297ac(0x2cd481f8,3);
                  uVar5 = FUN_0c2297c4(uVar7,&uStack_48,uVar14);
                  if (uVar14 == uVar5) {
                    if (iStack_40 == 0x130) {
                      iVar3 = FUN_0c6303e4(0x2cc08014);
                    }
                    else {
                      iVar3 = FUN_0c630440(0x2cc07ff8);
                    }
                  }
                  else {
                    puVar6 = (undefined4 *)FUN_0c1245bc();
                    iVar3 = FUN_0c630440(0x2cc07fe0,*puVar6);
                  }
                }
                else {
                  iVar3 = FUN_0c630440(0x2cc07fc4);
                }
              }
              else {
                puVar6 = (undefined4 *)FUN_0c1245bc();
                iVar3 = FUN_0c630440(0x2cc07fac,*puVar6);
              }
            }
            else {
              iVar3 = FUN_0c630440(0x2cc07f9c);
            }
          }
          else {
            iVar3 = FUN_0c630440(0x2cc07f8c);
          }
        }
        else {
          iVar3 = FUN_0c630440(0x2cc07f7c,auStack_74[0]);
        }
      }
      else {
        iVar3 = FUN_0c630440(0x2cc07f6c,iStack_78);
      }
    }
    if (iVar3 != 0) goto LAB_0c62fa50;
    FUN_0c6303e4(0x2cc08030);
    pppppppuVar13 = appppppuStack_58;
    do {
      pppppppuVar15 = pppppppuVar13 + 1;
      iVar3 = FUN_0c229650(*pppppppuVar13);
      if (iVar3 != 0) {
        iVar3 = FUN_0c630440(0x2cc08044,iVar3);
        if (iVar3 != 0) goto LAB_0c62fa50;
        break;
      }
      pppppppuVar13 = pppppppuVar15;
    } while (pppppppuVar15 != (uint *******)&uStack_48);
    iVar3 = _FUN_0c62fec4;
    iVar4 = 0;
    FUN_0c6303e4(0x2cc08060);
    cRam201255a4 = '\0';
    puVar19 = auStack_68;
    do {
      uVar14 = FUN_0c2297ac(iVar3,iVar4);
      iVar4 = iVar4 + 1;
      *puVar19 = uVar14;
      puVar19 = puVar19 + 1;
    } while (iVar4 != 3);
    FUN_0c129854(auStack_74);
    iStack_7c = FUN_0c129ef0(0);
    iStack_7c = iStack_7c + -5;
    FUN_0c1298c8(auStack_74,&iStack_7c);
    iVar3 = FUN_0c129a10(&iStack_78,auStack_74,&UNK_0c6ef1c5,0);
    if (iVar3 < 0) {
      FUN_0c129880(auStack_74);
      FUN_0c630440(0x2cc08090);
LAB_0c6301ec:
      FUN_0c229650(auStack_68[0]);
      FUN_0c229650(auStack_68[1]);
      FUN_0c229650(auStack_68[2]);
      goto LAB_0c62fa50;
    }
    FUN_0c129880(auStack_74);
    uVar14 = extraout_r1;
    pppppppuVar13 = (uint *******)&uStack_48;
    if (cRam201255a4 == '\0') {
      ppppppuStack_88 = (uint ******)pppppppuVar17;
      ppppppuStack_84 = (uint ******)&uStack_48;
      iVar3 = 0;
      ppppppuVar9 = (uint ******)0x0;
      ppppppuVar20 = (uint ******)0x0;
      do {
        uVar5 = auStack_68[iVar3];
        bStack_7d = 0;
        FUN_0c135d0c(1000);
        FUN_0c22981c(uVar5,&bStack_7d);
        uVar14 = (uint)bStack_7d;
        if (uVar14 != 0) {
          uVar1 = *(ushort *)(_FUN_0c62fec4 + 4);
          uStack_48 = 0;
          iStack_40 = 0;
          uVar14 = FUN_0c2297c4(uVar5,ppppppuStack_84,(uint)uVar1);
          if (uVar14 != uVar1) {
            puVar6 = (undefined4 *)FUN_0c1245bc();
            FUN_0c630440(0x2cc080a8,*puVar6);
            goto LAB_0c6301ec;
          }
          ppppppuVar2 = uStack_48._4_4_;
          if ((uStack_48._4_4_ < ppppppuVar9 ||
               (uint)((int)ppppppuVar9 - (int)uStack_48._4_4_) <
               (uint)((uint ******)uStack_48 <= ppppppuVar20)) &&
             (ppppppuVar20 != (uint ******)0x0 || ppppppuVar9 != (uint ******)0x0)) {
            *pppppppuVar17 = (uint ******)uStack_48;
            pppppppuVar17[1] = ppppppuVar2;
            FUN_0c630440(0x2cc080b8,ppppppuVar2,ppppppuVar20,ppppppuVar9);
            goto LAB_0c6301ec;
          }
          uVar14 = (iVar3 + 1) * 0x55555556;
          iVar3 = (iVar3 + 1) % 3;
          ppppppuVar9 = uStack_48._4_4_;
          ppppppuVar20 = (uint ******)uStack_48;
        }
        pppppppuVar13 = (uint *******)ppppppuStack_84;
      } while (cRam201255a4 == '\0');
    }
    FUN_0c229650(auStack_68[0],uVar14);
    FUN_0c229650(auStack_68[1]);
    FUN_0c229650(auStack_68[2]);
    FUN_0c6303e4(0x2cc080e4);
    iVar3 = FUN_0c62f594();
    if (iVar3 != 0) goto LAB_0c62fa50;
    FUN_0c6303e4(0x2cc08110);
    iVar3 = FUN_0c2297ac(0x2cd481d8,0);
    if (iVar3 < 0) {
      puVar6 = (undefined4 *)FUN_0c1245bc();
      iVar3 = FUN_0c630440(0x2cc07b7c,*puVar6);
    }
    else {
      do {
        FUN_0c22981c(iVar3,&bStack_7d);
        if (bStack_7d == 0) break;
        FUN_0c2297c4(iVar3,auStack_68,uRam2cd481dc);
      } while (bStack_7d != 0);
      iVar16 = 0;
      cRam201255a4 = '\0';
      FUN_0c129854(auStack_74);
      iStack_7c = FUN_0c129f0c(0);
      iStack_7c = iStack_7c + 5;
      FUN_0c1298c8(auStack_74,&iStack_7c);
      iVar4 = FUN_0c129a10(&iStack_78,auStack_74,&UNK_0c6ef2a9,0);
      if (iVar4 < 0) {
        FUN_0c229650(iVar3);
        FUN_0c129880(auStack_74);
        iVar3 = FUN_0c630440(0x2cc08134);
      }
      else {
        FUN_0c129880(auStack_74);
        uStack_48 = CONCAT44(1,iVar3);
        while (cRam201255a4 == '\0') {
          iVar4 = FUN_0c110d1c(pppppppuVar13,1,500);
          if (iVar4 == 0) {
            if (cRam201255a4 == '\0') {
              FUN_0c229650(iVar3);
              iVar3 = FUN_0c630440(0x2cc0814c);
              goto LAB_0c630178;
            }
            break;
          }
          if ((iVar4 < 0) && (piVar11 = (int *)FUN_0c1245bc(), *piVar11 != 4)) {
            FUN_0c229650(iVar3);
            puVar6 = (undefined4 *)FUN_0c1245bc();
            iVar3 = FUN_0c630440(0x2cc0815c,iVar4,*puVar6);
            goto LAB_0c630178;
          }
          if (iStack_40 << 0x1f < 0) {
            FUN_0c2297c4(iVar3,auStack_68,uRam2cd481dc);
            if (auStack_68[2] != iVar16) {
              FUN_0c229650(iVar3);
              iVar3 = FUN_0c630440(0x2cc08170,auStack_68[2],iVar16);
              goto LAB_0c630178;
            }
            iVar16 = iVar16 + 1;
          }
        }
        if (iRam201255a0 == iVar16) {
          FUN_0c229650(iVar3);
          goto LAB_0c63017e;
        }
        FUN_0c229650(iVar3);
        iVar3 = FUN_0c630440(0x2cc08190,iRam201255a0,iVar16);
      }
    }
LAB_0c630178:
    if (iVar3 == 0) {
LAB_0c63017e:
      FUN_0c12ab30(0x2cc081d8);
      return 0;
    }
  }
LAB_0c62fa50:
  FUN_0c12ab30(0x2cc081e4);
  return 0xffffffff;
}


