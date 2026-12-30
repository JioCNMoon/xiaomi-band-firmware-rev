// FUN_0c62fb40 @ 0xc62fb40  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_0c62fb40(int param_1,int param_2)

{
  ushort uVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int *piVar5;
  undefined4 *puVar6;
  uint extraout_r1;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  int iVar10;
  int iVar11;
  undefined4 *puVar12;
  int unaff_r5;
  int unaff_r6;
  undefined4 *puVar13;
  int iVar14;
  int unaff_r7;
  uint uVar15;
  int unaff_r9;
  uint *unaff_r10;
  uint uVar16;
  char in_NG;
  undefined1 in_ZR;
  char in_OV;
  undefined8 uVar17;
  
  while (*(int *)(unaff_r7 + 0x48) = param_2, (bool)in_ZR || in_NG != in_OV) {
    iVar2 = FUN_0c2298e8();
    if (iVar2 != 0) {
      FUN_0c630440(0x2cc07dd8);
      iVar2 = -1;
      goto LAB_0c62fa00;
    }
    param_2 = *(int *)(unaff_r7 + 0x48) + 1;
    in_OV = SBORROW4(param_2,9);
    in_NG = *(int *)(unaff_r7 + 0x48) + -8 < 0;
    param_1 = 0;
    in_ZR = param_2 == 9;
  }
  *(int *)(unaff_r7 + 0x14) = unaff_r5 + -4;
  *(int *)(unaff_r7 + 0xc) = unaff_r5;
  *(uint **)(unaff_r7 + 0x10) = unaff_r10;
  *(int *)(unaff_r7 + 4) = param_1;
  *(int *)(unaff_r7 + 8) = unaff_r9;
  *(int *)(unaff_r7 + 0x1c) = unaff_r9 + -4;
  uVar7 = (uint)*(ushort *)(unaff_r6 + 4);
  *(int *)(unaff_r7 + 0x48) = param_1;
  *(int *)(unaff_r7 + 0x18) = unaff_r9 + 0x24;
  do {
    iVar2 = 0;
    do {
      iVar10 = 0;
      puVar6 = *(undefined4 **)(unaff_r7 + 0x1c);
      puVar12 = *(undefined4 **)(unaff_r7 + 0x18);
      while( true ) {
        *(int *)(unaff_r7 + 0x60) = param_1 + iVar10;
        uVar17 = FUN_0c22987c();
        *(undefined8 *)(unaff_r7 + 0x58) = uVar17;
        puVar6 = puVar6 + 1;
        FUN_0c2297a0(*puVar6,unaff_r7 + 0x58,uVar7);
        iVar10 = iVar10 + iVar2;
        if (puVar6 == puVar12) break;
        param_1 = *(int *)(unaff_r7 + 0x48);
      }
      iVar10 = 0;
      iVar14 = 0;
      puVar6 = *(undefined4 **)(unaff_r7 + 0x14);
      do {
        puVar6 = puVar6 + 1;
        uVar3 = *puVar6;
        *(undefined1 *)(unaff_r7 + 0x38) = 0;
        FUN_0c22981c(uVar3,unaff_r7 + 0x38);
        if (*(char *)(unaff_r7 + 0x38) == '\0') {
          unaff_r5 = *(int *)(unaff_r7 + 0xc);
          unaff_r10 = *(uint **)(unaff_r7 + 0x10);
          *(undefined4 *)(unaff_r7 + 0x1c) = *(undefined4 *)(unaff_r7 + 4);
          iVar14 = *(int *)(unaff_r7 + 8);
          FUN_0c630440(0x2cc07df0,iVar10);
          iVar10 = *(int *)(unaff_r7 + 0x1c);
LAB_0c62ff56:
          iVar2 = -1;
          goto LAB_0c62fe74;
        }
        uVar15 = FUN_0c2297c4(uVar3,unaff_r7 + 0x58,uVar7);
        if (uVar15 != uVar7) {
          unaff_r5 = *(int *)(unaff_r7 + 0xc);
          unaff_r10 = *(uint **)(unaff_r7 + 0x10);
          *(undefined4 *)(unaff_r7 + 0x1c) = *(undefined4 *)(unaff_r7 + 4);
          iVar14 = *(int *)(unaff_r7 + 8);
          FUN_0c630440(0x2cc07e04,iVar10);
          iVar10 = *(int *)(unaff_r7 + 0x1c);
          goto LAB_0c62ff56;
        }
        param_1 = *(int *)(unaff_r7 + 0x48);
        iVar11 = iVar14 + param_1;
        iVar14 = iVar14 + iVar2;
        if (*(int *)(unaff_r7 + 0x60) != iVar11) {
          unaff_r5 = *(int *)(unaff_r7 + 0xc);
          unaff_r10 = *(uint **)(unaff_r7 + 0x10);
          *(undefined4 *)(unaff_r7 + 0x1c) = *(undefined4 *)(unaff_r7 + 4);
          iVar14 = *(int *)(unaff_r7 + 8);
          FUN_0c630440(0x2cc07e18,iVar10);
          iVar10 = *(int *)(unaff_r7 + 0x1c);
          goto LAB_0c62ff56;
        }
        iVar10 = iVar10 + 1;
      } while (iVar10 != 10);
      iVar2 = iVar2 + 1;
    } while (iVar2 != 10);
    param_1 = param_1 + 1;
    *(int *)(unaff_r7 + 0x48) = param_1;
  } while (param_1 < 2);
  iVar2 = 0;
  unaff_r5 = *(int *)(unaff_r7 + 0xc);
  unaff_r10 = *(uint **)(unaff_r7 + 0x10);
  iVar10 = *(int *)(unaff_r7 + 4);
  iVar14 = *(int *)(unaff_r7 + 8);
LAB_0c62fe74:
  *(undefined4 *)(unaff_r7 + 0x48) = 0;
  do {
    FUN_0c229650(*(undefined4 *)(iVar14 + iVar10 * 4));
    iVar10 = *(int *)(unaff_r7 + 0x48) + 1;
    *(int *)(unaff_r7 + 0x48) = iVar10;
  } while (iVar10 < 10);
LAB_0c62fa00:
  iVar10 = 0;
  *(undefined4 *)(unaff_r7 + 0x48) = 0;
  do {
    FUN_0c229650(*(undefined4 *)(unaff_r5 + iVar10 * 4));
    iVar10 = *(int *)(unaff_r7 + 0x48) + 1;
    *(int *)(unaff_r7 + 0x48) = iVar10;
  } while (iVar10 < 10);
  if (iVar2 == 0) {
    FUN_0c6303e4(0x2cc07e30);
    *(undefined4 *)(unaff_r7 + 0x28) = 0;
    *(undefined4 *)(unaff_r7 + 0x2c) = 1;
    FUN_0c6303e4(0x2cc07e48);
    *unaff_r10 = 0;
    uVar3 = FUN_0c2296fc(0x2cd481f8,unaff_r7 + 0x38,unaff_r7 + 0x28,1);
    *(undefined4 *)(unaff_r7 + 0x48) = uVar3;
    if (*(int *)(unaff_r7 + 0x28) == 0) {
      *unaff_r10 = 0;
      uVar4 = FUN_0c2296fc(0x2cd481f8,unaff_r7 + 0x38,unaff_r7 + 0x2c,1);
      *(undefined4 *)(unaff_r7 + 0x4c) = uVar4;
      if (*(int *)(unaff_r7 + 0x2c) == 1) {
        uVar15 = (uint)uRam2cd481fc;
        *(undefined4 *)(unaff_r7 + 0x40) = 0x67;
        uVar7 = FUN_0c2297a0(uVar3,unaff_r7 + 0x38,uVar15);
        if (uVar7 == uVar15) {
          *(undefined4 *)(unaff_r7 + 0x40) = 0xcb;
          uVar15 = FUN_0c2297a0(uVar4,unaff_r7 + 0x38,uVar7);
          if (uVar7 == uVar15) {
            uVar3 = FUN_0c2297ac(0x2cd481f8,0);
            uVar15 = FUN_0c2297c4(uVar3,unaff_r7 + 0x58,uVar7);
            if (uVar7 == uVar15) {
              if (*(int *)(unaff_r7 + 0x60) == 0x67) {
                uVar4 = FUN_0c2297ac(0x2cd481f8,1);
                uVar15 = FUN_0c2297c4(uVar4,unaff_r7 + 0x58,uVar7);
                if (uVar7 == uVar15) {
                  if (*(int *)(unaff_r7 + 0x60) == 0xcb) {
                    FUN_0c229650(uVar3);
                    FUN_0c229650(uVar4);
                    iVar2 = FUN_0c6303e4(0x2cc07f08);
                  }
                  else {
                    iVar2 = FUN_0c630440(0x2cc07eec);
                  }
                }
                else {
                  puVar6 = (undefined4 *)FUN_0c1245bc();
                  iVar2 = FUN_0c630440(0x2cc07ed4,*puVar6);
                }
              }
              else {
                iVar2 = FUN_0c630440(0x2cc07eb8);
              }
            }
            else {
              puVar6 = (undefined4 *)FUN_0c1245bc();
              iVar2 = FUN_0c630440(0x2cc07ea0,*puVar6);
            }
          }
          else {
            iVar2 = FUN_0c630440(0x2cc07e90);
          }
        }
        else {
          iVar2 = FUN_0c630440(0x2cc07e80);
        }
      }
      else {
        iVar2 = FUN_0c630440(0x2cc07e70,*(int *)(unaff_r7 + 0x2c));
      }
    }
    else {
      iVar2 = FUN_0c630440(0x2cc07e60);
    }
    if (iVar2 != 0) goto LAB_0c62f924;
    *(undefined4 *)(unaff_r7 + 0x28) = 2;
    *(undefined4 *)(unaff_r7 + 0x2c) = 3;
    FUN_0c6303e4(0x2cc07f20);
    iVar2 = FUN_0c2297ac(0x2cd481f8,2);
    if (iVar2 < 0) {
      iVar2 = FUN_0c630440(0x2cc07f58);
    }
    else {
      *unaff_r10 = 0;
      uVar3 = FUN_0c2296fc(0x2cd481f8,unaff_r7 + 0x38,unaff_r7 + 0x28,1);
      *(undefined4 *)(unaff_r7 + 0x50) = uVar3;
      if (*(int *)(unaff_r7 + 0x28) == 2) {
        *unaff_r10 = 0;
        uVar4 = FUN_0c2296fc(0x2cd481f8,unaff_r7 + 0x38,unaff_r7 + 0x2c,1);
        *(undefined4 *)(unaff_r7 + 0x54) = uVar4;
        if (*(int *)(unaff_r7 + 0x2c) == 3) {
          uVar15 = (uint)uRam2cd481fc;
          *(undefined4 *)(unaff_r7 + 0x40) = 0xcc;
          uVar7 = FUN_0c2297a0(uVar3,unaff_r7 + 0x38,uVar15);
          if (uVar7 == uVar15) {
            *(undefined4 *)(unaff_r7 + 0x40) = 0x130;
            uVar15 = FUN_0c2297a0(uVar4,unaff_r7 + 0x38,uVar7);
            if (uVar7 == uVar15) {
              uVar3 = FUN_0c2297ac(0x2cd481f8,2);
              uVar15 = FUN_0c2297c4(uVar3,unaff_r7 + 0x58,uVar7);
              if (uVar7 == uVar15) {
                if (*(int *)(unaff_r7 + 0x60) == 0xcc) {
                  uVar3 = FUN_0c2297ac(0x2cd481f8,3);
                  uVar15 = FUN_0c2297c4(uVar3,unaff_r7 + 0x58,uVar7);
                  if (uVar7 == uVar15) {
                    if (*(int *)(unaff_r7 + 0x60) == 0x130) {
                      iVar2 = FUN_0c6303e4(0x2cc08014);
                    }
                    else {
                      iVar2 = FUN_0c630440(0x2cc07ff8);
                    }
                  }
                  else {
                    puVar6 = (undefined4 *)FUN_0c1245bc();
                    iVar2 = FUN_0c630440(0x2cc07fe0,*puVar6);
                  }
                }
                else {
                  iVar2 = FUN_0c630440(0x2cc07fc4);
                }
              }
              else {
                puVar6 = (undefined4 *)FUN_0c1245bc();
                iVar2 = FUN_0c630440(0x2cc07fac,*puVar6);
              }
            }
            else {
              iVar2 = FUN_0c630440(0x2cc07f9c);
            }
          }
          else {
            iVar2 = FUN_0c630440(0x2cc07f8c);
          }
        }
        else {
          iVar2 = FUN_0c630440(0x2cc07f7c,*(int *)(unaff_r7 + 0x2c));
        }
      }
      else {
        iVar2 = FUN_0c630440(0x2cc07f6c,*(int *)(unaff_r7 + 0x28));
      }
    }
    if (iVar2 != 0) goto LAB_0c62f924;
    FUN_0c6303e4(0x2cc08030);
    puVar12 = (undefined4 *)(unaff_r7 + 0x58);
    puVar6 = (undefined4 *)(unaff_r7 + 0x48);
    do {
      puVar13 = puVar6 + 1;
      iVar2 = FUN_0c229650(*puVar6);
      if (iVar2 != 0) {
        iVar2 = FUN_0c630440(0x2cc08044,iVar2);
        if (iVar2 != 0) goto LAB_0c62f924;
        break;
      }
      puVar6 = puVar13;
    } while (puVar13 != puVar12);
    iVar2 = _FUN_0c62fec4;
    iVar10 = 0;
    FUN_0c6303e4(0x2cc08060);
    cRam201255a4 = '\0';
    puVar6 = (undefined4 *)(unaff_r7 + 0x38);
    do {
      uVar3 = FUN_0c2297ac(iVar2,iVar10);
      iVar10 = iVar10 + 1;
      *puVar6 = uVar3;
      puVar6 = puVar6 + 1;
    } while (iVar10 != 3);
    FUN_0c129854(unaff_r7 + 0x2c);
    iVar2 = FUN_0c129ef0(0);
    *(int *)(unaff_r7 + 0x24) = iVar2 + -5;
    FUN_0c1298c8(unaff_r7 + 0x2c,unaff_r7 + 0x24);
    iVar2 = FUN_0c129a10(unaff_r7 + 0x28,unaff_r7 + 0x2c,&UNK_0c6ef1c5,0);
    if (iVar2 < 0) {
      FUN_0c129880(unaff_r7 + 0x2c);
      FUN_0c630440(0x2cc08090);
LAB_0c6301ec:
      FUN_0c229650(*(undefined4 *)(unaff_r7 + 0x38));
      FUN_0c229650(*(undefined4 *)(unaff_r7 + 0x3c));
      FUN_0c229650(*(undefined4 *)(unaff_r7 + 0x40));
      goto LAB_0c62f924;
    }
    FUN_0c129880(unaff_r7 + 0x2c);
    uVar7 = extraout_r1;
    if (cRam201255a4 == '\0') {
      *(uint **)(unaff_r7 + 0x18) = unaff_r10;
      *(undefined4 **)(unaff_r7 + 0x1c) = puVar12;
      iVar2 = 0;
      uVar15 = 0;
      uVar16 = 0;
      do {
        uVar3 = *(undefined4 *)(unaff_r7 + iVar2 * 4 + 0x38);
        *(undefined1 *)(unaff_r7 + 0x23) = 0;
        FUN_0c135d0c(1000);
        FUN_0c22981c(uVar3,unaff_r7 + 0x23);
        uVar7 = (uint)*(byte *)(unaff_r7 + 0x23);
        uVar8 = uVar15;
        uVar9 = uVar16;
        if (uVar7 != 0) {
          uVar1 = *(ushort *)(_FUN_0c62fec4 + 4);
          *(undefined8 *)(unaff_r7 + 0x58) = 0;
          *(undefined4 *)(unaff_r7 + 0x60) = 0;
          uVar7 = FUN_0c2297c4(uVar3,*(undefined4 *)(unaff_r7 + 0x1c),(uint)uVar1);
          if (uVar7 != uVar1) {
            puVar6 = (undefined4 *)FUN_0c1245bc();
            FUN_0c630440(0x2cc080a8,*puVar6);
            goto LAB_0c6301ec;
          }
          uVar9 = *(uint *)(unaff_r7 + 0x58);
          uVar8 = *(uint *)(unaff_r7 + 0x5c);
          if ((uVar8 < uVar15 || uVar15 - uVar8 < (uint)(uVar9 <= uVar16)) &&
             (uVar16 != 0 || uVar15 != 0)) {
            *unaff_r10 = uVar9;
            unaff_r10[1] = uVar8;
            FUN_0c630440(0x2cc080b8,uVar8,uVar16,uVar15);
            goto LAB_0c6301ec;
          }
          uVar7 = (iVar2 + 1) * 0x55555556;
          iVar2 = (iVar2 + 1) % 3;
        }
        uVar15 = uVar8;
        uVar16 = uVar9;
      } while (cRam201255a4 == '\0');
      puVar12 = *(undefined4 **)(unaff_r7 + 0x1c);
    }
    FUN_0c229650(*(undefined4 *)(unaff_r7 + 0x38),uVar7);
    FUN_0c229650(*(undefined4 *)(unaff_r7 + 0x3c));
    FUN_0c229650(*(undefined4 *)(unaff_r7 + 0x40));
    FUN_0c6303e4(0x2cc080e4);
    iVar2 = FUN_0c62f594();
    if (iVar2 != 0) goto LAB_0c62f924;
    FUN_0c6303e4(0x2cc08110);
    iVar2 = FUN_0c2297ac(0x2cd481d8,0);
    if (iVar2 < 0) {
      puVar6 = (undefined4 *)FUN_0c1245bc();
      iVar2 = FUN_0c630440(0x2cc07b7c,*puVar6);
    }
    else {
      do {
        FUN_0c22981c(iVar2,unaff_r7 + 0x23);
        if (*(char *)(unaff_r7 + 0x23) == '\0') break;
        FUN_0c2297c4(iVar2,unaff_r7 + 0x38,uRam2cd481dc);
      } while (*(char *)(unaff_r7 + 0x23) != '\0');
      iVar14 = 0;
      cRam201255a4 = '\0';
      FUN_0c129854(unaff_r7 + 0x2c);
      iVar10 = FUN_0c129f0c(0);
      *(int *)(unaff_r7 + 0x24) = iVar10 + 5;
      FUN_0c1298c8(unaff_r7 + 0x2c,unaff_r7 + 0x24);
      iVar10 = FUN_0c129a10(unaff_r7 + 0x28,unaff_r7 + 0x2c,&UNK_0c6ef2a9,0);
      if (iVar10 < 0) {
        FUN_0c229650(iVar2);
        FUN_0c129880(unaff_r7 + 0x2c);
        iVar2 = FUN_0c630440(0x2cc08134);
      }
      else {
        FUN_0c129880(unaff_r7 + 0x2c);
        *(int *)(unaff_r7 + 0x58) = iVar2;
        *(undefined4 *)(unaff_r7 + 0x5c) = 1;
        while (cRam201255a4 == '\0') {
          iVar10 = FUN_0c110d1c(puVar12,1,500);
          if (iVar10 == 0) {
            if (cRam201255a4 == '\0') {
              FUN_0c229650(iVar2);
              iVar2 = FUN_0c630440(0x2cc0814c);
              goto LAB_0c630178;
            }
            break;
          }
          if ((iVar10 < 0) && (piVar5 = (int *)FUN_0c1245bc(), *piVar5 != 4)) {
            FUN_0c229650(iVar2);
            puVar6 = (undefined4 *)FUN_0c1245bc();
            iVar2 = FUN_0c630440(0x2cc0815c,iVar10,*puVar6);
            goto LAB_0c630178;
          }
          if (*(int *)(unaff_r7 + 0x60) << 0x1f < 0) {
            FUN_0c2297c4(iVar2,unaff_r7 + 0x38,uRam2cd481dc);
            if (*(int *)(unaff_r7 + 0x40) != iVar14) {
              FUN_0c229650(iVar2);
              iVar2 = FUN_0c630440(0x2cc08170,*(undefined4 *)(unaff_r7 + 0x40),iVar14);
              goto LAB_0c630178;
            }
            iVar14 = iVar14 + 1;
          }
        }
        if (iRam201255a0 == iVar14) {
          FUN_0c229650(iVar2);
          goto LAB_0c63017e;
        }
        FUN_0c229650(iVar2);
        iVar2 = FUN_0c630440(0x2cc08190,iRam201255a0,iVar14);
      }
    }
LAB_0c630178:
    if (iVar2 == 0) {
LAB_0c63017e:
      FUN_0c12ab30(0x2cc081d8);
      return 0;
    }
  }
LAB_0c62f924:
  FUN_0c12ab30(0x2cc081e4);
  return 0xffffffff;
}


