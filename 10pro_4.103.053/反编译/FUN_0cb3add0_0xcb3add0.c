// FUN_0cb3add0 @ 0xcb3add0  (thumb)

undefined4 FUN_0cb3add0(int param_1,undefined4 param_2,undefined4 *param_3,int *param_4)

{
  bool bVar1;
  uint *puVar2;
  uint *puVar3;
  int *piVar4;
  int *piVar5;
  uint uVar6;
  int iVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  undefined4 uVar11;
  uint uVar12;
  char cVar13;
  int *piVar14;
  int *piVar15;
  int iVar16;
  int iVar17;
  uint uVar18;
  uint uVar19;
  char *pcStack_78;
  undefined1 auStack_58 [52];
  
  FUN_0cb3a6aa(auStack_58);
  puVar2 = (uint *)FUN_0cb3b2e8(4);
  puVar3 = (uint *)FUN_0cb3b2e8(4);
  piVar4 = (int *)FUN_0cb3b2e8(8);
  piVar5 = (int *)FUN_0cb3b2e8(4);
  if (piVar4 != (int *)0x0) {
    *piVar4 = 0;
  }
  if ((((puVar2 == (uint *)0x0) || (puVar3 == (uint *)0x0)) || (piVar4 == (int *)0x0)) ||
     (piVar5 == (int *)0x0)) {
LAB_0cb3ae0e:
    piVar14 = (int *)0x0;
    goto LAB_0cb3ae10;
  }
  uVar6 = FUN_0cb3a532(*param_4);
  if (uVar6 < 2000) {
    if (uVar6 < 800) {
      if (uVar6 < 300) {
        if (uVar6 < 0x46) {
          if (uVar6 < 0x14) {
            uVar6 = 1;
          }
          else {
            uVar6 = 2;
          }
        }
        else {
          uVar6 = 3;
        }
      }
      else {
        uVar6 = 4;
      }
    }
    else {
      uVar6 = 5;
    }
  }
  else {
    uVar6 = 6;
  }
  *puVar2 = uVar6;
  piVar4[1] = 0;
  iVar17 = *param_4;
  uVar18 = *puVar2;
  iVar7 = FUN_0cb3a4de(iVar17);
  if (iVar7 == 0) {
    piVar14 = (int *)FUN_0cb3b2e8(1);
    if (piVar14 != (int *)0x0) {
      *(undefined1 *)piVar14 = 0;
      *puVar3 = 1;
LAB_0cb3aeec:
      *piVar4 = (int)piVar14;
      uVar18 = *puVar3;
      piVar14 = (int *)FUN_0cb3b2e8(((1 << (uVar6 - 1 & 0xff)) + 1) * 4);
      if (piVar14 != (int *)0x0) {
        iVar7 = 4 << (uVar6 - 1 & 0xff);
        *(undefined4 *)((int)piVar14 + iVar7) = 0;
        *piVar5 = (int)piVar14;
        piVar15 = piVar14;
        for (uVar6 = 0; uVar6 < (uint)(1 << (*puVar2 - 1 & 0xff)); uVar6 = uVar6 + 1) {
          iVar17 = FUN_0cb3b2e8(0x30);
          FUN_0cb3a6aa();
          *piVar15 = iVar17;
          if (iVar17 == 0) goto LAB_0cb3ae10;
          piVar15 = piVar15 + 1;
        }
        if ((int *)((int)piVar14 + iVar7) == piVar15) {
          FUN_0cb3a7d2(*(undefined4 *)*piVar5,*param_3);
          if (1 < *puVar2) {
            FUN_0cb3a9c6(param_1,auStack_58,*(undefined4 *)*piVar5);
            for (uVar6 = 1; uVar6 < (uint)(1 << (*puVar2 - 1 & 0xff)); uVar6 = uVar6 + 1) {
              FUN_0cb3ab26(param_1,*(undefined4 *)(*piVar5 + uVar6 * 4),
                           *(undefined4 *)(*piVar5 + uVar6 * 4 + -4),auStack_58);
            }
          }
          bVar1 = true;
          uVar6 = 0;
          while (uVar18 = uVar18 - 1, -1 < (int)uVar18) {
            if (!bVar1) {
              FUN_0cb3a9c6(param_1,param_2,param_2);
            }
            if ((uVar18 < *puVar3) && (uVar12 = (uint)*(char *)(*piVar4 + uVar18), uVar12 != 0)) {
              uVar19 = (int)uVar12 >> 0x1f;
              uVar8 = uVar12 >> 0x1f;
              if (uVar6 != -uVar19) {
                if (!bVar1) {
                  FUN_0cb3a8da(param_1,param_2,param_2);
                }
                uVar8 = (uint)(uVar6 == 0);
              }
              uVar6 = uVar8;
              iVar7 = (int)((uVar12 ^ uVar19) - uVar19 & 0xff) >> 1;
              if (bVar1) {
                uVar11 = *(undefined4 *)(*piVar5 + iVar7 * 4);
              }
              else {
                FUN_0cb3ab26(param_1,*(undefined4 *)(*(int *)(param_1 + 0x70) + 0xc),param_2,
                             *(undefined4 *)(*piVar5 + iVar7 * 4));
                uVar11 = *(undefined4 *)(*(int *)(param_1 + 0x70) + 0xc);
              }
              FUN_0cb3a7d2(param_2,uVar11);
              bVar1 = false;
            }
          }
          if (bVar1) {
            FUN_0cb3a830(param_2,0x2ce15701,10,0x2ce15701,10,0x2ce1a2d4,10);
          }
          else if (uVar6 != 0) {
            FUN_0cb3a8da(param_1,param_2,param_2);
          }
        }
        goto LAB_0cb3ae10;
      }
      goto LAB_0cb3ae0e;
    }
  }
  else {
    if (uVar18 - 1 < 7) {
      iVar16 = 1;
      uVar12 = 1 << (uVar18 & 0xff);
      uVar19 = uVar12 * 2;
      iVar7 = FUN_0cb3a4ea(iVar17);
      if (iVar7 < 0) {
        cVar13 = -1;
      }
      else {
        cVar13 = '\x01';
      }
      uVar8 = FUN_0cb3a532(iVar17);
      piVar14 = (int *)FUN_0cb3b2e8(uVar8 + 1);
      if (piVar14 == (int *)0x0) goto LAB_0cb3b1a4;
      pcStack_78 = (char *)((int)piVar14 + -1);
      uVar9 = **(uint **)(iVar17 + 8) & uVar19 - 1;
      do {
        if (uVar9 == 0) {
          uVar10 = uVar9;
          if (uVar8 <= uVar18 + iVar16) {
            if (iVar16 - 1U <= uVar8 + 1) {
              *puVar3 = iVar16 - 1U;
              goto LAB_0cb3aeec;
            }
            break;
          }
        }
        else {
          uVar10 = uVar9 & 1;
          if ((uVar9 & 1) != 0) {
            uVar10 = uVar9;
            if ((uVar12 & uVar9) != 0) {
              if (uVar18 + iVar16 < uVar8) {
                uVar10 = uVar9 + uVar12 * -2;
              }
              else {
                uVar10 = (int)(uVar19 - 1) >> 1 & uVar9;
              }
            }
            if (((((int)uVar10 <= (int)-uVar12) || ((int)uVar12 <= (int)uVar10)) ||
                (-1 < (int)(uVar10 << 0x1f))) ||
               (((uVar9 = uVar9 - uVar10, uVar9 != 0 && (uVar19 != uVar9)) && (uVar12 != uVar9))))
            break;
          }
        }
        pcStack_78 = pcStack_78 + 1;
        *pcStack_78 = cVar13 * (char)uVar10;
        iVar7 = FUN_0cb3a538(iVar17,iVar16 + uVar18);
        uVar9 = (iVar7 << (uVar18 & 0xff)) + ((int)uVar9 >> 1);
        iVar16 = iVar16 + 1;
      } while ((int)uVar9 <= (int)uVar19);
    }
    else {
LAB_0cb3b1a4:
      piVar14 = (int *)0x0;
    }
    FUN_0cb3b2f4(piVar14);
    piVar14 = (int *)0x0;
  }
  *piVar4 = (int)piVar14;
LAB_0cb3ae10:
  FUN_0cb3a784(auStack_58);
  if (puVar2 != (uint *)0x0) {
    FUN_0cb3b2f4(puVar2);
  }
  if (puVar3 != (uint *)0x0) {
    FUN_0cb3b2f4(puVar3);
  }
  if (piVar4 != (int *)0x0) {
    piVar15 = piVar4 + -1;
    while (piVar15 = piVar15 + 1, *piVar15 != 0) {
      FUN_0cb3b2f4();
    }
    FUN_0cb3b2f4(piVar4);
  }
  if (piVar14 != (int *)0x0) {
    piVar4 = piVar14 + -1;
    while (piVar4 = piVar4 + 1, *piVar4 != 0) {
      FUN_0cb3a784();
      FUN_0cb3b2f4(*piVar4);
    }
    FUN_0cb3b2f4(piVar14);
  }
  if (piVar5 != (int *)0x0) {
    FUN_0cb3b2f4(piVar5);
  }
  return 0;
}


