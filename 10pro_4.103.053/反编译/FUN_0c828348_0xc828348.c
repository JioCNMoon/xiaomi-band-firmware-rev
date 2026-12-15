// FUN_0c828348 @ 0xc828348  (thumb)

/* WARNING: Possible PIC construction at 0x0c885d9c: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c82845e: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x0c885da0) */
/* WARNING: Removing unreachable block (ram,0x0c885dba) */
/* WARNING: Removing unreachable block (ram,0x0c885dc2) */
/* WARNING: Removing unreachable block (ram,0x0c885dac) */
/* WARNING: Removing unreachable block (ram,0x0c596820) */
/* WARNING: Removing unreachable block (ram,0x0c828462) */
/* WARNING: Type propagation algorithm not settling */

void FUN_0c828348(undefined4 param_1)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined4 uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  int *piVar8;
  byte bVar9;
  uint uVar10;
  int iVar11;
  undefined1 uVar12;
  char cVar13;
  char cVar14;
  int iVar15;
  int iVar16;
  int iVar17;
  uint uVar18;
  undefined *puVar19;
  int iVar20;
  bool bVar21;
  float fVar22;
  float fVar23;
  float fVar24;
  float fVar25;
  undefined1 auStack_98 [4];
  undefined4 uStack_94;
  undefined *puStack_88;
  uint uStack_7c;
  float fStack_70;
  undefined4 uStack_6c;
  float fStack_68;
  undefined4 uStack_64;
  int iStack_48;
  int iStack_3c;
  undefined4 *puStack_38;
  int iStack_34;
  uint uStack_30;
  int iStack_2c;
  undefined4 uStack_28;
  
  iVar3 = func_0x0c597770();
  uVar4 = func_0x0c596998(param_1);
  piVar8 = piRam20115724;
  bVar9 = bRam20115708;
  switch(uVar4) {
  case 1:
    uVar10 = (uint)bRam20115709;
    if (uVar10 != 0) {
      return;
    }
    bRam20115708 = bRam20115709;
    iRam201156fc = *(int *)(iVar3 + 0x3c);
    iRam201156f8 = *(int *)(iVar3 + 0x38);
    uRam20115700 = uVar10;
    uRam20115704 = uVar10;
    if (piRam20115724 != (int *)0x0) {
      *(undefined1 *)((int)piRam20115724 + 0xd) = 0xff;
    }
    puVar19 = (undefined *)0xc82805d;
    iVar17 = 0;
    goto SUB_0c5966b0;
  case 2:
    break;
  default:
    return;
  case 5:
    iVar3 = func_0x0c595b88(param_1);
    if (iVar3 == 0) {
      return;
    }
    iVar20 = *(int *)(iVar3 + 0x58);
    if (iVar20 < 0) {
      iVar20 = -iVar20;
    }
    if (9 < iVar20) {
      return;
    }
    iVar3 = *(int *)(iVar3 + 0x5c);
    if (iVar3 < 0) {
      iVar3 = -iVar3;
    }
    if (9 < iVar3) {
      return;
    }
    (*(code *)0x1c053915)();
    return;
  case 8:
    if (bRam20115709 == 0) {
      return;
    }
    bRam20115709 = 0;
    iRam201156f8 = 0;
    iRam201156fc = 0;
    uVar6 = func_0x0c595b88(param_1);
    uVar5 = uRam20115704;
    uVar10 = uRam20115700;
    uVar18 = (uint)bRam20115708;
    if (uVar18 == 0) goto SUB_0c595bd0;
    bVar9 = bRam20115708 & 3;
    if ((bRam20115708 & 3) == 0) {
      uVar7 = uVar18 & 0xc;
      uVar10 = uVar18 & 0xc;
      if ((bRam20115708 & 0xc) == 0) {
LAB_0c828728:
        uVar4 = 0xc828015;
        puVar19 = (undefined *)0xc8282b5;
      }
      else {
        if (uVar6 != 0) {
          uVar7 = func_0x0c596fa8(uVar6,0xc);
          uVar10 = uVar5;
          goto LAB_0c8284b4;
        }
        uVar7 = uVar6;
        uVar10 = uRam20115704;
        if ((int)((uRam20115704 ^ (int)uRam20115704 >> 0x1f) - ((int)uRam20115704 >> 0x1f)) < 0xf0)
        goto LAB_0c828728;
        if (uVar18 == 4) {
LAB_0c828742:
          uVar7 = 0xfffffe20;
          goto LAB_0c828728;
        }
        uVar7 = 0x1e0;
        uVar4 = 0xc828015;
        puVar19 = (undefined *)0xc8282b5;
      }
    }
    else if (uVar6 == 0) {
      uVar7 = uVar6;
      if (0xef < (int)((uRam20115700 ^ (int)uRam20115700 >> 0x1f) - ((int)uRam20115700 >> 0x1f)))
      goto LAB_0c8284f4;
LAB_0c828716:
      uVar4 = 0xc82805d;
      puVar19 = &UNK_0c8289f5;
    }
    else {
      uVar7 = func_0x0c596fa8(uVar6,3);
LAB_0c8284b4:
      iVar20 = (uVar10 ^ (int)uVar10 >> 0x1f) - ((int)uVar10 >> 0x1f);
      if ((uVar7 == 0) || (uVar7 = (int)(uVar7 << 4) / 1000, uVar7 == 0)) {
        if (0xef < iVar20) goto LAB_0c8284f4;
      }
      else {
        iVar11 = 0;
        do {
          iVar11 = iVar11 + uVar7;
          uVar7 = (int)(uVar7 * 0x5a) / 100;
        } while (uVar7 != 0);
        if (iVar20 < 0xf0) {
          iVar11 = iVar11 + uVar10;
          if (iVar11 < 0) {
            iVar11 = -iVar11;
          }
          if (iVar11 < 0xf0) {
            uVar7 = 0;
            goto LAB_0c82850a;
          }
        }
LAB_0c8284f4:
        if (uVar18 == 1) {
          uVar7 = 0xfffffe20;
          goto LAB_0c828716;
        }
        if (uVar18 == 4) goto LAB_0c828742;
        uVar7 = 0x1e0;
      }
LAB_0c82850a:
      if (bVar9 == 0) {
        uVar4 = 0xc828015;
        puVar19 = (undefined *)0xc8282b5;
      }
      else {
        uVar4 = 0xc82805d;
        puVar19 = &UNK_0c8289f5;
      }
    }
    func_0x0c595d30(auStack_98);
    fStack_70 = (float)(longlong)(int)uVar10;
    fStack_68 = (float)(longlong)(int)uVar7;
    uStack_64 = 0x32;
    uStack_6c = 0xcf000000;
    uStack_94 = uVar4;
    puStack_88 = puVar19;
    uStack_7c = uVar7;
    func_0x0c597680(auStack_98);
SUB_0c595bd0:
    (*(code *)0x1c053449)(iVar3,0);
    return;
  }
  uVar10 = *(int *)(iVar3 + 0x38) - iRam201156f8;
  uRam20115704 = *(int *)(iVar3 + 0x3c) - iRam201156fc;
  if (0x1e0 < (int)((uVar10 ^ (int)uVar10 >> 0x1f) - ((int)uVar10 >> 0x1f))) {
    if ((int)uVar10 < 0) {
      uVar10 = 0xfffffe20;
    }
    else {
      uVar10 = 0x1e0;
    }
  }
  if (0x1e0 < (int)((uRam20115704 ^ (int)uRam20115704 >> 0x1f) - ((int)uRam20115704 >> 0x1f))) {
    if ((int)uRam20115704 < 0) {
      uRam20115704 = 0xfffffe20;
    }
    else {
      uRam20115704 = 0x1e0;
    }
  }
  uRam20115700 = uVar10;
  if (bRam20115709 == 0) {
    iVar3 = (uVar10 ^ (int)uVar10 >> 0x1f) - ((int)uVar10 >> 0x1f);
    iVar20 = (uRam20115704 ^ (int)uRam20115704 >> 0x1f) - ((int)uRam20115704 >> 0x1f);
    if (iVar3 < iVar20) {
      uVar5 = uRam20115704;
      if (-1 < (int)uRam20115704) {
        uVar5 = 8;
      }
      bRam20115708 = (byte)uVar5;
      if (-1 >= (int)uRam20115704) {
        bRam20115708 = 4;
      }
      bRam20115709 = 1;
      if (piRam20115724 == (int *)0x0) {
        bRam20115709 = 1;
        return;
      }
      *(undefined1 *)((int)piRam20115724 + 0xd) = 0xff;
      return;
    }
    if (iVar20 < iVar3) {
      if ((int)uVar10 < 0) {
        bRam20115708 = 1;
        bRam20115709 = 1;
        if (piRam20115724 == (int *)0x0) {
          bRam20115708 = 1;
          bRam20115709 = 1;
          return;
        }
        cVar13 = (char)piRam20115724[3];
        *(undefined1 *)((int)piRam20115724 + 0xd) = 0xff;
LAB_0c82876e:
        cVar14 = cVar13 + '\x01';
        if (8 < cVar14) {
          return;
        }
        if (*(char *)((int)piVar8 + cVar14 + 0xe) == '\0') {
          cVar14 = cVar13 + '\x02';
          if (cVar14 == 9) {
            return;
          }
          if (*(char *)((int)piVar8 + cVar14 + 0xe) == '\0') {
            cVar14 = cVar13 + '\x03';
            if (cVar14 == 9) {
              return;
            }
            if (*(char *)((int)piVar8 + cVar14 + 0xe) == '\0') {
              cVar14 = cVar13 + '\x04';
              if (cVar14 == 9) {
                return;
              }
              if (*(char *)((int)piVar8 + cVar14 + 0xe) == '\0') {
                cVar14 = cVar13 + '\x05';
                if (cVar14 == 9) {
                  return;
                }
                if (*(char *)((int)piVar8 + cVar14 + 0xe) == '\0') {
                  cVar14 = cVar13 + '\x06';
                  if (cVar14 == 9) {
                    return;
                  }
                  if (*(char *)((int)piVar8 + cVar14 + 0xe) == '\0') {
                    cVar14 = cVar13 + '\a';
                    if (cVar14 == 9) {
                      return;
                    }
                    if (*(char *)((int)piVar8 + cVar14 + 0xe) == '\0') {
                      cVar14 = cVar13 + '\b';
                      if (cVar14 == 9) {
                        return;
                      }
                      if (*(char *)((int)piVar8 + cVar14 + 0xe) == '\0') {
                        cVar14 = cVar13 + '\t';
                        if (cVar14 == 9) {
                          return;
                        }
                        if (*(char *)((int)piVar8 + cVar14 + 0xe) == '\0') {
                          return;
                        }
                      }
                    }
                  }
                }
              }
            }
          }
        }
        *(char *)((int)piVar8 + 0xd) = cVar14;
        return;
      }
      bRam20115708 = 2;
      bRam20115709 = 1;
      if (piRam20115724 == (int *)0x0) {
        bRam20115708 = 2;
        bRam20115709 = 1;
        return;
      }
      cVar13 = (char)piRam20115724[3];
      *(undefined1 *)((int)piRam20115724 + 0xd) = 0xff;
    }
    else {
      if (bRam20115708 == 0) {
        return;
      }
      bRam20115709 = 1;
      if (piRam20115724 == (int *)0x0) {
        bRam20115709 = 1;
        return;
      }
      bVar21 = bRam20115708 == 1;
      cVar13 = (char)piRam20115724[3];
      *(undefined1 *)((int)piRam20115724 + 0xd) = 0xff;
      if (bVar21) goto LAB_0c82876e;
      if (bVar9 != 2) {
        return;
      }
    }
    bVar9 = cVar13 - 1;
    if ((char)bVar9 < '\0') {
      return;
    }
    if (*(char *)((int)piVar8 + bVar9 + 0xe) == '\0') {
      bVar9 = cVar13 - 2;
      if (bVar9 == 0xff) {
        return;
      }
      if (*(char *)((int)piVar8 + bVar9 + 0xe) == '\0') {
        bVar9 = cVar13 - 3;
        if (bVar9 == 0xff) {
          return;
        }
        if (*(char *)((int)piVar8 + bVar9 + 0xe) == '\0') {
          bVar9 = cVar13 - 4;
          if (bVar9 == 0xff) {
            return;
          }
          if (*(char *)((int)piVar8 + bVar9 + 0xe) == '\0') {
            bVar9 = cVar13 - 5;
            if (bVar9 == 0xff) {
              return;
            }
            if (*(char *)((int)piVar8 + bVar9 + 0xe) == '\0') {
              bVar9 = cVar13 - 6;
              if (bVar9 == 0xff) {
                return;
              }
              if (*(char *)((int)piVar8 + bVar9 + 0xe) == '\0') {
                bVar9 = cVar13 - 7;
                if (bVar9 == 0xff) {
                  return;
                }
                if (*(char *)((int)piVar8 + bVar9 + 0xe) == '\0') {
                  bVar9 = cVar13 - 8;
                  if (bVar9 == 0xff) {
                    return;
                  }
                  if (*(char *)((int)piVar8 + bVar9 + 0xe) == '\0') {
                    bVar9 = cVar13 - 9;
                    if (bVar9 == 0xff) {
                      return;
                    }
                    if (*(char *)((int)piVar8 + bVar9 + 0xe) == '\0') {
                      return;
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
    *(byte *)((int)piVar8 + 0xd) = bVar9;
    return;
  }
  if (bRam20115708 == 0) {
    return;
  }
  if ((bRam20115708 & 3) == 0) {
    if ((bRam20115708 & 0xc) == 0) {
      return;
    }
    FUN_0c827e6c();
    uVar10 = uRam20115704;
    if (((char)piRam20115724[3] != '\a') && ((char)piRam20115724[3] != '\x02')) {
      return;
    }
    iVar3 = piRam20115724[1];
    if (iVar3 == 0) {
      return;
    }
    iVar20 = *(int *)(iVar3 + 0x40);
    if (iVar20 == 0) {
      return;
    }
    if (*(int *)(iVar3 + 0x54) == 0) {
      return;
    }
    if (*(int *)(iVar3 + 0x50) == 0) {
      return;
    }
    iStack_2c = iVar3 + 0x44;
    if ((int)uRam20115704 < 0) {
      if (*(int *)(iVar3 + 0x50) + -1 <= *(int *)(iVar20 + 8)) {
        return;
      }
LAB_0c8279a8:
      if (*(char *)(iVar3 + 0x59) != '\0') {
        uVar18 = *(uint *)(iVar3 + 0x5c);
        uVar6 = (int)(uRam20115704 * uVar18) / *(int *)(iVar3 + 0x3c);
        uVar5 = uVar6;
        if (((int)((uVar6 ^ (int)uVar6 >> 0x1f) - ((int)uVar6 >> 0x1f)) < (int)uVar18) ||
           (uVar5 = uVar18, 0 < (int)uVar6)) {
          FUN_0c82749c(iVar3,uVar5);
        }
        else {
          FUN_0c82749c(iVar3,-uVar18);
        }
        goto LAB_0c827ad2;
      }
      uVar5 = (int)(uRam20115704 * 100) / *(int *)(iVar3 + 0x3c);
      if (99 < (int)((uVar5 ^ (int)uVar5 >> 0x1f) - ((int)uVar5 >> 0x1f))) {
        if ((int)uVar5 < 1) {
          uVar5 = 0xffffff9c;
        }
        else {
          uVar5 = 100;
        }
      }
      puVar2 = (undefined4 *)func_0x0c597308(iStack_2c);
      if (puVar2 == (undefined4 *)0x0) goto LAB_0c827ad2;
    }
    else {
      if (uRam20115704 != 0) {
        if (*(int *)(iVar20 + 8) < 0) {
          return;
        }
        if ((*(char *)(iVar3 + 0x58) == '\0') && (*(int *)(iVar20 + 8) == 0)) {
          return;
        }
        goto LAB_0c8279a8;
      }
      if (*(char *)(iVar3 + 0x59) != '\0') {
        iVar20 = 0;
        if (*(int *)(iVar3 + 0x5c) < 1) {
          iVar20 = -*(int *)(iVar3 + 0x5c);
        }
        iVar16 = *(int *)(iVar3 + 0x68);
        iStack_2c = iVar3 + 0x44;
        puVar2 = *(undefined4 **)(iVar3 + 0x40);
        func_0x0c596248(*(undefined4 *)(iVar3 + 0x34),iVar16,iVar16);
        func_0x0c597290(*(undefined4 *)(iVar3 + 0x34),8,-*(int *)(iVar3 + 100),0);
        func_0x0c5974f0(*(undefined4 *)(iVar3 + 0x34));
        iVar11 = func_0x0c5967c8(*(undefined4 *)(iVar3 + 0x34));
        iVar11 = iVar11 + iVar16 / 2;
        uStack_30 = iVar11;
        iVar17 = func_0x0c597850(*(undefined4 *)(iVar3 + 0x34));
        iVar17 = iVar16 / 2 + iVar17;
        iVar20 = iVar20 + iVar17;
        iStack_48 = iVar20;
        iStack_34 = iVar17;
        FUN_0c8273a8(iVar3,puVar2,iVar11);
        iStack_3c = iVar20;
        puStack_38 = puVar2;
        while (puVar2 = (undefined4 *)func_0x0c596278(iStack_2c,puVar2), iVar16 = iStack_2c,
              uVar10 = uStack_30, iVar11 = iStack_34, puVar1 = puStack_38, iVar15 = iStack_3c,
              puVar2 != (undefined4 *)0x0) {
          iVar16 = *(int *)(iVar3 + 0x5c);
          iVar20 = iVar20 - iVar16;
          iVar11 = iVar20 - iVar17;
          if (iVar11 < 0) {
            iVar11 = -iVar11;
          }
          iVar15 = iVar11 - iVar16 * (*(uint *)(iVar3 + 0x60) >> 1);
          if (iVar15 < 1) {
            uVar10 = 0xff;
          }
          else if ((iVar16 < 1) || (iVar16 <= iVar15)) {
            uVar10 = 0;
          }
          else {
            uVar10 = ((iVar16 - iVar15) * 0xff) / iVar16 & 0xff;
          }
          iVar16 = *(int *)(iVar3 + 0x70);
          *(undefined2 *)(puVar2 + 3) = 0;
          iVar16 = iVar16 / 2;
          func_0x0c596248(*puVar2,*(undefined4 *)(iVar3 + 0x70));
          func_0x0c595e38(*puVar2,uStack_30 - iVar16,iVar20 - iVar16);
          func_0x0c596838(*puVar2,0);
          func_0x0c596708(*puVar2,uVar10,0);
          iVar15 = *(int *)(iVar3 + 0x70);
          iVar16 = iVar15;
          if (0 < *(int *)(iVar3 + 0x5c)) {
            iVar16 = iVar15 - (*(int *)(iVar3 + 0x74) * iVar11) / *(int *)(iVar3 + 0x5c);
          }
          func_0x0c596248(puVar2[1],iVar15);
          func_0x0c5972b8(puVar2[1],iVar15 / 2,0);
          func_0x0c596ef0(puVar2[1],iVar15 / 2,0);
          if (iVar16 < 1) {
            iVar16 = 1;
          }
          iVar11 = (iVar16 << 8) / *(int *)(iVar3 + 0x70);
          uVar4 = puVar2[1];
          func_0x0c596340(uVar4,iVar11,0);
          func_0x0c596a80(uVar4,iVar11,0);
        }
        while (puVar1 = (undefined4 *)func_0x0c597628(iVar16,puVar1), puVar1 != (undefined4 *)0x0) {
          iVar15 = iVar15 + *(int *)(iVar3 + 0x5c);
          iStack_48 = iVar15;
          FUN_0c8273a8(iVar3,puVar1,uVar10,iVar11);
        }
        return;
      }
      puVar2 = (undefined4 *)func_0x0c597308(iStack_2c);
      uVar5 = 0;
      if (puVar2 == (undefined4 *)0x0) {
        return;
      }
    }
    uStack_30 = uVar10;
    do {
      iVar20 = (int)*(short *)(puVar2 + 3) + uVar5;
      if (iVar20 < 0) {
        iVar20 = iVar20 + 0xe10;
      }
      func_0x0c596838(*puVar2,iVar20,0);
      iVar11 = *(int *)(iVar3 + 0x70);
      if (0x708 < iVar20) {
        iVar20 = 0xe10 - iVar20;
      }
      iVar17 = iVar11 - (iVar20 * *(int *)(iVar3 + 0x74)) / 100;
      if (iVar17 < 1) {
        iVar17 = 1;
      }
      func_0x0c596248(puVar2[1],iVar11);
      func_0x0c5972b8(puVar2[1],iVar11 / 2,0);
      func_0x0c596ef0(puVar2[1],iVar11 / 2,0);
      iVar11 = (iVar17 << 8) / *(int *)(iVar3 + 0x70);
      uVar4 = puVar2[1];
      func_0x0c596340(uVar4,iVar11,0);
      func_0x0c596a80(uVar4,iVar11,0);
      iVar20 = iVar20 + (*(uint *)(iVar3 + 0x60) >> 1) * -100;
      if (iVar20 < 1) {
        uVar10 = 0xff;
      }
      else if (iVar20 < 100) {
        uVar10 = (uint)((int)((ulonglong)(uint)((100 - iVar20) * 0xff) * 0x51eb851f >> 0x20) << 0x13
                       ) >> 0x18;
      }
      else {
        uVar10 = 0;
      }
      func_0x0c596708(*puVar2,uVar10,0);
      puVar2 = (undefined4 *)func_0x0c597628(iStack_2c,puVar2);
    } while (puVar2 != (undefined4 *)0x0);
    uVar10 = uStack_30;
    if (uStack_30 == 0) {
      return;
    }
LAB_0c827ad2:
    if ((int)uVar10 < 1) {
      uVar12 = 4;
    }
    else {
      uVar12 = 8;
    }
    *(undefined1 *)(iVar3 + 0x38) = uVar12;
    return;
  }
  if (piRam20115724 == (int *)0x0) {
    return;
  }
  iVar3 = *piRam20115724;
  if (iVar3 == 0) {
    return;
  }
  if (uVar10 == 0) {
    return;
  }
  if (*(int *)(iVar3 + 0x4c) == 0) {
    return;
  }
  iVar20 = iVar3 + 0x50;
  if ((int)uVar10 < 0) {
    piVar8 = (int *)func_0x0c597628(iVar20);
    cVar13 = *(char *)(iVar3 + 0x5d);
    if (cVar13 != '\0') goto LAB_0c88d1d0;
LAB_0c88d250:
    if (piVar8 == (int *)0x0) {
      return;
    }
  }
  else {
    piVar8 = (int *)func_0x0c596278();
    cVar13 = *(char *)(iVar3 + 0x5d);
    if (cVar13 == '\0') goto LAB_0c88d250;
LAB_0c88d1d0:
    if (piVar8 == (int *)0x0) {
      fVar22 = (float)(longlong)(int)*(short *)(iVar3 + 0x6a);
      fVar25 = *(float *)(iVar3 + 0x6c);
      fVar24 = (*(float *)(iVar3 + 0x70) +
               -((float)(longlong)(int)uVar10 / (float)(longlong)*(int *)(iVar3 + 0x44)) * fVar22) -
               fVar25;
      if ((int)uVar10 < 1) {
        if (fVar24 != 0.0 && fVar24 < 0.0 == NAN(fVar24)) {
          return;
        }
LAB_0c88d3a0:
        fVar23 = fVar22 * 0.3;
        fVar22 = -fVar24;
        if (fVar22 == fVar23 || fVar22 < fVar23 != (NAN(fVar22) || NAN(fVar23))) goto LAB_0c88d328;
        fVar23 = -fVar23;
      }
      else {
        if (fVar24 < 0.0) {
          return;
        }
        fVar23 = fVar22 * 0.3;
        if (fVar24 == 0.0) goto LAB_0c88d3a0;
        if (fVar24 == fVar23 || fVar24 < fVar23 != (NAN(fVar24) || NAN(fVar23))) goto LAB_0c88d328;
      }
      fVar24 = (fVar25 + fVar23) - fVar25;
LAB_0c88d328:
      fVar25 = fVar25 + fVar24 * 0.4;
      *(float *)(iVar3 + 0x6c) = fVar25;
      *(float *)(iVar3 + 0x84) = fVar25;
      piVar8 = (int *)func_0x0c597308(iVar20);
      if (piVar8 == (int *)0x0) {
        return;
      }
      iVar11 = 0;
      do {
        while (*piVar8 != 0) {
          FUN_0c88c950(iVar3,*piVar8,iVar11);
          piVar8 = (int *)func_0x0c597628(iVar20,piVar8);
          iVar11 = iVar11 + 1;
          if (piVar8 == (int *)0x0) {
            return;
          }
        }
        piVar8 = (int *)func_0x0c597628(iVar20,piVar8);
      } while (piVar8 != (int *)0x0);
      return;
    }
  }
  iVar11 = *piVar8;
  if (iVar11 == 0) {
    return;
  }
  if (**(int **)(iVar3 + 0x4c) == 0) {
    return;
  }
  *(int *)(iVar3 + 0x38) = iVar11;
  iVar17 = **(int **)(iVar3 + 0x4c);
  *(int *)(iVar3 + 0x34) = iVar17;
  if (cVar13 == '\0') {
    if (iVar17 == 0) {
      iVar20 = 0;
    }
    else {
      iVar20 = func_0x0c596de8();
      iVar11 = *(int *)(iVar3 + 0x38);
      iVar20 = iVar20 >> 1;
      iVar17 = 0;
      if (iVar11 == 0) goto LAB_0c88d202;
    }
    iVar17 = func_0x0c596de8(iVar11);
    iVar17 = iVar17 >> 1;
LAB_0c88d202:
    uVar5 = *(uint *)(iVar3 + 100);
    uVar6 = iVar20 + *(int *)(iVar3 + 0x40) + iVar17;
    if ((int)((uVar5 ^ (int)uVar5 >> 0x1f) - ((int)uVar5 >> 0x1f)) <
        (int)((uVar6 ^ (int)uVar6 >> 0x1f) - ((int)uVar6 >> 0x1f))) {
      uVar18 = (int)(uVar6 * uVar10) / *(int *)(iVar3 + 0x44);
      uVar10 = uVar6;
      if (((int)uVar18 <= (int)uVar6) && (uVar10 = -uVar6, (int)-uVar6 < (int)uVar18)) {
        uVar10 = uVar18;
      }
      func_0x0c596530(iVar3,uVar10 - uVar5,0);
      *(uint *)(iVar3 + 100) = uVar10;
    }
    return;
  }
  fVar25 = *(float *)(iVar3 + 0x70) +
           -((float)(longlong)(int)uVar10 / (float)(longlong)*(int *)(iVar3 + 0x44)) *
           (float)(longlong)(int)*(short *)(iVar3 + 0x6a);
  *(uint *)(iVar3 + 100) = uVar10;
  *(float *)(iVar3 + 0x6c) = fVar25;
  *(float *)(iVar3 + 0x84) = fVar25;
  piVar8 = (int *)func_0x0c597308(iVar20);
  iVar11 = 0;
  while (piVar8 != (int *)0x0) {
    while (*piVar8 == 0) {
      piVar8 = (int *)func_0x0c597628(iVar20,piVar8);
      if (piVar8 == (int *)0x0) goto LAB_0c88d2b8;
    }
    FUN_0c88c950(iVar3,*piVar8,iVar11);
    piVar8 = (int *)func_0x0c597628(iVar20,piVar8);
    iVar11 = iVar11 + 1;
  }
LAB_0c88d2b8:
  if (*(int *)(iVar3 + 0x80) == 0) {
    return;
  }
  iVar20 = func_0x0c595b18(iVar3 + 0x50);
  if (iVar20 < 1) {
    return;
  }
  fVar25 = *(float *)(iVar3 + 0x84);
  fVar22 = fVar25 / (float)(longlong)(int)*(short *)(iVar3 + 0x6a);
  uVar10 = iVar20 - 1;
  if ((int)((uint)(fVar22 < 0.0) << 0x1f) < 0) {
    fVar22 = 0.0;
  }
  fVar24 = (float)(longlong)(int)uVar10;
  if (-1 < (int)((uint)((float)(longlong)(int)uVar10 < fVar22) << 0x1f)) {
    fVar24 = fVar22;
  }
  uVar5 = (uint)fVar24;
  fVar24 = fVar24 - (float)(longlong)(int)uVar5;
  if ((int)(uVar5 + 1) < iVar20) {
    iVar11 = (uint)(fVar25 < *(float *)(iVar3 + 0x70)) << 0x1f;
    iVar17 = *(int *)(iVar3 + 0x80);
    uVar10 = uVar5 + 1;
joined_r0x0c88cbf0:
    uVar6 = uVar5;
    if (-1 < iVar11) goto LAB_0c88cbf2;
LAB_0c88cb82:
    fVar24 = 1.0 - fVar24;
    uVar5 = uVar10;
    if ((-1 < (int)((uint)(fVar24 < 0.02) << 0x1f)) &&
       (uVar5 = uVar6, fVar24 == 0.98 || fVar24 < 0.98 != NAN(fVar24))) {
      FUN_0c885d70();
      uVar4 = FPToFixed(fVar24,0x20,0x20,0xf,0,3);
      uStack_28 = 1;
      FUN_0c886508(*(undefined4 *)(iVar3 + 0x80),uVar4,uVar6);
      return;
    }
  }
  else {
    iVar11 = (uint)(fVar25 < *(float *)(iVar3 + 0x70)) << 0x1f;
    iVar17 = *(int *)(iVar3 + 0x80);
    if ((int)uVar5 < iVar20) goto joined_r0x0c88cbf0;
    uVar5 = uVar10;
    uVar6 = uVar10;
    if (iVar11 < 0) goto LAB_0c88cb82;
LAB_0c88cbf2:
    if ((-1 < (int)((uint)(fVar24 < 0.02) << 0x1f)) &&
       (uVar5 = uVar10, fVar24 == 0.98 || fVar24 < 0.98 != NAN(fVar24))) {
      uVar4 = FPToFixed(fVar24,0x20,0x20,0xf,0,3);
      uStack_28 = 1;
      FUN_0c886508(iVar17,uVar4,uVar10);
      return;
    }
  }
  uVar5 = uVar5 & ~((int)uVar5 >> 0x1f);
  if (*(int *)(iVar17 + 0x5c) <= (int)uVar5) {
    uVar5 = *(int *)(iVar17 + 0x5c) - 1;
  }
  puVar19 = &UNK_0c880c45;
  *(uint *)(iVar17 + 0x60) = uVar5;
  *(undefined1 *)(iVar17 + 0x90) = 1;
  *(undefined4 *)(iVar17 + 100) = 0xffffffff;
  *(undefined4 *)(iVar17 + 0x74) = 0;
SUB_0c5966b0:
  (*(code *)0x1c05e259)(iVar17,puVar19);
  return;
}


