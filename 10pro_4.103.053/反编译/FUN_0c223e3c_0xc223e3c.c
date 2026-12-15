// FUN_0c223e3c @ 0xc223e3c  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c22448a) */
/* WARNING: Removing unreachable block (ram,0x0c2244a2) */
/* WARNING: Removing unreachable block (ram,0x0c2244a8) */
/* WARNING: Removing unreachable block (ram,0x0c2244b0) */

int * FUN_0c223e3c(int param_1,undefined4 param_2,int *param_3,uint param_4,uint param_5,
                  undefined4 param_6,undefined4 param_7,undefined4 param_8,int param_9)

{
  int iVar1;
  byte *pbVar2;
  ushort uVar3;
  int iVar4;
  undefined4 extraout_r1;
  undefined4 extraout_r1_00;
  int extraout_r1_01;
  uint uVar5;
  int iVar6;
  byte *pbVar7;
  char cVar8;
  int *piVar9;
  undefined4 *puVar10;
  undefined1 *puVar11;
  undefined8 *puVar12;
  int *piVar13;
  undefined1 uVar14;
  int unaff_r5;
  undefined8 *puVar15;
  uint unaff_r6;
  byte bVar16;
  int iVar17;
  undefined4 uVar18;
  undefined8 uVar19;
  undefined8 uVar20;
  undefined1 auStack_b0 [64];
  undefined1 *puStack_70;
  int iStack_6c;
  undefined8 uStack_68;
  undefined8 uStack_60;
  uint uStack_54;
  int aiStack_50 [2];
  int *piStack_48;
  undefined8 uStack_40;
  undefined8 uStack_38;
  undefined4 uStack_30;
  
  uVar19 = uStack_68;
  uVar20 = CONCAT44(param_8,param_7);
  piVar13 = (int *)(unaff_r5 >> 0x1e);
  if (param_4 != 0xffffffff) {
    if (param_4 == 6) {
      return (int *)0x0;
    }
    if (param_4 < 7) {
      if (param_4 == 2) {
        uVar18 = 0x2cbe2070;
      }
      else {
        if (param_4 != 3) {
code_r0x0c223ff6:
          switch(param_4) {
          case 0:
            goto FUN_0c224024;
          case 1:
            param_3 = *(int **)(*(int *)(param_1 + 0x28) + 0x30);
            break;
          case 0xfffffff8:
            param_3 = *(int **)(*(int *)(param_1 + 0x28) + 0x38);
            break;
          case 0xfffffff9:
            goto FUN_0c223fdc;
          default:
            goto LAB_0c223eae;
          }
          goto joined_r0x0c224042;
        }
        uVar18 = 0x2cbe2094;
      }
      puVar12 = &uStack_68;
      if ((int)param_5 < 0) {
        FUN_0ca46938(&uStack_68,0x40,0x2cca9584,param_5 & 0x7fffffff);
        goto LAB_0c22694e;
      }
      if (*(uint *)(*(int *)(param_1 + 0x10) + 0x2c) <= param_5) {
        FUN_0ca3dfe4(0x2cbe1774,0xc48,0);
        goto LAB_0c2269a2;
      }
      if (param_5 == 0) {
        uStack_68._7_1_ = SUB81(uVar19,7);
        uStack_68._0_7_ =
             CONCAT16((char)((uint)uRam2cbe17ac >> 0x10),CONCAT24((short)uRam2cbe17ac,uRam2cbe17a8))
        ;
        puVar12 = &uStack_68;
        goto LAB_0c22694e;
      }
      unaff_r6 = *(uint *)(*(int *)(*(int *)(param_1 + 0x10) + 0x38) + param_5 * 4);
      if ((unaff_r6 & 1) != 0) {
        iVar4 = 0;
        uVar18 = 0xc2269b5;
        FUN_0ca3dfe4(0x2cbe1774,0xc52);
        if (param_5 != 0xffffffff) {
          return piVar13;
        }
        do {
          switch(*(undefined2 *)(iVar4 + 6)) {
          case 0xc:
            return *(int **)(iVar4 + 0x20);
          case 0xd:
          case 0x10:
          case 0x2d:
          case 0x31:
            return *(int **)(*(int *)(iVar4 + 0x20) + 0x30);
          case 0xe:
            piVar9 = *(int **)(iVar4 + 0x20);
            break;
          default:
            goto LAB_0c226a06;
          case 0x29:
            piVar9 = *(int **)(iVar4 + 0x20);
            if (piVar9 == (int *)0x0) {
              return piVar13;
            }
            if (*(char *)((int)piVar9 + 0x11) != '\0') {
              puStack_70 = (undefined1 *)&uStack_68;
              iStack_6c = uVar18;
              FUN_0c22687c(piVar13,0x2cbe20bc);
              return (int *)0x0;
            }
          }
          iVar4 = *piVar9;
        } while (piVar9[1] == -1);
LAB_0c226a06:
        return piVar13;
      }
      puVar12 = &uStack_68;
      if (unaff_r6 != 0) {
        cVar8 = *(char *)(unaff_r6 + 7);
        uVar5 = *(uint *)(unaff_r6 + 4) & 0x7fffffff;
        if (-1 < cVar8) {
          if (uVar5 != 0) {
            pbVar7 = (byte *)(unaff_r6 + 0xf);
            pbVar2 = pbVar7 + uVar5;
            bVar16 = 0;
            do {
              pbVar7 = pbVar7 + 1;
              bVar16 = bVar16 | *pbVar7;
            } while (pbVar7 != pbVar2);
            if (0x7f < bVar16) goto LAB_0c2268fa;
          }
LAB_0c2269a2:
          puVar12 = (undefined8 *)(unaff_r6 + 0x10);
          goto LAB_0c22694e;
        }
        puVar12 = &uStack_68;
        if (uVar5 != 0) {
LAB_0c2268fa:
          iVar4 = 0;
          puVar12 = &uStack_68;
          while( true ) {
            if (cVar8 < '\0') {
              uVar3 = *(ushort *)(unaff_r6 + 0x10 + iVar4 * 2);
            }
            else {
              uVar3 = (ushort)*(byte *)(unaff_r6 + 0x10 + iVar4);
            }
            if (0x39 < (int)puVar12 - (int)&uStack_68) break;
            if (uVar3 < 0x80) {
              puVar11 = (undefined1 *)((int)puVar12 + 1);
              *(char *)puVar12 = (char)uVar3;
              puVar12 = (undefined8 *)puVar11;
              if ((int)(*(uint *)(unaff_r6 + 4) & 0x7fffffff) <= iVar4 + 1) break;
            }
            else {
              iVar1 = FUN_0c276f84(puVar12);
              puVar11 = (undefined1 *)((int)puVar12 + iVar1);
              puVar12 = (undefined8 *)puVar11;
              if ((int)(*(uint *)(unaff_r6 + 4) & 0x7fffffff) <= iVar4 + 1) break;
            }
            iVar4 = iVar4 + 1;
            cVar8 = *(char *)(unaff_r6 + 7);
            puVar12 = (undefined8 *)puVar11;
          }
        }
      }
      *(undefined1 *)puVar12 = 0;
      puVar12 = &uStack_68;
LAB_0c22694e:
      piVar13 = (int *)FUN_0c22687c(param_1,uVar18,puVar12);
      return piVar13;
    }
    if (param_4 == 0xfffffff9) {
      if ((int)param_5 < 0) {
        uVar5 = param_5 & 0x7fffffff;
        if (uVar5 < (param_3[1] & 0x7fffffffU)) {
          puVar10 = *(undefined4 **)(param_1 + 0x10);
          if (*(char *)((int)param_3 + 7) < '\0') {
            uVar3 = *(ushort *)((int)param_3 + (uVar5 + 8) * 2);
            if (0xff < uVar3) {
              uStack_54 = param_4;
              piVar13 = (int *)(*(code *)*puVar10)(puVar10 + 4,0x12);
              if (piVar13 == (int *)0x0) {
                FUN_0c22c470(param_1);
                return (int *)0x0;
              }
              piVar13[1] = -0x7fffffff;
              *(ushort *)(piVar13 + 4) = uVar3;
              piVar13[2] = 0;
              *piVar13 = 1;
              piVar13[3] = 0;
              return piVar13;
            }
            uVar14 = (undefined1)uVar3;
          }
          else {
            uVar14 = *(undefined1 *)((int)param_3 + uVar5 + 0x10);
          }
          piVar13 = (int *)(*(code *)*puVar10)(puVar10 + 4,0x12);
          if (piVar13 != (int *)0x0) {
            *piVar13 = 1;
            piVar13[1] = 1;
            *(undefined1 *)(piVar13 + 4) = uVar14;
            piVar13[2] = 0;
            piVar13[3] = 0;
            *(undefined1 *)((int)piVar13 + 0x11) = 0;
            return piVar13;
          }
          iVar4 = *(int *)(param_1 + 0x10);
          if (*(char *)(iVar4 + 0x88) != '\0') {
            return (int *)0x0;
          }
          *(undefined1 *)(iVar4 + 0x88) = 1;
          FUN_0c22c384(param_1,0x2cbf6e20);
          *(undefined1 *)(iVar4 + 0x88) = 0;
          if (*(code **)(iVar4 + 0xdc) == (code *)0x0) {
            return (int *)0x0;
          }
          (**(code **)(iVar4 + 0xdc))(param_1);
          return (int *)0x0;
        }
      }
      else if (param_5 == 0x32) {
        return (int *)(param_3[1] & 0x7fffffff);
      }
FUN_0c223fdc:
      param_3 = *(int **)(*(int *)(param_1 + 0x28) + 0x28);
    }
    else {
      if (param_4 + 0xb < 0x12) goto code_r0x0c223ff6;
FUN_0c224024:
      param_3 = *(int **)(*(int *)(param_1 + 0x28) + 0x20);
    }
joined_r0x0c224042:
    if (param_3 == (int *)0x0) {
LAB_0c223eae:
      return (int *)0x0;
    }
  }
LAB_0c223e60:
  do {
    iVar4 = param_3[4];
    uVar5 = *(uint *)(iVar4 + ((*(uint *)(iVar4 + 0x18) & param_5) + 1) * -4);
    while (uVar5 != 0) {
      iVar6 = uVar5 + 0x1fffffff;
      iVar1 = iVar4 + 0x30 + iVar6 * 8;
      if (param_5 == *(uint *)(iVar1 + 4)) {
        iVar17 = param_3[5];
        if (*(byte *)(iVar1 + 3) < 0x40) {
          uVar5 = *(uint *)(iVar6 * 8 + iVar17 + 4);
          piVar13 = *(int **)(iVar17 + iVar6 * 8);
        }
        else {
          bVar16 = *(byte *)(iVar1 + 3) >> 2 & 0x30;
          if (bVar16 == 0x10) {
            piVar13 = *(int **)(iVar17 + iVar6 * 8);
            if (piVar13 == (int *)0x0) {
              return (int *)0x0;
            }
            *piVar13 = *piVar13 + 1;
            uStack_30 = 0;
            uStack_38 = 0x300000000;
            uStack_40 = uVar20;
            uVar20 = FUN_0c21b9d8();
            iVar4 = *piVar13;
            *piVar13 = iVar4 + -1;
            if (iVar4 + -1 < 1) {
              FUN_0c2149a4(*(undefined4 *)(param_1 + 0x10),(int)((ulonglong)uVar20 >> 0x20),piVar13,
                           0xffffffff);
              return (int *)uVar20;
            }
            return (int *)uVar20;
          }
          if (bVar16 != 0x20) {
            if (bVar16 == 0x30) {
              uStack_68 = CONCAT44(uStack_68._4_4_,iVar1);
              iVar4 = FUN_0c236e00(param_1,param_3,param_5);
              if (iVar4 != 0) {
                return (int *)0x0;
              }
              goto LAB_0c223e60;
            }
            break;
          }
          puVar10 = *(undefined4 **)(*(int *)(iVar17 + iVar6 * 8) + 0x10);
          piVar13 = (int *)*puVar10;
          uVar5 = puVar10[1];
          if (uVar5 == 4) {
            if (param_5 == 0) {
              uVar18 = 0x2cbe1cdc;
            }
            else {
              uVar18 = FUN_0c211018(*(undefined4 *)(param_1 + 0x10),aiStack_50,param_5);
            }
            piVar13 = (int *)FUN_0c22af08(param_1,0x2cbe1e84,uVar18);
            return piVar13;
          }
        }
        if (0xfffffff4 < uVar5) {
          *piVar13 = *piVar13 + 1;
          return piVar13;
        }
        return piVar13;
      }
      uVar5 = *(uint *)(iVar4 + 0x30 + iVar6 * 8) & 0x3ffffff;
    }
    if ((int)((uint)*(byte *)((int)param_3 + 5) << 0x1d) < 0) {
      if ((int)((uint)*(byte *)((int)param_3 + 5) << 0x1c) < 0) {
        if ((int)param_5 < 0) {
          if ((param_5 & 0x7fffffff) < (uint)param_3[10]) {
            param_5 = param_5 & 0x7fffffff;
            piVar13 = (int *)FUN_0c2242c0(param_1,param_5,param_3,0xffffffff);
            return piVar13;
          }
          if ((ushort)(*(short *)((int)param_3 + 6) - 0x15U) < 9) {
            return (int *)0x0;
          }
        }
        else if ((ushort)(*(short *)((int)param_3 + 6) - 0x15U) < 9) {
          iVar4 = FUN_0c223c64(param_1,param_5);
          if (iVar4 != 0) {
            if (iVar4 < 0) {
              return (int *)0x0;
            }
            return (int *)0x0;
          }
          goto LAB_0c223f58;
        }
      }
      else {
        piVar9 = *(int **)(*(int *)(*(int *)(param_1 + 0x10) + 0x44) +
                           (uint)*(ushort *)((int)param_3 + 6) * 0x18 + 0x14);
        if (piVar9 != (int *)0x0) {
          if (piVar9[5] != 0) {
            *param_3 = *param_3 + 1;
            uStack_68 = CONCAT44(uStack_68._4_4_,param_5);
            uStack_60 = uVar20;
            uVar20 = (*(code *)piVar9[5])(param_1,(code *)piVar9[5],param_3,0xffffffff);
            uStack_54 = (uint)((ulonglong)uVar20 >> 0x20);
            FUN_0c214a60(param_1,uStack_54,param_3,0xffffffff);
            return (int *)uVar20;
          }
          if (*piVar9 != 0) {
            *param_3 = *param_3 + 1;
            uStack_68 = CONCAT44(uStack_68._4_4_,param_5);
            uVar19 = (*(code *)*piVar9)(param_1,aiStack_50,param_3,0xffffffff);
            FUN_0c214a60(param_1,(int)((ulonglong)uVar19 >> 0x20),param_3,0xffffffff);
            if ((int)uVar19 < 0) {
              return (int *)0x0;
            }
            if ((int)uVar19 != 0) {
              if (aiStack_50[0] << 0x1b < 0) {
                FUN_0c214a60(param_1,extraout_r1,(undefined4)uStack_38,uStack_38._4_4_);
                uStack_60 = 0;
                uStack_68 = uVar20;
                piVar13 = (int *)FUN_0c2211e8(param_1,extraout_r1_00,(undefined4)uStack_40,
                                              uStack_40._4_4_);
                return piVar13;
              }
              return piStack_48;
            }
LAB_0c223f58:
            iVar4 = param_3[4];
          }
        }
      }
    }
    uVar19 = uStack_60;
    param_3 = *(int **)(iVar4 + 0x2c);
  } while (param_3 != (int *)0x0);
  if (param_9 == 0) {
    return (int *)0x0;
  }
  puVar12 = &uStack_60;
  if ((int)param_5 < 0) {
    FUN_0ca46938(&uStack_60,0x40,0x2cca9584,param_5 & 0x7fffffff);
    goto LAB_0c22b740;
  }
  if (*(uint *)(*(int *)(param_1 + 0x10) + 0x2c) <= param_5) {
    FUN_0ca3dfe4(0x2cbe1774,0xc48,0);
    goto LAB_0c22b790;
  }
  if (param_5 == 0) {
    uStack_60._7_1_ = SUB81(uVar19,7);
    uStack_60._0_7_ =
         CONCAT16((char)((uint)uRam2cbe17ac >> 0x10),CONCAT24((short)uRam2cbe17ac,uRam2cbe17a8));
    puVar12 = &uStack_60;
    goto LAB_0c22b740;
  }
  unaff_r6 = *(uint *)(*(int *)(*(int *)(param_1 + 0x10) + 0x38) + param_5 * 4);
  if ((unaff_r6 & 1) == 0) {
    puVar12 = &uStack_60;
    if (unaff_r6 != 0) {
      cVar8 = *(char *)(unaff_r6 + 7);
      uVar5 = *(uint *)(unaff_r6 + 4) & 0x7fffffff;
      if (-1 < cVar8) {
        if (uVar5 != 0) {
          pbVar7 = (byte *)(unaff_r6 + 0xf);
          pbVar2 = pbVar7 + uVar5;
          bVar16 = 0;
          do {
            pbVar7 = pbVar7 + 1;
            bVar16 = bVar16 | *pbVar7;
          } while (pbVar7 != pbVar2);
          if (0x7f < bVar16) goto LAB_0c22b6ec;
        }
LAB_0c22b790:
        puVar12 = (undefined8 *)(unaff_r6 + 0x10);
        goto LAB_0c22b740;
      }
      puVar12 = &uStack_60;
      if (uVar5 != 0) {
LAB_0c22b6ec:
        iVar4 = 0;
        puVar15 = &uStack_60;
        while( true ) {
          if (cVar8 < '\0') {
            uVar3 = *(ushort *)(unaff_r6 + 0x10 + iVar4 * 2);
          }
          else {
            uVar3 = (ushort)*(byte *)(unaff_r6 + 0x10 + iVar4);
          }
          puVar12 = puVar15;
          if (0x39 < (int)puVar15 - (int)&uStack_60) break;
          if (uVar3 < 0x80) {
            puVar12 = (undefined8 *)((int)puVar15 + 1);
            *(char *)puVar15 = (char)uVar3;
            if ((int)(*(uint *)(unaff_r6 + 4) & 0x7fffffff) <= iVar4 + 1) break;
          }
          else {
            iVar1 = FUN_0c276f84(puVar15);
            puVar12 = (undefined8 *)((int)puVar15 + iVar1);
            if ((int)(*(uint *)(unaff_r6 + 4) & 0x7fffffff) <= iVar4 + 1) break;
          }
          iVar4 = iVar4 + 1;
          cVar8 = *(char *)(unaff_r6 + 7);
          puVar15 = puVar12;
        }
      }
    }
    *(undefined1 *)puVar12 = 0;
    puVar12 = &uStack_60;
LAB_0c22b740:
    piVar13 = (int *)FUN_0c22af08(param_1,0x2cbe24b8,puVar12);
    return piVar13;
  }
  iVar4 = 0;
  uVar18 = 0xc22b7a3;
  FUN_0ca3dfe4(0x2cbe1774,0xc52);
  iStack_6c = (int)unaff_r6 >> 0x1d;
  uStack_68 = CONCAT44(uVar18,&uStack_60);
  if (param_5 == 0) {
    if (*(int *)(extraout_r1_01 + 0x20) != 0) {
      iVar4 = *(int *)(*(int *)(extraout_r1_01 + 0x20) +
                      ((uint)*(ushort *)(extraout_r1_01 + 0x28) + iVar4) * 0x10);
      goto joined_r0x0c22b7e8;
    }
  }
  else {
    iVar4 = *(int *)(*(int *)(extraout_r1_01 + 0x24) + iVar4 * 8 + 4);
joined_r0x0c22b7e8:
    if (iVar4 != 0) {
      uVar18 = FUN_0c211018(piVar13[4],auStack_b0);
      goto LAB_0c22b7ca;
    }
  }
  uVar18 = 0x2cbe1cdc;
LAB_0c22b7ca:
  piVar13 = (int *)FUN_0c22af08(piVar13,0x2cbe1e84,uVar18);
  return piVar13;
}


