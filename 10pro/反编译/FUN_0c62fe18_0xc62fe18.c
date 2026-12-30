// FUN_0c62fe18 @ 0xc62fe18  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_0c62fe18(void)

{
  ushort uVar1;
  undefined4 uVar2;
  int iVar3;
  int *piVar4;
  undefined4 *puVar5;
  uint extraout_r1;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  undefined1 in_r3;
  int iVar9;
  undefined4 *puVar10;
  int iVar11;
  int unaff_r5;
  undefined4 *puVar12;
  int unaff_r6;
  int unaff_r7;
  int unaff_r8;
  uint uVar13;
  int unaff_r9;
  int iVar14;
  undefined4 *unaff_r10;
  uint *puVar15;
  uint uVar16;
  undefined4 uVar17;
  undefined8 uVar18;
  
  while( true ) {
    unaff_r10 = unaff_r10 + 1;
    uVar17 = *unaff_r10;
    *(undefined1 *)(unaff_r7 + 0x38) = in_r3;
    FUN_0c22981c(uVar17,unaff_r7 + 0x38);
    if (*(char *)(unaff_r7 + 0x38) == '\0') break;
    iVar3 = FUN_0c2297c4(uVar17);
    if (iVar3 != unaff_r6) {
      iVar9 = *(int *)(unaff_r7 + 0xc);
      puVar15 = *(uint **)(unaff_r7 + 0x10);
      *(undefined4 *)(unaff_r7 + 0x1c) = *(undefined4 *)(unaff_r7 + 4);
      iVar14 = *(int *)(unaff_r7 + 8);
      FUN_0c630440(0x2cc07e04,unaff_r8);
      iVar3 = *(int *)(unaff_r7 + 0x1c);
      goto LAB_0c62ff56;
    }
    iVar3 = *(int *)(unaff_r7 + 0x48);
    iVar9 = unaff_r9 + iVar3;
    unaff_r9 = unaff_r9 + unaff_r5;
    if (*(int *)(unaff_r7 + 0x60) != iVar9) {
      iVar9 = *(int *)(unaff_r7 + 0xc);
      puVar15 = *(uint **)(unaff_r7 + 0x10);
      *(undefined4 *)(unaff_r7 + 0x1c) = *(undefined4 *)(unaff_r7 + 4);
      iVar14 = *(int *)(unaff_r7 + 8);
      FUN_0c630440(0x2cc07e18,unaff_r8);
      iVar3 = *(int *)(unaff_r7 + 0x1c);
      goto LAB_0c62ff56;
    }
    unaff_r8 = unaff_r8 + 1;
    if (unaff_r8 == 10) {
      unaff_r5 = unaff_r5 + 1;
      if (unaff_r5 == 10) {
        iVar3 = iVar3 + 1;
        *(int *)(unaff_r7 + 0x48) = iVar3;
        if (1 < iVar3) {
          iVar11 = 0;
          iVar9 = *(int *)(unaff_r7 + 0xc);
          puVar15 = *(uint **)(unaff_r7 + 0x10);
          iVar3 = *(int *)(unaff_r7 + 4);
          iVar14 = *(int *)(unaff_r7 + 8);
          goto LAB_0c62fe74;
        }
        unaff_r5 = 0;
      }
      iVar9 = 0;
      puVar5 = *(undefined4 **)(unaff_r7 + 0x1c);
      puVar10 = *(undefined4 **)(unaff_r7 + 0x18);
      while( true ) {
        *(int *)(unaff_r7 + 0x60) = iVar3 + iVar9;
        uVar18 = FUN_0c22987c();
        *(undefined8 *)(unaff_r7 + 0x58) = uVar18;
        puVar5 = puVar5 + 1;
        FUN_0c2297a0(*puVar5);
        iVar9 = iVar9 + unaff_r5;
        if (puVar5 == puVar10) break;
        iVar3 = *(int *)(unaff_r7 + 0x48);
      }
      unaff_r8 = 0;
      unaff_r9 = 0;
      unaff_r10 = *(undefined4 **)(unaff_r7 + 0x14);
    }
    in_r3 = 0;
  }
  iVar9 = *(int *)(unaff_r7 + 0xc);
  puVar15 = *(uint **)(unaff_r7 + 0x10);
  *(undefined4 *)(unaff_r7 + 0x1c) = *(undefined4 *)(unaff_r7 + 4);
  iVar14 = *(int *)(unaff_r7 + 8);
  FUN_0c630440(0x2cc07df0,unaff_r8);
  iVar3 = *(int *)(unaff_r7 + 0x1c);
LAB_0c62ff56:
  iVar11 = -1;
LAB_0c62fe74:
  *(undefined4 *)(unaff_r7 + 0x48) = 0;
  do {
    FUN_0c229650(*(undefined4 *)(iVar14 + iVar3 * 4));
    iVar3 = *(int *)(unaff_r7 + 0x48) + 1;
    *(int *)(unaff_r7 + 0x48) = iVar3;
  } while (iVar3 < 10);
  iVar3 = 0;
  *(undefined4 *)(unaff_r7 + 0x48) = 0;
  do {
    FUN_0c229650(*(undefined4 *)(iVar9 + iVar3 * 4));
    iVar3 = *(int *)(unaff_r7 + 0x48) + 1;
    *(int *)(unaff_r7 + 0x48) = iVar3;
  } while (iVar3 < 10);
  if (iVar11 == 0) {
    FUN_0c6303e4(0x2cc07e30);
    *(undefined4 *)(unaff_r7 + 0x28) = 0;
    *(undefined4 *)(unaff_r7 + 0x2c) = 1;
    FUN_0c6303e4(0x2cc07e48);
    *puVar15 = 0;
    uVar17 = FUN_0c2296fc(0x2cd481f8,unaff_r7 + 0x38,unaff_r7 + 0x28,1);
    *(undefined4 *)(unaff_r7 + 0x48) = uVar17;
    if (*(int *)(unaff_r7 + 0x28) == 0) {
      *puVar15 = 0;
      uVar2 = FUN_0c2296fc(0x2cd481f8,unaff_r7 + 0x38,unaff_r7 + 0x2c,1);
      *(undefined4 *)(unaff_r7 + 0x4c) = uVar2;
      if (*(int *)(unaff_r7 + 0x2c) == 1) {
        uVar13 = (uint)uRam2cd481fc;
        *(undefined4 *)(unaff_r7 + 0x40) = 0x67;
        uVar6 = FUN_0c2297a0(uVar17,unaff_r7 + 0x38,uVar13);
        if (uVar6 == uVar13) {
          *(undefined4 *)(unaff_r7 + 0x40) = 0xcb;
          uVar13 = FUN_0c2297a0(uVar2,unaff_r7 + 0x38,uVar6);
          if (uVar6 == uVar13) {
            uVar17 = FUN_0c2297ac(0x2cd481f8,0);
            uVar13 = FUN_0c2297c4(uVar17,unaff_r7 + 0x58,uVar6);
            if (uVar6 == uVar13) {
              if (*(int *)(unaff_r7 + 0x60) == 0x67) {
                uVar2 = FUN_0c2297ac(0x2cd481f8,1);
                uVar13 = FUN_0c2297c4(uVar2,unaff_r7 + 0x58,uVar6);
                if (uVar6 == uVar13) {
                  if (*(int *)(unaff_r7 + 0x60) == 0xcb) {
                    FUN_0c229650(uVar17);
                    FUN_0c229650(uVar2);
                    iVar3 = FUN_0c6303e4(0x2cc07f08);
                  }
                  else {
                    iVar3 = FUN_0c630440(0x2cc07eec);
                  }
                }
                else {
                  puVar5 = (undefined4 *)FUN_0c1245bc();
                  iVar3 = FUN_0c630440(0x2cc07ed4,*puVar5);
                }
              }
              else {
                iVar3 = FUN_0c630440(0x2cc07eb8);
              }
            }
            else {
              puVar5 = (undefined4 *)FUN_0c1245bc();
              iVar3 = FUN_0c630440(0x2cc07ea0,*puVar5);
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
        iVar3 = FUN_0c630440(0x2cc07e70,*(int *)(unaff_r7 + 0x2c));
      }
    }
    else {
      iVar3 = FUN_0c630440(0x2cc07e60);
    }
    if (iVar3 != 0) goto LAB_0c62f924;
    *(undefined4 *)(unaff_r7 + 0x28) = 2;
    *(undefined4 *)(unaff_r7 + 0x2c) = 3;
    FUN_0c6303e4(0x2cc07f20);
    iVar3 = FUN_0c2297ac(0x2cd481f8,2);
    if (iVar3 < 0) {
      iVar3 = FUN_0c630440(0x2cc07f58);
    }
    else {
      *puVar15 = 0;
      uVar17 = FUN_0c2296fc(0x2cd481f8,unaff_r7 + 0x38,unaff_r7 + 0x28,1);
      *(undefined4 *)(unaff_r7 + 0x50) = uVar17;
      if (*(int *)(unaff_r7 + 0x28) == 2) {
        *puVar15 = 0;
        uVar2 = FUN_0c2296fc(0x2cd481f8,unaff_r7 + 0x38,unaff_r7 + 0x2c,1);
        *(undefined4 *)(unaff_r7 + 0x54) = uVar2;
        if (*(int *)(unaff_r7 + 0x2c) == 3) {
          uVar13 = (uint)uRam2cd481fc;
          *(undefined4 *)(unaff_r7 + 0x40) = 0xcc;
          uVar6 = FUN_0c2297a0(uVar17,unaff_r7 + 0x38,uVar13);
          if (uVar6 == uVar13) {
            *(undefined4 *)(unaff_r7 + 0x40) = 0x130;
            uVar13 = FUN_0c2297a0(uVar2,unaff_r7 + 0x38,uVar6);
            if (uVar6 == uVar13) {
              uVar17 = FUN_0c2297ac(0x2cd481f8,2);
              uVar13 = FUN_0c2297c4(uVar17,unaff_r7 + 0x58,uVar6);
              if (uVar6 == uVar13) {
                if (*(int *)(unaff_r7 + 0x60) == 0xcc) {
                  uVar17 = FUN_0c2297ac(0x2cd481f8,3);
                  uVar13 = FUN_0c2297c4(uVar17,unaff_r7 + 0x58,uVar6);
                  if (uVar6 == uVar13) {
                    if (*(int *)(unaff_r7 + 0x60) == 0x130) {
                      iVar3 = FUN_0c6303e4(0x2cc08014);
                    }
                    else {
                      iVar3 = FUN_0c630440(0x2cc07ff8);
                    }
                  }
                  else {
                    puVar5 = (undefined4 *)FUN_0c1245bc();
                    iVar3 = FUN_0c630440(0x2cc07fe0,*puVar5);
                  }
                }
                else {
                  iVar3 = FUN_0c630440(0x2cc07fc4);
                }
              }
              else {
                puVar5 = (undefined4 *)FUN_0c1245bc();
                iVar3 = FUN_0c630440(0x2cc07fac,*puVar5);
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
          iVar3 = FUN_0c630440(0x2cc07f7c,*(int *)(unaff_r7 + 0x2c));
        }
      }
      else {
        iVar3 = FUN_0c630440(0x2cc07f6c,*(int *)(unaff_r7 + 0x28));
      }
    }
    if (iVar3 != 0) goto LAB_0c62f924;
    FUN_0c6303e4(0x2cc08030);
    puVar10 = (undefined4 *)(unaff_r7 + 0x58);
    puVar5 = (undefined4 *)(unaff_r7 + 0x48);
    do {
      puVar12 = puVar5 + 1;
      iVar3 = FUN_0c229650(*puVar5);
      if (iVar3 != 0) {
        iVar3 = FUN_0c630440(0x2cc08044,iVar3);
        if (iVar3 != 0) goto LAB_0c62f924;
        break;
      }
      puVar5 = puVar12;
    } while (puVar12 != puVar10);
    iVar3 = _FUN_0c62fec4;
    iVar9 = 0;
    FUN_0c6303e4(0x2cc08060);
    cRam201255a4 = '\0';
    puVar5 = (undefined4 *)(unaff_r7 + 0x38);
    do {
      uVar17 = FUN_0c2297ac(iVar3,iVar9);
      iVar9 = iVar9 + 1;
      *puVar5 = uVar17;
      puVar5 = puVar5 + 1;
    } while (iVar9 != 3);
    FUN_0c129854(unaff_r7 + 0x2c);
    iVar3 = FUN_0c129ef0(0);
    *(int *)(unaff_r7 + 0x24) = iVar3 + -5;
    FUN_0c1298c8(unaff_r7 + 0x2c,unaff_r7 + 0x24);
    iVar3 = FUN_0c129a10(unaff_r7 + 0x28,unaff_r7 + 0x2c,&UNK_0c6ef1c5,0);
    if (iVar3 < 0) {
      FUN_0c129880(unaff_r7 + 0x2c);
      FUN_0c630440(0x2cc08090);
LAB_0c6301ec:
      FUN_0c229650(*(undefined4 *)(unaff_r7 + 0x38));
      FUN_0c229650(*(undefined4 *)(unaff_r7 + 0x3c));
      FUN_0c229650(*(undefined4 *)(unaff_r7 + 0x40));
      goto LAB_0c62f924;
    }
    FUN_0c129880(unaff_r7 + 0x2c);
    uVar6 = extraout_r1;
    if (cRam201255a4 == '\0') {
      *(uint **)(unaff_r7 + 0x18) = puVar15;
      *(undefined4 **)(unaff_r7 + 0x1c) = puVar10;
      iVar3 = 0;
      uVar13 = 0;
      uVar16 = 0;
      do {
        uVar17 = *(undefined4 *)(unaff_r7 + iVar3 * 4 + 0x38);
        *(undefined1 *)(unaff_r7 + 0x23) = 0;
        FUN_0c135d0c(1000);
        FUN_0c22981c(uVar17,unaff_r7 + 0x23);
        uVar6 = (uint)*(byte *)(unaff_r7 + 0x23);
        uVar7 = uVar13;
        uVar8 = uVar16;
        if (uVar6 != 0) {
          uVar1 = *(ushort *)(_FUN_0c62fec4 + 4);
          *(undefined8 *)(unaff_r7 + 0x58) = 0;
          *(undefined4 *)(unaff_r7 + 0x60) = 0;
          uVar6 = FUN_0c2297c4(uVar17,*(undefined4 *)(unaff_r7 + 0x1c),(uint)uVar1);
          if (uVar6 != uVar1) {
            puVar5 = (undefined4 *)FUN_0c1245bc();
            FUN_0c630440(0x2cc080a8,*puVar5);
            goto LAB_0c6301ec;
          }
          uVar8 = *(uint *)(unaff_r7 + 0x58);
          uVar7 = *(uint *)(unaff_r7 + 0x5c);
          if ((uVar7 < uVar13 || uVar13 - uVar7 < (uint)(uVar8 <= uVar16)) &&
             (uVar16 != 0 || uVar13 != 0)) {
            *puVar15 = uVar8;
            puVar15[1] = uVar7;
            FUN_0c630440(0x2cc080b8,uVar7,uVar16,uVar13);
            goto LAB_0c6301ec;
          }
          uVar6 = (iVar3 + 1) * 0x55555556;
          iVar3 = (iVar3 + 1) % 3;
        }
        uVar13 = uVar7;
        uVar16 = uVar8;
      } while (cRam201255a4 == '\0');
      puVar10 = *(undefined4 **)(unaff_r7 + 0x1c);
    }
    FUN_0c229650(*(undefined4 *)(unaff_r7 + 0x38),uVar6);
    FUN_0c229650(*(undefined4 *)(unaff_r7 + 0x3c));
    FUN_0c229650(*(undefined4 *)(unaff_r7 + 0x40));
    FUN_0c6303e4(0x2cc080e4);
    iVar3 = FUN_0c62f594();
    if (iVar3 != 0) goto LAB_0c62f924;
    FUN_0c6303e4(0x2cc08110);
    iVar3 = FUN_0c2297ac(0x2cd481d8,0);
    if (iVar3 < 0) {
      puVar5 = (undefined4 *)FUN_0c1245bc();
      iVar3 = FUN_0c630440(0x2cc07b7c,*puVar5);
    }
    else {
      do {
        FUN_0c22981c(iVar3,unaff_r7 + 0x23);
        if (*(char *)(unaff_r7 + 0x23) == '\0') break;
        FUN_0c2297c4(iVar3,unaff_r7 + 0x38,uRam2cd481dc);
      } while (*(char *)(unaff_r7 + 0x23) != '\0');
      iVar14 = 0;
      cRam201255a4 = '\0';
      FUN_0c129854(unaff_r7 + 0x2c);
      iVar9 = FUN_0c129f0c(0);
      *(int *)(unaff_r7 + 0x24) = iVar9 + 5;
      FUN_0c1298c8(unaff_r7 + 0x2c,unaff_r7 + 0x24);
      iVar9 = FUN_0c129a10(unaff_r7 + 0x28,unaff_r7 + 0x2c,&UNK_0c6ef2a9,0);
      if (iVar9 < 0) {
        FUN_0c229650(iVar3);
        FUN_0c129880(unaff_r7 + 0x2c);
        iVar3 = FUN_0c630440(0x2cc08134);
      }
      else {
        FUN_0c129880(unaff_r7 + 0x2c);
        *(int *)(unaff_r7 + 0x58) = iVar3;
        *(undefined4 *)(unaff_r7 + 0x5c) = 1;
        while (cRam201255a4 == '\0') {
          iVar9 = FUN_0c110d1c(puVar10,1,500);
          if (iVar9 == 0) {
            if (cRam201255a4 == '\0') {
              FUN_0c229650(iVar3);
              iVar3 = FUN_0c630440(0x2cc0814c);
              goto LAB_0c630178;
            }
            break;
          }
          if ((iVar9 < 0) && (piVar4 = (int *)FUN_0c1245bc(), *piVar4 != 4)) {
            FUN_0c229650(iVar3);
            puVar5 = (undefined4 *)FUN_0c1245bc();
            iVar3 = FUN_0c630440(0x2cc0815c,iVar9,*puVar5);
            goto LAB_0c630178;
          }
          if (*(int *)(unaff_r7 + 0x60) << 0x1f < 0) {
            FUN_0c2297c4(iVar3,unaff_r7 + 0x38,uRam2cd481dc);
            if (*(int *)(unaff_r7 + 0x40) != iVar14) {
              FUN_0c229650(iVar3);
              iVar3 = FUN_0c630440(0x2cc08170,*(undefined4 *)(unaff_r7 + 0x40),iVar14);
              goto LAB_0c630178;
            }
            iVar14 = iVar14 + 1;
          }
        }
        if (iRam201255a0 == iVar14) {
          FUN_0c229650(iVar3);
          goto LAB_0c63017e;
        }
        FUN_0c229650(iVar3);
        iVar3 = FUN_0c630440(0x2cc08190,iRam201255a0,iVar14);
      }
    }
LAB_0c630178:
    if (iVar3 == 0) {
LAB_0c63017e:
      FUN_0c12ab30(0x2cc081d8);
      return 0;
    }
  }
LAB_0c62f924:
  FUN_0c12ab30(0x2cc081e4);
  return 0xffffffff;
}


