// FUN_0c62fec4 @ 0xc62fec4  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4
FUN_0c62fec4(undefined2 param_1,undefined4 param_2,int param_3,undefined4 param_4,uint param_5,
            uint param_6)

{
  ushort uVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  int *piVar7;
  undefined4 *puVar8;
  uint extraout_r1;
  uint uVar9;
  uint uVar10;
  undefined4 *puVar11;
  int unaff_r5;
  undefined4 *puVar12;
  int unaff_r6;
  int iVar13;
  int unaff_r7;
  int unaff_r8;
  int iVar14;
  uint uVar15;
  
  *(undefined2 *)(unaff_r5 + 0xe) = param_1;
  *(char *)(param_3 + unaff_r5) = (char)unaff_r6;
  *(char *)(param_3 + unaff_r5) = (char)unaff_r5;
  *(byte *)((uint)*(byte *)(unaff_r7 + 0xd) + unaff_r6) = *(byte *)(unaff_r7 + 0xd);
  uVar1 = *(ushort *)(unaff_r8 + 4);
  *(undefined4 *)(unaff_r7 + 0x40) = 0x67;
  uVar3 = FUN_0c2297a0();
  if (uVar3 == uVar1) {
    *(undefined4 *)(unaff_r7 + 0x40) = 0xcb;
    uVar4 = FUN_0c2297a0();
    if (uVar3 == uVar4) {
      uVar5 = FUN_0c2297ac();
      uVar4 = FUN_0c2297c4(uVar5,unaff_r7 + 0x58,uVar3);
      if (uVar3 == uVar4) {
        if (*(int *)(unaff_r7 + 0x60) == 0x67) {
          uVar6 = FUN_0c2297ac();
          uVar4 = FUN_0c2297c4(uVar6,unaff_r7 + 0x58,uVar3);
          if (uVar3 == uVar4) {
            if (*(int *)(unaff_r7 + 0x60) == 0xcb) {
              FUN_0c229650(uVar5);
              FUN_0c229650(uVar6);
              uVar3 = FUN_0c6303e4(0x2cc07f08);
            }
            else {
              uVar3 = FUN_0c630440(0x2cc07eec);
            }
          }
          else {
            puVar8 = (undefined4 *)FUN_0c1245bc();
            uVar3 = FUN_0c630440(0x2cc07ed4,*puVar8);
          }
        }
        else {
          uVar3 = FUN_0c630440(0x2cc07eb8);
        }
      }
      else {
        puVar8 = (undefined4 *)FUN_0c1245bc();
        uVar3 = FUN_0c630440(0x2cc07ea0,*puVar8);
      }
    }
    else {
      uVar3 = FUN_0c630440(0x2cc07e90);
    }
  }
  else {
    uVar3 = FUN_0c630440(0x2cc07e80);
  }
  if (uVar3 == 0) {
    *(undefined4 *)(unaff_r7 + 0x28) = 2;
    *(undefined4 *)(unaff_r7 + 0x2c) = 3;
    FUN_0c6303e4(0x2cc07f20);
    iVar2 = FUN_0c2297ac(0x2cd481f8,2);
    if (iVar2 < 0) {
      iVar2 = FUN_0c630440(0x2cc07f58);
    }
    else {
      param_5 = uVar3;
      uVar5 = FUN_0c2296fc(0x2cd481f8,unaff_r7 + 0x38,unaff_r7 + 0x28,1);
      *(undefined4 *)(unaff_r7 + 0x50) = uVar5;
      if (*(int *)(unaff_r7 + 0x28) == 2) {
        param_5 = uVar3;
        uVar6 = FUN_0c2296fc(0x2cd481f8,unaff_r7 + 0x38,unaff_r7 + 0x2c,1);
        *(undefined4 *)(unaff_r7 + 0x54) = uVar6;
        if (*(int *)(unaff_r7 + 0x2c) == 3) {
          uVar1 = *(ushort *)(unaff_r8 + 4);
          *(undefined4 *)(unaff_r7 + 0x40) = 0xcc;
          uVar3 = FUN_0c2297a0(uVar5,unaff_r7 + 0x38,(uint)uVar1);
          if (uVar3 == uVar1) {
            *(undefined4 *)(unaff_r7 + 0x40) = 0x130;
            uVar4 = FUN_0c2297a0(uVar6,unaff_r7 + 0x38,uVar3);
            if (uVar3 == uVar4) {
              uVar5 = FUN_0c2297ac(0x2cd481f8,2);
              uVar4 = FUN_0c2297c4(uVar5,unaff_r7 + 0x58,uVar3);
              if (uVar3 == uVar4) {
                if (*(int *)(unaff_r7 + 0x60) == 0xcc) {
                  uVar5 = FUN_0c2297ac(0x2cd481f8,3);
                  uVar4 = FUN_0c2297c4(uVar5,unaff_r7 + 0x58,uVar3);
                  if (uVar3 == uVar4) {
                    if (*(int *)(unaff_r7 + 0x60) == 0x130) {
                      iVar2 = FUN_0c6303e4(0x2cc08014);
                    }
                    else {
                      iVar2 = FUN_0c630440(0x2cc07ff8);
                    }
                  }
                  else {
                    puVar8 = (undefined4 *)FUN_0c1245bc();
                    iVar2 = FUN_0c630440(0x2cc07fe0,*puVar8);
                  }
                }
                else {
                  iVar2 = FUN_0c630440(0x2cc07fc4);
                }
              }
              else {
                puVar8 = (undefined4 *)FUN_0c1245bc();
                iVar2 = FUN_0c630440(0x2cc07fac,*puVar8);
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
    puVar11 = (undefined4 *)(unaff_r7 + 0x58);
    puVar8 = (undefined4 *)(unaff_r7 + 0x48);
    do {
      puVar12 = puVar8 + 1;
      iVar2 = FUN_0c229650(*puVar8);
      if (iVar2 != 0) {
        iVar2 = FUN_0c630440(0x2cc08044,iVar2);
        if (iVar2 != 0) goto LAB_0c62f924;
        break;
      }
      puVar8 = puVar12;
    } while (puVar12 != puVar11);
    iVar2 = _FUN_0c62fec4;
    iVar14 = 0;
    FUN_0c6303e4(0x2cc08060);
    cRam201255a4 = '\0';
    puVar8 = (undefined4 *)(unaff_r7 + 0x38);
    do {
      uVar5 = FUN_0c2297ac(iVar2,iVar14);
      iVar14 = iVar14 + 1;
      *puVar8 = uVar5;
      puVar8 = puVar8 + 1;
    } while (iVar14 != 3);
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
    uVar3 = extraout_r1;
    if (cRam201255a4 == '\0') {
      *(BADSPACEBASE **)(unaff_r7 + 0x18) = register0x00000054;
      *(undefined4 **)(unaff_r7 + 0x1c) = puVar11;
      iVar2 = 0;
      uVar4 = 0;
      uVar15 = 0;
      do {
        uVar5 = *(undefined4 *)(unaff_r7 + iVar2 * 4 + 0x38);
        *(undefined1 *)(unaff_r7 + 0x23) = 0;
        FUN_0c135d0c(1000);
        FUN_0c22981c(uVar5,unaff_r7 + 0x23);
        uVar3 = (uint)*(byte *)(unaff_r7 + 0x23);
        uVar9 = uVar4;
        uVar10 = uVar15;
        if (uVar3 != 0) {
          uVar1 = *(ushort *)(_FUN_0c62fec4 + 4);
          *(undefined8 *)(unaff_r7 + 0x58) = 0;
          *(undefined4 *)(unaff_r7 + 0x60) = 0;
          uVar3 = FUN_0c2297c4(uVar5,*(undefined4 *)(unaff_r7 + 0x1c),(uint)uVar1);
          if (uVar3 != uVar1) {
            puVar8 = (undefined4 *)FUN_0c1245bc();
            FUN_0c630440(0x2cc080a8,*puVar8);
            goto LAB_0c6301ec;
          }
          uVar10 = *(uint *)(unaff_r7 + 0x58);
          uVar9 = *(uint *)(unaff_r7 + 0x5c);
          if ((uVar9 < uVar4 || uVar4 - uVar9 < (uint)(uVar10 <= uVar15)) &&
             (uVar15 != 0 || uVar4 != 0)) {
            param_5 = uVar10;
            param_6 = uVar9;
            FUN_0c630440(0x2cc080b8,uVar9,uVar15,uVar4);
            goto LAB_0c6301ec;
          }
          uVar3 = (iVar2 + 1) * 0x55555556;
          iVar2 = (iVar2 + 1) % 3;
        }
        uVar4 = uVar9;
        uVar15 = uVar10;
      } while (cRam201255a4 == '\0');
      puVar11 = *(undefined4 **)(unaff_r7 + 0x1c);
    }
    FUN_0c229650(*(undefined4 *)(unaff_r7 + 0x38),uVar3);
    FUN_0c229650(*(undefined4 *)(unaff_r7 + 0x3c));
    FUN_0c229650(*(undefined4 *)(unaff_r7 + 0x40));
    FUN_0c6303e4(0x2cc080e4);
    iVar2 = FUN_0c62f594();
    if (iVar2 != 0) goto LAB_0c62f924;
    FUN_0c6303e4(0x2cc08110);
    iVar2 = FUN_0c2297ac(0x2cd481d8,0);
    if (iVar2 < 0) {
      puVar8 = (undefined4 *)FUN_0c1245bc();
      iVar2 = FUN_0c630440(0x2cc07b7c,*puVar8);
    }
    else {
      do {
        FUN_0c22981c(iVar2,unaff_r7 + 0x23);
        if (*(char *)(unaff_r7 + 0x23) == '\0') break;
        FUN_0c2297c4(iVar2,unaff_r7 + 0x38,uRam2cd481dc);
      } while (*(char *)(unaff_r7 + 0x23) != '\0');
      iVar13 = 0;
      cRam201255a4 = '\0';
      FUN_0c129854(unaff_r7 + 0x2c);
      iVar14 = FUN_0c129f0c(0);
      *(int *)(unaff_r7 + 0x24) = iVar14 + 5;
      FUN_0c1298c8(unaff_r7 + 0x2c,unaff_r7 + 0x24);
      iVar14 = FUN_0c129a10(unaff_r7 + 0x28,unaff_r7 + 0x2c,&UNK_0c6ef2a9,0);
      if (iVar14 < 0) {
        FUN_0c229650(iVar2);
        FUN_0c129880(unaff_r7 + 0x2c);
        iVar2 = FUN_0c630440(0x2cc08134);
      }
      else {
        FUN_0c129880(unaff_r7 + 0x2c);
        *(int *)(unaff_r7 + 0x58) = iVar2;
        *(undefined4 *)(unaff_r7 + 0x5c) = 1;
        while (cRam201255a4 == '\0') {
          iVar14 = FUN_0c110d1c(puVar11,1,500);
          if (iVar14 == 0) {
            if (cRam201255a4 == '\0') {
              FUN_0c229650(iVar2);
              iVar2 = FUN_0c630440(0x2cc0814c);
              goto LAB_0c630178;
            }
            break;
          }
          if ((iVar14 < 0) && (piVar7 = (int *)FUN_0c1245bc(), *piVar7 != 4)) {
            FUN_0c229650(iVar2);
            puVar8 = (undefined4 *)FUN_0c1245bc();
            iVar2 = FUN_0c630440(0x2cc0815c,iVar14,*puVar8);
            goto LAB_0c630178;
          }
          if (*(int *)(unaff_r7 + 0x60) << 0x1f < 0) {
            FUN_0c2297c4(iVar2,unaff_r7 + 0x38,uRam2cd481dc);
            if (*(int *)(unaff_r7 + 0x40) != iVar13) {
              FUN_0c229650(iVar2);
              iVar2 = FUN_0c630440(0x2cc08170,*(undefined4 *)(unaff_r7 + 0x40),iVar13);
              goto LAB_0c630178;
            }
            iVar13 = iVar13 + 1;
          }
        }
        if (iRam201255a0 == iVar13) {
          FUN_0c229650(iVar2);
          goto LAB_0c63017e;
        }
        FUN_0c229650(iVar2);
        iVar2 = FUN_0c630440(0x2cc08190,iRam201255a0,iVar13);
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


