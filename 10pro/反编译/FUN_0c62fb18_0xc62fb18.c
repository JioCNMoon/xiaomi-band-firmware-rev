// FUN_0c62fb18 @ 0xc62fb18  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_0c62fb18(void)

{
  ushort uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int *piVar4;
  undefined4 *puVar5;
  int iVar6;
  uint extraout_r1;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  int iVar10;
  int iVar11;
  int unaff_r4;
  undefined4 *puVar12;
  int unaff_r5;
  int unaff_r6;
  undefined4 *puVar13;
  int iVar14;
  int unaff_r7;
  undefined4 unaff_r8;
  uint uVar15;
  int unaff_r9;
  int iVar16;
  uint *unaff_r10;
  uint uVar17;
  undefined8 uVar18;
  
  do {
    uVar2 = FUN_0c2296fc();
    *(undefined4 *)(unaff_r9 + unaff_r4 * 4) = uVar2;
    unaff_r4 = *(int *)(unaff_r7 + 0x48) + 1;
    *(int *)(unaff_r7 + 0x48) = unaff_r4;
  } while (unaff_r4 < 10);
  iVar6 = 0;
  *(undefined4 *)(unaff_r7 + 0x48) = unaff_r8;
  do {
    iVar6 = FUN_0c2298e8(0x2cd48200,iVar6);
    if (iVar6 != 0) {
      FUN_0c630440(0x2cc07dd8);
      iVar6 = -1;
      goto LAB_0c62fa00;
    }
    iVar6 = *(int *)(unaff_r7 + 0x48) + 1;
    *(int *)(unaff_r7 + 0x48) = iVar6;
  } while (iVar6 < 10);
  *(int *)(unaff_r7 + 0x14) = unaff_r5 + -4;
  *(int *)(unaff_r7 + 0xc) = unaff_r5;
  *(uint **)(unaff_r7 + 0x10) = unaff_r10;
  *(undefined4 *)(unaff_r7 + 4) = 0;
  *(int *)(unaff_r7 + 8) = unaff_r9;
  *(int *)(unaff_r7 + 0x1c) = unaff_r9 + -4;
  uVar7 = (uint)*(ushort *)(unaff_r6 + 4);
  *(undefined4 *)(unaff_r7 + 0x48) = 0;
  *(int *)(unaff_r7 + 0x18) = unaff_r9 + 0x24;
  iVar6 = 0;
  do {
    iVar10 = 0;
    do {
      iVar14 = 0;
      puVar5 = *(undefined4 **)(unaff_r7 + 0x1c);
      puVar12 = *(undefined4 **)(unaff_r7 + 0x18);
      while( true ) {
        *(int *)(unaff_r7 + 0x60) = iVar6 + iVar14;
        uVar18 = FUN_0c22987c();
        *(undefined8 *)(unaff_r7 + 0x58) = uVar18;
        puVar5 = puVar5 + 1;
        FUN_0c2297a0(*puVar5,unaff_r7 + 0x58,uVar7);
        iVar14 = iVar14 + iVar10;
        if (puVar5 == puVar12) break;
        iVar6 = *(int *)(unaff_r7 + 0x48);
      }
      iVar14 = 0;
      iVar16 = 0;
      puVar5 = *(undefined4 **)(unaff_r7 + 0x14);
      do {
        puVar5 = puVar5 + 1;
        uVar2 = *puVar5;
        *(undefined1 *)(unaff_r7 + 0x38) = 0;
        FUN_0c22981c(uVar2,unaff_r7 + 0x38);
        if (*(char *)(unaff_r7 + 0x38) == '\0') {
          unaff_r5 = *(int *)(unaff_r7 + 0xc);
          unaff_r10 = *(uint **)(unaff_r7 + 0x10);
          *(undefined4 *)(unaff_r7 + 0x1c) = *(undefined4 *)(unaff_r7 + 4);
          iVar16 = *(int *)(unaff_r7 + 8);
          FUN_0c630440(0x2cc07df0,iVar14);
          iVar10 = *(int *)(unaff_r7 + 0x1c);
LAB_0c62ff56:
          iVar6 = -1;
          goto LAB_0c62fe74;
        }
        uVar15 = FUN_0c2297c4(uVar2,unaff_r7 + 0x58,uVar7);
        if (uVar15 != uVar7) {
          unaff_r5 = *(int *)(unaff_r7 + 0xc);
          unaff_r10 = *(uint **)(unaff_r7 + 0x10);
          *(undefined4 *)(unaff_r7 + 0x1c) = *(undefined4 *)(unaff_r7 + 4);
          iVar16 = *(int *)(unaff_r7 + 8);
          FUN_0c630440(0x2cc07e04,iVar14);
          iVar10 = *(int *)(unaff_r7 + 0x1c);
          goto LAB_0c62ff56;
        }
        iVar6 = *(int *)(unaff_r7 + 0x48);
        iVar11 = iVar16 + iVar6;
        iVar16 = iVar16 + iVar10;
        if (*(int *)(unaff_r7 + 0x60) != iVar11) {
          unaff_r5 = *(int *)(unaff_r7 + 0xc);
          unaff_r10 = *(uint **)(unaff_r7 + 0x10);
          *(undefined4 *)(unaff_r7 + 0x1c) = *(undefined4 *)(unaff_r7 + 4);
          iVar16 = *(int *)(unaff_r7 + 8);
          FUN_0c630440(0x2cc07e18,iVar14);
          iVar10 = *(int *)(unaff_r7 + 0x1c);
          goto LAB_0c62ff56;
        }
        iVar14 = iVar14 + 1;
      } while (iVar14 != 10);
      iVar10 = iVar10 + 1;
    } while (iVar10 != 10);
    iVar6 = iVar6 + 1;
    *(int *)(unaff_r7 + 0x48) = iVar6;
  } while (iVar6 < 2);
  iVar6 = 0;
  unaff_r5 = *(int *)(unaff_r7 + 0xc);
  unaff_r10 = *(uint **)(unaff_r7 + 0x10);
  iVar10 = *(int *)(unaff_r7 + 4);
  iVar16 = *(int *)(unaff_r7 + 8);
LAB_0c62fe74:
  *(undefined4 *)(unaff_r7 + 0x48) = 0;
  do {
    FUN_0c229650(*(undefined4 *)(iVar16 + iVar10 * 4));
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
  if (iVar6 == 0) {
    FUN_0c6303e4(0x2cc07e30);
    *(undefined4 *)(unaff_r7 + 0x28) = 0;
    *(undefined4 *)(unaff_r7 + 0x2c) = 1;
    FUN_0c6303e4(0x2cc07e48);
    *unaff_r10 = 0;
    uVar2 = FUN_0c2296fc(0x2cd481f8,unaff_r7 + 0x38,unaff_r7 + 0x28,1);
    *(undefined4 *)(unaff_r7 + 0x48) = uVar2;
    if (*(int *)(unaff_r7 + 0x28) == 0) {
      *unaff_r10 = 0;
      uVar3 = FUN_0c2296fc(0x2cd481f8,unaff_r7 + 0x38,unaff_r7 + 0x2c,1);
      *(undefined4 *)(unaff_r7 + 0x4c) = uVar3;
      if (*(int *)(unaff_r7 + 0x2c) == 1) {
        uVar15 = (uint)uRam2cd481fc;
        *(undefined4 *)(unaff_r7 + 0x40) = 0x67;
        uVar7 = FUN_0c2297a0(uVar2,unaff_r7 + 0x38,uVar15);
        if (uVar7 == uVar15) {
          *(undefined4 *)(unaff_r7 + 0x40) = 0xcb;
          uVar15 = FUN_0c2297a0(uVar3,unaff_r7 + 0x38,uVar7);
          if (uVar7 == uVar15) {
            uVar2 = FUN_0c2297ac(0x2cd481f8,0);
            uVar15 = FUN_0c2297c4(uVar2,unaff_r7 + 0x58,uVar7);
            if (uVar7 == uVar15) {
              if (*(int *)(unaff_r7 + 0x60) == 0x67) {
                uVar3 = FUN_0c2297ac(0x2cd481f8,1);
                uVar15 = FUN_0c2297c4(uVar3,unaff_r7 + 0x58,uVar7);
                if (uVar7 == uVar15) {
                  if (*(int *)(unaff_r7 + 0x60) == 0xcb) {
                    FUN_0c229650(uVar2);
                    FUN_0c229650(uVar3);
                    iVar6 = FUN_0c6303e4(0x2cc07f08);
                  }
                  else {
                    iVar6 = FUN_0c630440(0x2cc07eec);
                  }
                }
                else {
                  puVar5 = (undefined4 *)FUN_0c1245bc();
                  iVar6 = FUN_0c630440(0x2cc07ed4,*puVar5);
                }
              }
              else {
                iVar6 = FUN_0c630440(0x2cc07eb8);
              }
            }
            else {
              puVar5 = (undefined4 *)FUN_0c1245bc();
              iVar6 = FUN_0c630440(0x2cc07ea0,*puVar5);
            }
          }
          else {
            iVar6 = FUN_0c630440(0x2cc07e90);
          }
        }
        else {
          iVar6 = FUN_0c630440(0x2cc07e80);
        }
      }
      else {
        iVar6 = FUN_0c630440(0x2cc07e70,*(int *)(unaff_r7 + 0x2c));
      }
    }
    else {
      iVar6 = FUN_0c630440(0x2cc07e60);
    }
    if (iVar6 != 0) goto LAB_0c62f924;
    *(undefined4 *)(unaff_r7 + 0x28) = 2;
    *(undefined4 *)(unaff_r7 + 0x2c) = 3;
    FUN_0c6303e4(0x2cc07f20);
    iVar6 = FUN_0c2297ac(0x2cd481f8,2);
    if (iVar6 < 0) {
      iVar6 = FUN_0c630440(0x2cc07f58);
    }
    else {
      *unaff_r10 = 0;
      uVar2 = FUN_0c2296fc(0x2cd481f8,unaff_r7 + 0x38,unaff_r7 + 0x28,1);
      *(undefined4 *)(unaff_r7 + 0x50) = uVar2;
      if (*(int *)(unaff_r7 + 0x28) == 2) {
        *unaff_r10 = 0;
        uVar3 = FUN_0c2296fc(0x2cd481f8,unaff_r7 + 0x38,unaff_r7 + 0x2c,1);
        *(undefined4 *)(unaff_r7 + 0x54) = uVar3;
        if (*(int *)(unaff_r7 + 0x2c) == 3) {
          uVar15 = (uint)uRam2cd481fc;
          *(undefined4 *)(unaff_r7 + 0x40) = 0xcc;
          uVar7 = FUN_0c2297a0(uVar2,unaff_r7 + 0x38,uVar15);
          if (uVar7 == uVar15) {
            *(undefined4 *)(unaff_r7 + 0x40) = 0x130;
            uVar15 = FUN_0c2297a0(uVar3,unaff_r7 + 0x38,uVar7);
            if (uVar7 == uVar15) {
              uVar2 = FUN_0c2297ac(0x2cd481f8,2);
              uVar15 = FUN_0c2297c4(uVar2,unaff_r7 + 0x58,uVar7);
              if (uVar7 == uVar15) {
                if (*(int *)(unaff_r7 + 0x60) == 0xcc) {
                  uVar2 = FUN_0c2297ac(0x2cd481f8,3);
                  uVar15 = FUN_0c2297c4(uVar2,unaff_r7 + 0x58,uVar7);
                  if (uVar7 == uVar15) {
                    if (*(int *)(unaff_r7 + 0x60) == 0x130) {
                      iVar6 = FUN_0c6303e4(0x2cc08014);
                    }
                    else {
                      iVar6 = FUN_0c630440(0x2cc07ff8);
                    }
                  }
                  else {
                    puVar5 = (undefined4 *)FUN_0c1245bc();
                    iVar6 = FUN_0c630440(0x2cc07fe0,*puVar5);
                  }
                }
                else {
                  iVar6 = FUN_0c630440(0x2cc07fc4);
                }
              }
              else {
                puVar5 = (undefined4 *)FUN_0c1245bc();
                iVar6 = FUN_0c630440(0x2cc07fac,*puVar5);
              }
            }
            else {
              iVar6 = FUN_0c630440(0x2cc07f9c);
            }
          }
          else {
            iVar6 = FUN_0c630440(0x2cc07f8c);
          }
        }
        else {
          iVar6 = FUN_0c630440(0x2cc07f7c,*(int *)(unaff_r7 + 0x2c));
        }
      }
      else {
        iVar6 = FUN_0c630440(0x2cc07f6c,*(int *)(unaff_r7 + 0x28));
      }
    }
    if (iVar6 != 0) goto LAB_0c62f924;
    FUN_0c6303e4(0x2cc08030);
    puVar12 = (undefined4 *)(unaff_r7 + 0x58);
    puVar5 = (undefined4 *)(unaff_r7 + 0x48);
    do {
      puVar13 = puVar5 + 1;
      iVar6 = FUN_0c229650(*puVar5);
      if (iVar6 != 0) {
        iVar6 = FUN_0c630440(0x2cc08044,iVar6);
        if (iVar6 != 0) goto LAB_0c62f924;
        break;
      }
      puVar5 = puVar13;
    } while (puVar13 != puVar12);
    iVar6 = _FUN_0c62fec4;
    iVar10 = 0;
    FUN_0c6303e4(0x2cc08060);
    cRam201255a4 = '\0';
    puVar5 = (undefined4 *)(unaff_r7 + 0x38);
    do {
      uVar2 = FUN_0c2297ac(iVar6,iVar10);
      iVar10 = iVar10 + 1;
      *puVar5 = uVar2;
      puVar5 = puVar5 + 1;
    } while (iVar10 != 3);
    FUN_0c129854(unaff_r7 + 0x2c);
    iVar6 = FUN_0c129ef0(0);
    *(int *)(unaff_r7 + 0x24) = iVar6 + -5;
    FUN_0c1298c8(unaff_r7 + 0x2c,unaff_r7 + 0x24);
    iVar6 = FUN_0c129a10(unaff_r7 + 0x28,unaff_r7 + 0x2c,&UNK_0c6ef1c5,0);
    if (iVar6 < 0) {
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
      iVar6 = 0;
      uVar15 = 0;
      uVar17 = 0;
      do {
        uVar2 = *(undefined4 *)(unaff_r7 + iVar6 * 4 + 0x38);
        *(undefined1 *)(unaff_r7 + 0x23) = 0;
        FUN_0c135d0c(1000);
        FUN_0c22981c(uVar2,unaff_r7 + 0x23);
        uVar7 = (uint)*(byte *)(unaff_r7 + 0x23);
        uVar8 = uVar15;
        uVar9 = uVar17;
        if (uVar7 != 0) {
          uVar1 = *(ushort *)(_FUN_0c62fec4 + 4);
          *(undefined8 *)(unaff_r7 + 0x58) = 0;
          *(undefined4 *)(unaff_r7 + 0x60) = 0;
          uVar7 = FUN_0c2297c4(uVar2,*(undefined4 *)(unaff_r7 + 0x1c),(uint)uVar1);
          if (uVar7 != uVar1) {
            puVar5 = (undefined4 *)FUN_0c1245bc();
            FUN_0c630440(0x2cc080a8,*puVar5);
            goto LAB_0c6301ec;
          }
          uVar9 = *(uint *)(unaff_r7 + 0x58);
          uVar8 = *(uint *)(unaff_r7 + 0x5c);
          if ((uVar8 < uVar15 || uVar15 - uVar8 < (uint)(uVar9 <= uVar17)) &&
             (uVar17 != 0 || uVar15 != 0)) {
            *unaff_r10 = uVar9;
            unaff_r10[1] = uVar8;
            FUN_0c630440(0x2cc080b8,uVar8,uVar17,uVar15);
            goto LAB_0c6301ec;
          }
          uVar7 = (iVar6 + 1) * 0x55555556;
          iVar6 = (iVar6 + 1) % 3;
        }
        uVar15 = uVar8;
        uVar17 = uVar9;
      } while (cRam201255a4 == '\0');
      puVar12 = *(undefined4 **)(unaff_r7 + 0x1c);
    }
    FUN_0c229650(*(undefined4 *)(unaff_r7 + 0x38),uVar7);
    FUN_0c229650(*(undefined4 *)(unaff_r7 + 0x3c));
    FUN_0c229650(*(undefined4 *)(unaff_r7 + 0x40));
    FUN_0c6303e4(0x2cc080e4);
    iVar6 = FUN_0c62f594();
    if (iVar6 != 0) goto LAB_0c62f924;
    FUN_0c6303e4(0x2cc08110);
    iVar6 = FUN_0c2297ac(0x2cd481d8,0);
    if (iVar6 < 0) {
      puVar5 = (undefined4 *)FUN_0c1245bc();
      iVar6 = FUN_0c630440(0x2cc07b7c,*puVar5);
    }
    else {
      do {
        FUN_0c22981c(iVar6,unaff_r7 + 0x23);
        if (*(char *)(unaff_r7 + 0x23) == '\0') break;
        FUN_0c2297c4(iVar6,unaff_r7 + 0x38,uRam2cd481dc);
      } while (*(char *)(unaff_r7 + 0x23) != '\0');
      iVar14 = 0;
      cRam201255a4 = '\0';
      FUN_0c129854(unaff_r7 + 0x2c);
      iVar10 = FUN_0c129f0c(0);
      *(int *)(unaff_r7 + 0x24) = iVar10 + 5;
      FUN_0c1298c8(unaff_r7 + 0x2c,unaff_r7 + 0x24);
      iVar10 = FUN_0c129a10(unaff_r7 + 0x28,unaff_r7 + 0x2c,&UNK_0c6ef2a9,0);
      if (iVar10 < 0) {
        FUN_0c229650(iVar6);
        FUN_0c129880(unaff_r7 + 0x2c);
        iVar6 = FUN_0c630440(0x2cc08134);
      }
      else {
        FUN_0c129880(unaff_r7 + 0x2c);
        *(int *)(unaff_r7 + 0x58) = iVar6;
        *(undefined4 *)(unaff_r7 + 0x5c) = 1;
        while (cRam201255a4 == '\0') {
          iVar10 = FUN_0c110d1c(puVar12,1,500);
          if (iVar10 == 0) {
            if (cRam201255a4 == '\0') {
              FUN_0c229650(iVar6);
              iVar6 = FUN_0c630440(0x2cc0814c);
              goto LAB_0c630178;
            }
            break;
          }
          if ((iVar10 < 0) && (piVar4 = (int *)FUN_0c1245bc(), *piVar4 != 4)) {
            FUN_0c229650(iVar6);
            puVar5 = (undefined4 *)FUN_0c1245bc();
            iVar6 = FUN_0c630440(0x2cc0815c,iVar10,*puVar5);
            goto LAB_0c630178;
          }
          if (*(int *)(unaff_r7 + 0x60) << 0x1f < 0) {
            FUN_0c2297c4(iVar6,unaff_r7 + 0x38,uRam2cd481dc);
            if (*(int *)(unaff_r7 + 0x40) != iVar14) {
              FUN_0c229650(iVar6);
              iVar6 = FUN_0c630440(0x2cc08170,*(undefined4 *)(unaff_r7 + 0x40),iVar14);
              goto LAB_0c630178;
            }
            iVar14 = iVar14 + 1;
          }
        }
        if (iRam201255a0 == iVar14) {
          FUN_0c229650(iVar6);
          goto LAB_0c63017e;
        }
        FUN_0c229650(iVar6);
        iVar6 = FUN_0c630440(0x2cc08190,iRam201255a0,iVar14);
      }
    }
LAB_0c630178:
    if (iVar6 == 0) {
LAB_0c63017e:
      FUN_0c12ab30(0x2cc081d8);
      return 0;
    }
  }
LAB_0c62f924:
  FUN_0c12ab30(0x2cc081e4);
  return 0xffffffff;
}


