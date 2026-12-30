// FUN_0c1e1040 @ 0xc1e1040  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c1e11e4) */
/* WARNING: Removing unreachable block (ram,0x0c1e14c2) */
/* WARNING: Removing unreachable block (ram,0x0c1e13d6) */
/* WARNING: Removing unreachable block (ram,0x0c1e13e4) */

undefined4
FUN_0c1e1040(int param_1,undefined4 param_2,int param_3,int param_4,int param_5,undefined4 *param_6,
            int param_7)

{
  int iVar1;
  ulonglong uVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  int *piVar5;
  ushort *puVar6;
  undefined4 extraout_r1;
  int iVar7;
  undefined4 uVar8;
  undefined4 extraout_r1_00;
  undefined4 extraout_r1_01;
  undefined4 extraout_r1_02;
  uint extraout_r1_03;
  uint extraout_r1_04;
  int iVar9;
  byte *pbVar10;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  byte *pbVar14;
  int *piVar15;
  int iVar16;
  uint uVar17;
  bool bVar18;
  ulonglong uVar19;
  undefined8 uVar20;
  ulonglong uVar21;
  int *piVar22;
  undefined4 uStack_68;
  undefined4 uStack_64;
  int iStack_4c;
  int iStack_40;
  int iStack_3c;
  int iStack_38;
  int iStack_34;
  int iStack_30;
  undefined4 uStack_2c;
  
  if ((param_4 == -1) && ((ushort)(*(short *)(param_3 + 6) - 0x15U) < 9)) {
    if (*(char *)(*(int *)(*(int *)(*(int *)(param_3 + 0x20) + 0xc) + 0x20) + 4) == '\0') {
      iVar9 = *(int *)(param_3 + 0x28);
      if (-1 < iVar9) {
        if (param_7 == 0) {
          if (param_5 < 1) {
            uVar17 = 0x2c;
            uVar20 = 0;
          }
          else if (param_6[1] == 3) {
            uVar17 = 0x2c;
            uVar20 = 0;
          }
          else {
            uVar20 = FUN_0c1bdc28(param_1,0,*param_6,param_6[1],0);
            if ((int)((ulonglong)uVar20 >> 0x20) == 6) {
              return 0;
            }
            uVar17 = 0xffffffff;
            if (*(int *)((int)uVar20 + 4) == 1) {
              uVar17 = (uint)*(byte *)((int)uVar20 + 0x10);
            }
          }
        }
        else {
          uVar17 = 0x2c;
          uVar20 = 0;
        }
        iStack_4c = (int)uVar20;
        iStack_38 = 0;
        iStack_34 = 0;
        iStack_30 = 0;
        uStack_2c = 0;
        iStack_40 = param_1;
        uVar19 = (*(code *)**(undefined4 **)(param_1 + 0x10))
                           (*(undefined4 **)(param_1 + 0x10) + 4,0x11);
        uVar12 = (uint)(uVar19 >> 0x20);
        puVar3 = (undefined4 *)uVar19;
        if (puVar3 == (undefined4 *)0x0) {
          iVar16 = *(int *)(param_1 + 0x10);
          if (*(char *)(iVar16 + 0x88) == '\0') {
            *(undefined1 *)(iVar16 + 0x88) = 1;
            FUN_0c1cfd50(param_1,0x2cb4f760);
            *(undefined1 *)(iVar16 + 0x88) = 0;
            uVar12 = extraout_r1_03;
            if (*(code **)(iVar16 + 0xdc) != (code *)0x0) {
              (**(code **)(iVar16 + 0xdc))(param_1);
              uVar12 = extraout_r1_04;
            }
          }
          uVar19 = (ulonglong)uVar12 << 0x20;
          uStack_2c = 0xffffffff;
        }
        else {
          puVar3[2] = 0;
          puVar3[3] = 0;
          *puVar3 = 1;
          puVar3[1] = 0;
        }
        iStack_3c = (int)uVar19;
        if (iVar9 != 0) {
          uVar12 = 0;
          iVar16 = 0;
          do {
            iStack_3c = (int)uVar19;
            if (uVar12 != 0) {
              if (uVar17 == 0xffffffff) {
                uVar13 = *(uint *)(iStack_4c + 4) & 0x7fffffff;
                uVar19 = CONCAT44(iStack_4c,iStack_3c);
                if (uVar13 != 0) {
                  if (*(char *)(iStack_4c + 7) < '\0') {
                    uVar20 = FUN_0c1d21a4(&iStack_40,iStack_4c,0,uVar13);
                    uVar19 = CONCAT44((int)((ulonglong)uVar20 >> 0x20),iStack_3c);
                    if ((int)uVar20 != 0) goto LAB_0c1e13c0;
                  }
                  else {
                    iVar7 = uVar13 + iStack_38;
                    iVar1 = iStack_4c;
                    if (iStack_34 < iVar7) {
                      uVar20 = FUN_0c1d20bc(&iStack_40,iVar7,0);
                      if ((int)uVar20 != 0) goto LAB_0c1e13c0;
                      iVar7 = uVar13 + iStack_38;
                      iVar1 = (int)((ulonglong)uVar20 >> 0x20);
                    }
                    uVar19 = CONCAT44(iVar1,iStack_3c);
                    if (iStack_30 == 0) {
                      func_0x0c4c8db0(iStack_3c + iStack_38 + 0x10,iStack_4c + 0x10,uVar13);
                      uVar19 = CONCAT44(extraout_r1_01,iStack_3c);
                      iStack_38 = iVar7;
                    }
                    else {
                      puVar6 = (ushort *)(iStack_3c + (iStack_38 + 7) * 2);
                      pbVar10 = (byte *)(iStack_4c + 0xf);
                      pbVar14 = pbVar10 + uVar13;
                      do {
                        pbVar10 = pbVar10 + 1;
                        puVar6 = puVar6 + 1;
                        *puVar6 = (ushort)*pbVar10;
                        iStack_38 = iVar7;
                      } while (pbVar14 != pbVar10);
                    }
                  }
                }
              }
              else {
                if ((iStack_34 <= iStack_38) &&
                   (iVar7 = FUN_0c1d20bc(&iStack_40,iStack_38 + 1,uVar17), iVar7 != 0))
                goto LAB_0c1e13c0;
                uVar19 = CONCAT44(iStack_38,iStack_3c);
                if (iStack_30 == 0) {
                  *(char *)(iStack_3c + iStack_38 + 0x10) = (char)uVar17;
                  iStack_38 = iStack_38 + 1;
                }
                else {
                  iVar7 = iStack_38 + 8;
                  *(short *)(iStack_3c + iVar7 * 2) = (short)uVar17;
                  iStack_38 = iStack_38 + 1;
                  uVar19 = CONCAT44(iVar7,iStack_3c);
                }
              }
            }
            uVar4 = (undefined4)(uVar19 >> 0x20);
            iStack_3c = (int)uVar19;
            if (uVar12 < *(uint *)(param_3 + 0x28)) {
              switch(*(undefined2 *)(param_3 + 6)) {
              case 2:
              case 8:
                uVar13 = *(uint *)(*(int *)(param_3 + 0x24) + uVar12 * 8 + 4);
                piVar15 = *(int **)(*(int *)(param_3 + 0x24) + uVar12 * 8);
                uVar21 = CONCAT44(uVar13,piVar15);
                if (0xfffffff4 < uVar13) {
                  *piVar15 = *piVar15 + 1;
                  break;
                }
                goto LAB_0c1e11ae;
              default:
                goto LAB_0c1e1174;
              case 0x15:
              case 0x17:
                uVar21 = (ulonglong)*(byte *)(*(int *)(param_3 + 0x24) + uVar12);
                break;
              case 0x16:
                uVar21 = (ulonglong)(uint)(int)*(char *)(*(int *)(param_3 + 0x24) + uVar12);
                break;
              case 0x18:
                uVar21 = (ulonglong)(uint)(int)*(short *)(*(int *)(param_3 + 0x24) + uVar12 * 2);
                break;
              case 0x19:
                uVar21 = (ulonglong)*(ushort *)(*(int *)(param_3 + 0x24) + uVar12 * 2);
                break;
              case 0x1a:
                uVar21 = (ulonglong)*(uint *)(*(int *)(param_3 + 0x24) + uVar12 * 4);
                break;
              case 0x1b:
                uVar13 = *(uint *)(*(int *)(param_3 + 0x24) + uVar12 * 4);
                if ((int)uVar13 < 0) {
                  uVar20 = FUN_0c67ddb8(uVar13);
                  goto LAB_0c1e12cc;
                }
                uVar21 = (ulonglong)uVar13;
                break;
              case 0x1c:
                uVar20 = FUN_0c67ddfc(*(undefined4 *)(*(int *)(param_3 + 0x24) + uVar12 * 4),uVar4);
LAB_0c1e12cc:
                uVar13 = (uint)((ulonglong)uVar20 >> 0x20);
                iVar7 = (int)uVar20;
                uVar11 = uVar13 & 0x7fffffff;
                uVar19 = CONCAT44((0x7ff00000 - uVar11) - (uint)(iVar7 != 0),iStack_3c);
                if (uVar11 < 0x7ff00000 || 0x7ff00000 - uVar11 < (uint)(iVar7 == 0)) {
                  uVar21 = CONCAT44(uVar13 + 0x8007fff4,iVar7);
                  goto LAB_0c1e11ae;
                }
                uVar21 = 0xfffffff400000000;
                break;
              case 0x1d:
                uVar2 = uVar19 & 0xffffffff;
                uVar19 = uVar19 & 0xffffffff;
                iVar7 = *(int *)(*(int *)(param_3 + 0x24) + uVar12 * 8);
                uVar13 = *(uint *)(*(int *)(param_3 + 0x24) + uVar12 * 8 + 4);
                uVar11 = uVar13 & 0x7fffffff;
                if (uVar11 < 0x7ff00000 || 0x7ff00000 - uVar11 < (uint)(iVar7 == 0)) {
                  uVar21 = CONCAT44(uVar13 + 0x8007fff4,iVar7);
                  goto LAB_0c1e11ae;
                }
                uVar21 = 0xfffffff400000000;
                uVar19 = uVar2;
              }
joined_r0x0c1e121c:
              iStack_3c = (int)uVar19;
              uVar4 = (undefined4)(uVar21 >> 0x20);
              piVar15 = (int *)uVar21;
              uVar2 = uVar21;
              if (param_7 != 0) {
                piVar22 = (int *)0x3a;
                uVar19 = FUN_0c1c7794(param_1,(int)(uVar19 >> 0x20),piVar15,uVar4,0x3a);
                piVar5 = (int *)uVar19;
                if ((int)(uVar19 >> 0x20) == 6) {
                  uVar20 = CONCAT44(6,piVar5);
                  uStack_68 = 6;
                }
                else {
                  piVar22 = piVar15;
                  uVar20 = FUN_0c1bf0a8(param_1);
                  uStack_68 = (undefined4)((ulonglong)uVar20 >> 0x20);
                  uVar8 = (undefined4)uVar20;
                  if (0xfffffff4ffffffff < uVar19) {
                    iVar7 = *piVar5 + -1;
                    uVar20 = CONCAT44(iVar7,uVar8);
                    *piVar5 = iVar7;
                    if (iVar7 < 1) {
                      FUN_0c1b81e0(*(undefined4 *)(param_1 + 0x10));
                      uVar20 = CONCAT44(extraout_r1_02,uVar8);
                    }
                  }
                }
                uVar8 = (undefined4)((ulonglong)uVar20 >> 0x20);
                uStack_64 = (undefined4)uVar20;
                uVar2 = CONCAT44(uStack_68,uStack_64);
                uVar19 = CONCAT44(uVar8,iStack_3c);
                if ((0xfffffff4ffffffff < uVar21) &&
                   (iVar7 = *piVar15, *piVar15 = iVar7 + -1, uVar2 = CONCAT44(uStack_68,uStack_64),
                   uVar19 = CONCAT44(uVar8,iStack_3c), iVar7 + -1 < 1)) {
                  FUN_0c1b81e0(*(undefined4 *)(param_1 + 0x10),param_1,piVar15,uVar4,piVar22);
                  uVar19 = CONCAT44(extraout_r1_00,iStack_3c);
                  uVar2 = CONCAT44(uStack_68,uStack_64);
                }
              }
              iStack_3c = (int)uVar19;
              uVar20 = FUN_0c1d239c(&iStack_40,(int)(uVar19 >> 0x20),(int)uVar2,(int)(uVar2 >> 0x20)
                                   );
              uVar19 = CONCAT44((int)((ulonglong)uVar20 >> 0x20),iStack_3c);
              if ((int)uVar20 != 0) {
LAB_0c1e13c0:
                (**(code **)(*(int *)(iStack_40 + 0x10) + 4))
                          (*(int *)(iStack_40 + 0x10) + 0x10,iStack_3c);
                return 0;
              }
            }
            else {
LAB_0c1e1174:
              uVar20 = FUN_0c1bea80(param_1,uVar4,uVar12,iVar16);
              iVar7 = (int)uVar20;
              if (iVar7 == 0) goto LAB_0c1e13c0;
              uVar21 = FUN_0c1c7794(param_1,(int)((ulonglong)uVar20 >> 0x20),param_3,0xffffffff,
                                    iVar7);
              uVar19 = CONCAT44((int)(uVar21 >> 0x20),iStack_3c);
              if (0xd3 < iVar7) {
                FUN_0c1b64b4(*(undefined4 *)(param_1 + 0x10),iVar7);
                uVar19 = CONCAT44(extraout_r1,iStack_3c);
              }
LAB_0c1e11ae:
              iVar7 = (int)(uVar21 >> 0x20);
              iStack_3c = (int)uVar19;
              if (1 < iVar7 - 2U) {
                if (iVar7 == 6) goto LAB_0c1e13c0;
                goto joined_r0x0c1e121c;
              }
            }
            iStack_3c = (int)uVar19;
            bVar18 = 0xfffffffe < uVar12;
            uVar12 = uVar12 + 1;
            iVar16 = iVar16 + (uint)bVar18;
          } while ((int)uVar12 < iVar9);
        }
        uVar4 = FUN_0c1b636c(&iStack_40);
        return uVar4;
      }
    }
    else {
      ActResBP(param_1,0x2cb3b05c);
    }
  }
  else {
    ActResBP(param_1,0x2cb3b044,0x2cb3b32c);
  }
  return 0;
}


