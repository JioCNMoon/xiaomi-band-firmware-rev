// FUN_0c2cd2b0 @ 0xc2cd2b0  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c2cd634) */
/* WARNING: Removing unreachable block (ram,0x0c2cd644) */
/* WARNING: Removing unreachable block (ram,0x0c2cd5f2) */
/* WARNING: Removing unreachable block (ram,0x0c2cd602) */
/* WARNING: Removing unreachable block (ram,0x0c2cd624) */
/* WARNING: Removing unreachable block (ram,0x0c2cd64c) */
/* WARNING: Removing unreachable block (ram,0x0c2cd654) */

byte * FUN_0c2cd2b0(int param_1,int *param_2,undefined4 *param_3)

{
  uint *puVar1;
  byte bVar2;
  byte bVar3;
  int iVar4;
  int iVar5;
  byte *pbVar6;
  int iVar7;
  uint *puVar8;
  byte *pbVar9;
  uint uVar10;
  uint *puVar11;
  int iVar12;
  int iVar13;
  uint uVar14;
  int iVar15;
  int iVar16;
  int iVar17;
  uint uVar18;
  int iVar19;
  int iVar20;
  undefined4 uVar21;
  
  iVar13 = *param_2;
  uVar10 = *(uint *)(iVar13 + 0x18);
  iVar17 = *(int *)(iVar13 + 0x1c);
  if (uVar10 != 0) {
    uVar18 = 0;
    do {
      while (*(byte *)(iVar17 + 8) == 2) {
        iVar19 = *(int *)(iVar17 + 0xc);
        iVar20 = *(int *)(iVar17 + 0x10);
        puVar11 = *(uint **)(param_1 + iVar19);
        if (puVar11 == (uint *)0x0) goto LAB_0c2cd2d6;
        if (*(int *)((int)param_2 + iVar19) == 0) {
          *(uint **)((int)param_2 + iVar19) = puVar11;
          *(undefined4 *)((int)param_2 + iVar20) = *(undefined4 *)(param_1 + iVar20);
        }
        else {
          if (0x10 < *(byte *)(iVar17 + 9)) goto LAB_0c2cd576;
          uVar10 = 1 << (uint)*(byte *)(iVar17 + 9);
          if ((uVar10 & 0x174c7) == 0) {
            if ((uVar10 & 0x8b38) == 0) goto LAB_0c2cd576;
            iVar13 = 8;
          }
          else {
            iVar13 = 4;
          }
          iVar5 = (*(code *)*param_3)(param_3[2],
                                      iVar13 * (int)(*(int *)((int)param_2 + iVar19) + (int)puVar11)
                                     );
          if (iVar5 == 0) {
            return (byte *)0x0;
          }
          func_0x0c4c8db0(iVar5,*(undefined4 *)(param_1 + iVar20),
                          *(int *)(param_1 + iVar19) * iVar13);
          func_0x0c4c8db0(*(int *)(param_1 + iVar19) * iVar13 + iVar5,
                          *(undefined4 *)((int)param_2 + iVar20),
                          *(int *)((int)param_2 + iVar19) * iVar13);
          if (*(int *)((int)param_2 + iVar20) != 0) {
            (*(code *)param_3[1])(param_3[2]);
          }
          if (*(int *)(param_1 + iVar20) != 0) {
            (*(code *)param_3[1])(param_3[2]);
          }
          *(int *)((int)param_2 + iVar20) = iVar5;
          *(int *)((int)param_2 + iVar19) =
               *(int *)((int)param_2 + iVar19) + *(int *)(param_1 + iVar19);
        }
        *(undefined4 *)(param_1 + iVar19) = 0;
        *(undefined4 *)(param_1 + iVar20) = 0;
        iVar13 = *param_2;
        uVar18 = uVar18 + 1;
        uVar10 = *(uint *)(iVar13 + 0x18);
        iVar17 = iVar17 + 0x2c;
        if (uVar10 <= uVar18) {
          return (byte *)0x1;
        }
      }
      if ((*(byte *)(iVar17 + 8) & 0xfd) == 1) {
        iVar20 = *(int *)(iVar17 + 0xc);
        iVar19 = iVar17;
        if (*(int *)(iVar17 + 0x1c) << 0x1d < 0) {
          if (*(int *)((int)param_2 + iVar20) != 0) goto LAB_0c2cd2d6;
          uVar14 = *(uint *)(iVar13 + 0x24);
          iVar19 = *(int *)(iVar13 + 0x28);
          iVar5 = *(int *)(param_1 + iVar20);
          if (uVar14 == 0) {
            return (byte *)0x0;
          }
          iVar16 = 0;
          while (1 < uVar14) {
            iVar4 = iVar16 + (uVar14 >> 1);
            iVar15 = *(int *)(iVar19 + iVar4 * 8);
            if (iVar5 < iVar15) {
              uVar14 = uVar14 >> 1;
            }
            iVar7 = iVar19 + iVar4 * 8;
            if (iVar15 <= iVar5) {
              iVar12 = *(int *)(iVar7 + 4);
              if (iVar5 < (*(int *)(iVar7 + 0xc) - iVar12) + iVar15) {
                iVar12 = (iVar5 - iVar15) + iVar12;
                goto LAB_0c2cd3a2;
              }
              uVar14 = (iVar16 + uVar14) - (iVar4 + 1);
              iVar16 = iVar4 + 1;
            }
          }
          if (uVar14 == 0) {
            return (byte *)0x0;
          }
          iVar15 = iVar19 + iVar16 * 8;
          iVar19 = *(int *)(iVar19 + iVar16 * 8);
          iVar12 = *(int *)(iVar15 + 4);
          if (iVar5 < iVar19) {
            return (byte *)0x0;
          }
          if ((*(int *)(iVar15 + 0xc) - iVar12) + iVar19 <= iVar5) {
            return (byte *)0x0;
          }
          iVar12 = (iVar5 - iVar19) + iVar12;
LAB_0c2cd3a2:
          if (iVar12 < 0) {
            return (byte *)0x0;
          }
          iVar19 = iVar12 * 0x2c + *(int *)(iVar13 + 0x1c);
        }
        iVar5 = *(int *)(iVar19 + 0x10);
        uVar14 = (uint)*(byte *)(iVar19 + 9);
        iVar16 = param_1 + iVar5;
        iVar15 = *(int *)(iVar19 + 0x18);
        if (uVar14 == 0xf) {
          if (*(int *)(iVar16 + 4) != 0) {
            iVar4 = *(int *)((int)param_2 + iVar5 + 4);
            if (iVar15 == 0) {
              if (iVar4 == 0) goto LAB_0c2cd40c;
            }
            else if ((*(int *)(iVar15 + 4) != *(int *)(iVar16 + 4)) &&
                    ((iVar4 == 0 || (*(int *)(iVar15 + 4) == iVar4)))) {
LAB_0c2cd40c:
              uVar21 = 8;
              goto LAB_0c2cd448;
            }
          }
        }
        else if (uVar14 == 0x10) {
          if (*(int *)(param_1 + iVar5) == 0) goto LAB_0c2cd2d6;
          if (*(int *)((int)param_2 + iVar5) == 0) goto LAB_0c2cd444;
          iVar13 = FUN_0c2cd2b0(*(int *)(param_1 + iVar5),*(int *)((int)param_2 + iVar5),param_3);
          if (iVar13 == 0) {
            return (byte *)0x0;
          }
LAB_0c2cd470:
          iVar13 = *param_2;
          uVar10 = *(uint *)(iVar13 + 0x18);
        }
        else if (uVar14 == 0xe) {
          if ((iVar15 != *(int *)(param_1 + iVar5)) && (iVar15 == *(int *)((int)param_2 + iVar5)))
          goto LAB_0c2cd444;
        }
        else if ((*(int *)(param_1 + iVar20) != 0) && (*(int *)((int)param_2 + iVar20) == 0)) {
          puVar11 = (uint *)0x0;
          if (0xd < uVar14) {
LAB_0c2cd576:
            uVar10 = FUN_0c2cd188();
            *(undefined1 *)(uVar10 + 0x13) = 200;
            if (uVar10 == 0) {
              *(undefined1 *)puVar11 = 0;
              return (byte *)0x1;
            }
            bVar3 = (byte)(uVar10 << 4);
            *puVar11 = uVar10 & 0xff | (uVar10 >> 7 & 0xff) << 8 | (uVar10 >> 0xe & 0xff) << 0x10 |
                       (uVar10 >> 0x15) << 0x18 | 0x80808080;
            bVar2 = (byte)(uVar10 >> 0x18);
            if (uVar10 < 8) {
              *(byte *)(puVar11 + 1) = bVar2 >> 4 | bVar3;
              return (byte *)0x5;
            }
            *(byte *)(puVar11 + 1) = bVar2 >> 4 | bVar3 & 0x70 | 0x80;
            uVar18 = uVar10 >> 3;
            if (uVar10 < 0x400) {
              pbVar6 = (byte *)0x6;
              *(char *)((int)puVar11 + 5) = (char)uVar18;
            }
            else {
              puVar1 = puVar11 + 1;
              do {
                puVar8 = puVar1;
                bVar2 = (byte)uVar18;
                uVar18 = uVar18 >> 7;
                puVar1 = (uint *)((int)puVar8 + 1);
                *(byte *)puVar1 = bVar2 | 0x80;
              } while (0x7f < uVar18);
              pbVar9 = (byte *)((2 - (int)puVar11) + (int)puVar8);
              pbVar6 = pbVar9 + 1;
              *(byte *)((int)puVar11 + (int)pbVar9) = (byte)uVar18;
            }
            return pbVar6;
          }
          puVar11 = (uint *)(1 << uVar14);
          if (((uint)puVar11 & 0x34c7) == 0) {
            if (((uint)puVar11 & 0xb38) == 0) goto LAB_0c2cd576;
            goto LAB_0c2cd40c;
          }
LAB_0c2cd444:
          uVar21 = 4;
LAB_0c2cd448:
          func_0x0c4c8db0((int)param_2 + iVar5,iVar16,uVar21);
          func_0x0c4c8980(iVar16,0,uVar21);
          if (*(int *)(iVar19 + 0xc) != 0) {
            *(undefined4 *)((int)param_2 + iVar20) = *(undefined4 *)(param_1 + iVar20);
            *(undefined4 *)(param_1 + iVar20) = 0;
          }
          goto LAB_0c2cd470;
        }
      }
LAB_0c2cd2d6:
      uVar18 = uVar18 + 1;
      iVar17 = iVar17 + 0x2c;
    } while (uVar18 < uVar10);
  }
  return (byte *)0x1;
}


