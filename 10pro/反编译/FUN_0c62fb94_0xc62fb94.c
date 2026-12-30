// FUN_0c62fb94 @ 0xc62fb94  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_0c62fb94(undefined2 param_1,int param_2,int param_3,int param_4)

{
  byte bVar1;
  ushort uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  int *piVar6;
  undefined4 *puVar7;
  uint extraout_r1;
  uint uVar8;
  uint uVar9;
  undefined2 unaff_r4;
  uint uVar10;
  undefined4 *puVar11;
  int unaff_r5;
  int unaff_r6;
  undefined4 *puVar12;
  int iVar13;
  int unaff_r7;
  uint uVar14;
  int iVar15;
  uint *unaff_r10;
  uint uVar16;
  
  *(undefined2 *)(unaff_r6 + 0x10) = unaff_r4;
  *(undefined2 *)(param_3 + 0x12) = param_1;
  *(undefined2 *)(unaff_r5 + 0x12) = param_1;
  bVar1 = *(byte *)(param_2 + 0x15);
  uVar10 = (uint)bVar1;
  *(ushort *)(unaff_r6 + 0xe) = (ushort)*(byte *)(unaff_r6 + 0x13);
  *(byte *)(param_4 + unaff_r6) = bVar1;
  *(char *)(param_4 + unaff_r6) = (char)unaff_r5;
  FUN_0c6303e4(0x2cc07e30);
  *(uint *)(unaff_r7 + 0x28) = uVar10;
  *(undefined4 *)(unaff_r7 + 0x2c) = 1;
  FUN_0c6303e4(0x2cc07e48);
  *unaff_r10 = uVar10;
  uVar3 = FUN_0c2296fc(0x2cd481f8,unaff_r7 + 0x38,unaff_r7 + 0x28,1);
  *(undefined4 *)(unaff_r7 + 0x48) = uVar3;
  if (*(int *)(unaff_r7 + 0x28) == 0) {
    *unaff_r10 = uVar10;
    uVar4 = FUN_0c2296fc(0x2cd481f8,unaff_r7 + 0x38,unaff_r7 + 0x2c,1);
    *(undefined4 *)(unaff_r7 + 0x4c) = uVar4;
    if (*(int *)(unaff_r7 + 0x2c) == 1) {
      uVar16 = (uint)uRam2cd481fc;
      *(undefined4 *)(unaff_r7 + 0x40) = 0x67;
      uVar14 = FUN_0c2297a0(uVar3,unaff_r7 + 0x38,uVar16);
      if (uVar14 == uVar16) {
        *(undefined4 *)(unaff_r7 + 0x40) = 0xcb;
        uVar16 = FUN_0c2297a0(uVar4,unaff_r7 + 0x38,uVar14);
        if (uVar14 == uVar16) {
          uVar3 = FUN_0c2297ac(0x2cd481f8,uVar10);
          uVar10 = FUN_0c2297c4(uVar3,unaff_r7 + 0x58,uVar14);
          if (uVar14 == uVar10) {
            if (*(int *)(unaff_r7 + 0x60) == 0x67) {
              uVar4 = FUN_0c2297ac(0x2cd481f8,1);
              uVar10 = FUN_0c2297c4(uVar4,unaff_r7 + 0x58,uVar14);
              if (uVar14 == uVar10) {
                if (*(int *)(unaff_r7 + 0x60) == 0xcb) {
                  FUN_0c229650(uVar3);
                  FUN_0c229650(uVar4);
                  iVar5 = FUN_0c6303e4(0x2cc07f08);
                }
                else {
                  iVar5 = FUN_0c630440(0x2cc07eec);
                }
              }
              else {
                puVar7 = (undefined4 *)FUN_0c1245bc();
                iVar5 = FUN_0c630440(0x2cc07ed4,*puVar7);
              }
            }
            else {
              iVar5 = FUN_0c630440(0x2cc07eb8);
            }
          }
          else {
            puVar7 = (undefined4 *)FUN_0c1245bc();
            iVar5 = FUN_0c630440(0x2cc07ea0,*puVar7);
          }
        }
        else {
          iVar5 = FUN_0c630440(0x2cc07e90);
        }
      }
      else {
        iVar5 = FUN_0c630440(0x2cc07e80);
      }
    }
    else {
      iVar5 = FUN_0c630440(0x2cc07e70,*(int *)(unaff_r7 + 0x2c));
    }
  }
  else {
    iVar5 = FUN_0c630440(0x2cc07e60);
  }
  if (iVar5 == 0) {
    *(undefined4 *)(unaff_r7 + 0x28) = 2;
    *(undefined4 *)(unaff_r7 + 0x2c) = 3;
    FUN_0c6303e4(0x2cc07f20);
    iVar5 = FUN_0c2297ac(0x2cd481f8,2);
    if (iVar5 < 0) {
      iVar5 = FUN_0c630440(0x2cc07f58);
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
          uVar14 = (uint)uRam2cd481fc;
          *(undefined4 *)(unaff_r7 + 0x40) = 0xcc;
          uVar10 = FUN_0c2297a0(uVar3,unaff_r7 + 0x38,uVar14);
          if (uVar10 == uVar14) {
            *(undefined4 *)(unaff_r7 + 0x40) = 0x130;
            uVar14 = FUN_0c2297a0(uVar4,unaff_r7 + 0x38,uVar10);
            if (uVar10 == uVar14) {
              uVar3 = FUN_0c2297ac(0x2cd481f8,2);
              uVar14 = FUN_0c2297c4(uVar3,unaff_r7 + 0x58,uVar10);
              if (uVar10 == uVar14) {
                if (*(int *)(unaff_r7 + 0x60) == 0xcc) {
                  uVar3 = FUN_0c2297ac(0x2cd481f8,3);
                  uVar14 = FUN_0c2297c4(uVar3,unaff_r7 + 0x58,uVar10);
                  if (uVar10 == uVar14) {
                    if (*(int *)(unaff_r7 + 0x60) == 0x130) {
                      iVar5 = FUN_0c6303e4(0x2cc08014);
                    }
                    else {
                      iVar5 = FUN_0c630440(0x2cc07ff8);
                    }
                  }
                  else {
                    puVar7 = (undefined4 *)FUN_0c1245bc();
                    iVar5 = FUN_0c630440(0x2cc07fe0,*puVar7);
                  }
                }
                else {
                  iVar5 = FUN_0c630440(0x2cc07fc4);
                }
              }
              else {
                puVar7 = (undefined4 *)FUN_0c1245bc();
                iVar5 = FUN_0c630440(0x2cc07fac,*puVar7);
              }
            }
            else {
              iVar5 = FUN_0c630440(0x2cc07f9c);
            }
          }
          else {
            iVar5 = FUN_0c630440(0x2cc07f8c);
          }
        }
        else {
          iVar5 = FUN_0c630440(0x2cc07f7c,*(int *)(unaff_r7 + 0x2c));
        }
      }
      else {
        iVar5 = FUN_0c630440(0x2cc07f6c,*(int *)(unaff_r7 + 0x28));
      }
    }
    if (iVar5 != 0) goto LAB_0c62f924;
    FUN_0c6303e4(0x2cc08030);
    puVar11 = (undefined4 *)(unaff_r7 + 0x58);
    puVar7 = (undefined4 *)(unaff_r7 + 0x48);
    do {
      puVar12 = puVar7 + 1;
      iVar5 = FUN_0c229650(*puVar7);
      if (iVar5 != 0) {
        iVar5 = FUN_0c630440(0x2cc08044,iVar5);
        if (iVar5 != 0) goto LAB_0c62f924;
        break;
      }
      puVar7 = puVar12;
    } while (puVar12 != puVar11);
    iVar5 = _FUN_0c62fec4;
    iVar15 = 0;
    FUN_0c6303e4(0x2cc08060);
    cRam201255a4 = '\0';
    puVar7 = (undefined4 *)(unaff_r7 + 0x38);
    do {
      uVar3 = FUN_0c2297ac(iVar5,iVar15);
      iVar15 = iVar15 + 1;
      *puVar7 = uVar3;
      puVar7 = puVar7 + 1;
    } while (iVar15 != 3);
    FUN_0c129854(unaff_r7 + 0x2c);
    iVar5 = FUN_0c129ef0(0);
    *(int *)(unaff_r7 + 0x24) = iVar5 + -5;
    FUN_0c1298c8(unaff_r7 + 0x2c,unaff_r7 + 0x24);
    iVar5 = FUN_0c129a10(unaff_r7 + 0x28,unaff_r7 + 0x2c,&UNK_0c6ef1c5,0);
    if (iVar5 < 0) {
      FUN_0c129880(unaff_r7 + 0x2c);
      FUN_0c630440(0x2cc08090);
LAB_0c6301ec:
      FUN_0c229650(*(undefined4 *)(unaff_r7 + 0x38));
      FUN_0c229650(*(undefined4 *)(unaff_r7 + 0x3c));
      FUN_0c229650(*(undefined4 *)(unaff_r7 + 0x40));
      goto LAB_0c62f924;
    }
    FUN_0c129880(unaff_r7 + 0x2c);
    uVar10 = extraout_r1;
    if (cRam201255a4 == '\0') {
      *(uint **)(unaff_r7 + 0x18) = unaff_r10;
      *(undefined4 **)(unaff_r7 + 0x1c) = puVar11;
      iVar5 = 0;
      uVar14 = 0;
      uVar16 = 0;
      do {
        uVar3 = *(undefined4 *)(unaff_r7 + iVar5 * 4 + 0x38);
        *(undefined1 *)(unaff_r7 + 0x23) = 0;
        FUN_0c135d0c(1000);
        FUN_0c22981c(uVar3,unaff_r7 + 0x23);
        uVar10 = (uint)*(byte *)(unaff_r7 + 0x23);
        uVar8 = uVar14;
        uVar9 = uVar16;
        if (uVar10 != 0) {
          uVar2 = *(ushort *)(_FUN_0c62fec4 + 4);
          *(undefined8 *)(unaff_r7 + 0x58) = 0;
          *(undefined4 *)(unaff_r7 + 0x60) = 0;
          uVar10 = FUN_0c2297c4(uVar3,*(undefined4 *)(unaff_r7 + 0x1c),(uint)uVar2);
          if (uVar10 != uVar2) {
            puVar7 = (undefined4 *)FUN_0c1245bc();
            FUN_0c630440(0x2cc080a8,*puVar7);
            goto LAB_0c6301ec;
          }
          uVar9 = *(uint *)(unaff_r7 + 0x58);
          uVar8 = *(uint *)(unaff_r7 + 0x5c);
          if ((uVar8 < uVar14 || uVar14 - uVar8 < (uint)(uVar9 <= uVar16)) &&
             (uVar16 != 0 || uVar14 != 0)) {
            *unaff_r10 = uVar9;
            unaff_r10[1] = uVar8;
            FUN_0c630440(0x2cc080b8,uVar8,uVar16,uVar14);
            goto LAB_0c6301ec;
          }
          uVar10 = (iVar5 + 1) * 0x55555556;
          iVar5 = (iVar5 + 1) % 3;
        }
        uVar14 = uVar8;
        uVar16 = uVar9;
      } while (cRam201255a4 == '\0');
      puVar11 = *(undefined4 **)(unaff_r7 + 0x1c);
    }
    FUN_0c229650(*(undefined4 *)(unaff_r7 + 0x38),uVar10);
    FUN_0c229650(*(undefined4 *)(unaff_r7 + 0x3c));
    FUN_0c229650(*(undefined4 *)(unaff_r7 + 0x40));
    FUN_0c6303e4(0x2cc080e4);
    iVar5 = FUN_0c62f594();
    if (iVar5 != 0) goto LAB_0c62f924;
    FUN_0c6303e4(0x2cc08110);
    iVar5 = FUN_0c2297ac(0x2cd481d8,0);
    if (iVar5 < 0) {
      puVar7 = (undefined4 *)FUN_0c1245bc();
      iVar5 = FUN_0c630440(0x2cc07b7c,*puVar7);
    }
    else {
      do {
        FUN_0c22981c(iVar5,unaff_r7 + 0x23);
        if (*(char *)(unaff_r7 + 0x23) == '\0') break;
        FUN_0c2297c4(iVar5,unaff_r7 + 0x38,uRam2cd481dc);
      } while (*(char *)(unaff_r7 + 0x23) != '\0');
      iVar13 = 0;
      cRam201255a4 = '\0';
      FUN_0c129854(unaff_r7 + 0x2c);
      iVar15 = FUN_0c129f0c(0);
      *(int *)(unaff_r7 + 0x24) = iVar15 + 5;
      FUN_0c1298c8(unaff_r7 + 0x2c,unaff_r7 + 0x24);
      iVar15 = FUN_0c129a10(unaff_r7 + 0x28,unaff_r7 + 0x2c,&UNK_0c6ef2a9,0);
      if (iVar15 < 0) {
        FUN_0c229650(iVar5);
        FUN_0c129880(unaff_r7 + 0x2c);
        iVar5 = FUN_0c630440(0x2cc08134);
      }
      else {
        FUN_0c129880(unaff_r7 + 0x2c);
        *(int *)(unaff_r7 + 0x58) = iVar5;
        *(undefined4 *)(unaff_r7 + 0x5c) = 1;
        while (cRam201255a4 == '\0') {
          iVar15 = FUN_0c110d1c(puVar11,1,500);
          if (iVar15 == 0) {
            if (cRam201255a4 == '\0') {
              FUN_0c229650(iVar5);
              iVar5 = FUN_0c630440(0x2cc0814c);
              goto LAB_0c630178;
            }
            break;
          }
          if ((iVar15 < 0) && (piVar6 = (int *)FUN_0c1245bc(), *piVar6 != 4)) {
            FUN_0c229650(iVar5);
            puVar7 = (undefined4 *)FUN_0c1245bc();
            iVar5 = FUN_0c630440(0x2cc0815c,iVar15,*puVar7);
            goto LAB_0c630178;
          }
          if (*(int *)(unaff_r7 + 0x60) << 0x1f < 0) {
            FUN_0c2297c4(iVar5,unaff_r7 + 0x38,uRam2cd481dc);
            if (*(int *)(unaff_r7 + 0x40) != iVar13) {
              FUN_0c229650(iVar5);
              iVar5 = FUN_0c630440(0x2cc08170,*(undefined4 *)(unaff_r7 + 0x40),iVar13);
              goto LAB_0c630178;
            }
            iVar13 = iVar13 + 1;
          }
        }
        if (iRam201255a0 == iVar13) {
          FUN_0c229650(iVar5);
          goto LAB_0c63017e;
        }
        FUN_0c229650(iVar5);
        iVar5 = FUN_0c630440(0x2cc08190,iRam201255a0,iVar13);
      }
    }
LAB_0c630178:
    if (iVar5 == 0) {
LAB_0c63017e:
      FUN_0c12ab30(0x2cc081d8);
      return 0;
    }
  }
LAB_0c62f924:
  FUN_0c12ab30(0x2cc081e4);
  return 0xffffffff;
}


