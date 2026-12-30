// FUN_0c1c7794 @ 0xc1c7794  (thumb)

/* WARNING: Instruction at (ram,0x0c287974) overlaps instruction at (ram,0x0c287972)
    */

int * FUN_0c1c7794(int *param_1,undefined4 param_2,int *param_3,uint param_4,uint param_5,
                  undefined4 param_6,undefined4 param_7,undefined4 param_8,int param_9)

{
  ushort uVar1;
  uint uVar2;
  int iVar3;
  undefined4 extraout_r1;
  undefined4 extraout_r1_00;
  int iVar4;
  uint *puVar5;
  int iVar6;
  undefined4 *puVar7;
  int unaff_r4;
  int *piVar8;
  undefined1 uVar9;
  byte bVar10;
  int iVar11;
  int iVar12;
  undefined8 uVar13;
  int aiStack_40 [2];
  int *piStack_38;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  
  uVar2 = param_4 + 1;
  if (uVar2 == 0) goto LAB_0c1c77ae;
  if (param_4 == 6) {
    return (int *)0x0;
  }
  if (6 < param_4) {
    unaff_r4 = param_4 + 7;
    if (unaff_r4 == 0) {
      if ((int)param_5 < 0) {
        uVar2 = param_5 & 0x7fffffff;
        if (uVar2 < (param_3[1] & 0x7fffffffU)) {
          puVar7 = (undefined4 *)param_1[4];
          if (*(char *)((int)param_3 + 7) < '\0') {
            uVar1 = *(ushort *)((int)param_3 + (uVar2 + 8) * 2);
            if (0xff < uVar1) {
              piVar8 = (int *)(*(code *)*puVar7)(puVar7 + 4,0x12);
              if (piVar8 == (int *)0x0) {
                FUN_0c1cfe3c(param_1);
                return (int *)0x0;
              }
              piVar8[1] = -0x7fffffff;
              *(ushort *)(piVar8 + 4) = uVar1;
              piVar8[2] = 0;
              *piVar8 = 1;
              piVar8[3] = 0;
              return piVar8;
            }
            uVar9 = (undefined1)uVar1;
          }
          else {
            uVar9 = *(undefined1 *)((int)param_3 + uVar2 + 0x10);
          }
          piVar8 = (int *)(*(code *)*puVar7)(puVar7 + 4,0x12);
          if (piVar8 != (int *)0x0) {
            *piVar8 = 1;
            piVar8[1] = 1;
            *(undefined1 *)(piVar8 + 4) = uVar9;
            piVar8[2] = 0;
            piVar8[3] = 0;
            *(undefined1 *)((int)piVar8 + 0x11) = 0;
            return piVar8;
          }
          iVar3 = param_1[4];
          if (*(char *)(iVar3 + 0x88) != '\0') {
            return (int *)0x0;
          }
          *(undefined1 *)(iVar3 + 0x88) = 1;
          FUN_0c1cfd50(param_1,0x2cb4f760);
          *(undefined1 *)(iVar3 + 0x88) = 0;
          if (*(code **)(iVar3 + 0xdc) == (code *)0x0) {
            return (int *)0x0;
          }
          (**(code **)(iVar3 + 0xdc))(param_1);
          return (int *)0x0;
        }
      }
      else if (param_5 == 0x32) {
        return (int *)(param_3[1] & 0x7fffffff);
      }
      param_3 = *(int **)(param_1[10] + 0x28);
    }
    else {
      if (param_4 + 0xb < 0x12) goto LAB_0c1c7932;
      param_3 = *(int **)(param_1[10] + 0x20);
    }
    if (param_3 != (int *)0x0) {
LAB_0c1c77ae:
      do {
        iVar3 = param_3[4];
        uVar2 = *(uint *)(iVar3 + ((*(uint *)(iVar3 + 0x18) & param_5) + 1) * -4);
        while (uVar2 != 0) {
          iVar4 = uVar2 + 0x1fffffff;
          iVar12 = iVar3 + 0x30 + iVar4 * 8;
          if (param_5 == *(uint *)(iVar12 + 4)) {
            iVar11 = param_3[5];
            iVar6 = iVar4 * 8 + iVar11;
            if (*(byte *)(iVar12 + 3) < 0x40) {
              uVar2 = *(uint *)(iVar6 + 4);
              piVar8 = *(int **)(iVar11 + iVar4 * 8);
            }
            else {
              bVar10 = *(byte *)(iVar12 + 3) >> 2 & 0x30;
              if (bVar10 == 0x10) {
                piVar8 = *(int **)(iVar11 + iVar4 * 8);
                if (piVar8 == (int *)0x0) {
                  return (int *)0x0;
                }
                *piVar8 = *piVar8 + 1;
                piVar8 = (int *)FUN_0c1c48b8(param_1,0,piVar8,0xffffffff,param_7,param_8,0,0);
                return piVar8;
              }
              if (bVar10 != 0x20) {
                if (bVar10 == 0x30) {
                  iVar3 = FUN_0c1daa88(param_1,param_3,param_5,iVar6,iVar12);
                  if (iVar3 != 0) {
                    return (int *)0x0;
                  }
                  goto LAB_0c1c77ae;
                }
                break;
              }
              puVar7 = *(undefined4 **)(*(int *)(iVar11 + iVar4 * 8) + 0x10);
              piVar8 = (int *)*puVar7;
              uVar2 = puVar7[1];
              if (uVar2 == 4) {
                piVar8 = (int *)filErr(param_1,param_5);
                return piVar8;
              }
            }
            if (0xfffffff4 < uVar2) {
              *piVar8 = *piVar8 + 1;
              return piVar8;
            }
            return piVar8;
          }
          uVar2 = *(uint *)(iVar3 + 0x30 + iVar4 * 8) & 0x3ffffff;
        }
        if ((int)((uint)*(byte *)((int)param_3 + 5) << 0x1d) < 0) {
          if ((int)((uint)*(byte *)((int)param_3 + 5) << 0x1c) < 0) {
            if ((int)param_5 < 0) {
              if ((param_5 & 0x7fffffff) < (uint)param_3[10]) {
                piVar8 = (int *)FUN_0c1c7d98(param_1,iVar3,param_3,0xffffffff,param_5 & 0x7fffffff);
                return piVar8;
              }
              if ((ushort)(*(short *)((int)param_3 + 6) - 0x15U) < 9) {
                return (int *)0x0;
              }
            }
            else if ((ushort)(*(short *)((int)param_3 + 6) - 0x15U) < 9) {
              iVar3 = FUN_0c1c75c8(param_1,param_5);
              if (iVar3 != 0) {
                if (iVar3 < 0) {
                  return (int *)0x0;
                }
                return (int *)0x0;
              }
              goto LAB_0c1c789c;
            }
          }
          else {
            piVar8 = *(int **)(*(int *)(param_1[4] + 0x44) +
                               (uint)*(ushort *)((int)param_3 + 6) * 0x18 + 0x14);
            if (piVar8 != (int *)0x0) {
              if (piVar8[5] != 0) {
                *param_3 = *param_3 + 1;
                uVar13 = (*(code *)piVar8[5])(param_1,(code *)piVar8[5],param_3,0xffffffff,param_5);
                FUN_0c1b8294(param_1,(int)((ulonglong)uVar13 >> 0x20),param_3,0xffffffff);
                return (int *)uVar13;
              }
              if (*piVar8 != 0) {
                *param_3 = *param_3 + 1;
                uVar13 = (*(code *)*piVar8)(param_1,aiStack_40,param_3,0xffffffff,param_5);
                FUN_0c1b8294(param_1,(int)((ulonglong)uVar13 >> 0x20),param_3,0xffffffff);
                if ((int)uVar13 < 0) {
                  return (int *)0x0;
                }
                if ((int)uVar13 != 0) {
                  if (aiStack_40[0] << 0x1b < 0) {
                    FUN_0c1b8294(param_1,extraout_r1,uStack_28,uStack_24);
                    piVar8 = (int *)FUN_0c1c48b8(param_1,extraout_r1_00,uStack_30,uStack_2c,param_7,
                                                 param_8,0,0);
                    return piVar8;
                  }
                  return piStack_38;
                }
LAB_0c1c789c:
                iVar3 = param_3[4];
              }
            }
          }
        }
        param_3 = *(int **)(iVar3 + 0x2c);
        if (param_3 == (int *)0x0) {
          if (param_9 == 0) {
            return (int *)0x0;
          }
          piVar8 = (int *)FUN_0c1cf080(param_1,param_5);
          return piVar8;
        }
      } while( true );
    }
LAB_0c1c77f8:
    return (int *)0x0;
  }
  if (param_4 == 2) {
    piVar8 = (int *)FUN_0c1ca230(param_1,param_5,0x2cb3acd4,0x2cb31d9c);
    return piVar8;
  }
  if (param_4 == 3) {
    piVar8 = (int *)FUN_0c1ca230(param_1,param_5,0x2cb3acf8,0x2cb31d9c);
    return piVar8;
  }
LAB_0c1c7932:
  iVar3 = param_4 + 8;
  puVar5 = (uint *)&UNK_0c1c7940;
  switch(iVar3) {
  case 0:
    puVar5 = (uint *)((uint)param_1 >> 0x10);
    break;
  case 1:
    if ((uint)(param_1[3] - param_1[2] >> 3) < uVar2) {
      piVar8 = (int *)param_1[1];
      if ((piVar8 != (int *)0x0) && (*piVar8 == 0)) {
        *piVar8 = 0x82;
        return param_1;
      }
    }
    else {
      *(undefined **)(param_1[2] + uVar2 * 8) = &UNK_0c1c7940;
      *(undefined1 *)(param_1[2] + uVar2 * 8 + 4) = 0;
    }
    return param_1;
  case 2:
  case 3:
  case 4:
  case 5:
  case 6:
  case 7:
    iVar6 = *(int *)(unaff_r4 + 0x14);
    iVar12 = (int)*(short *)(iVar6 + 2);
    iVar4 = *(int *)(iVar6 + 4);
    iVar3 = *(int *)(iVar6 + 8);
    *(int *)(iVar4 + iVar12 * 8) = (int)param_1 >> 10;
    *(int *)(iVar4 + iVar12 * 8 + 4) = (int)param_5 >> 10;
    *(undefined1 *)(iVar3 + iVar12) = 1;
    *(short *)(iVar6 + 2) = *(short *)(iVar6 + 2) + 1;
    return (int *)0x0;
  case 8:
    if ((undefined *)(iVar3 + unaff_r4 * 8) == &UNK_0c1c7940) {
      piVar8 = (int *)param_1[1];
      if (piVar8 == (int *)0x0) {
        return param_1;
      }
      if (*piVar8 == 0) {
        *piVar8 = 0x82;
        return param_1;
      }
      return param_1;
    }
    break;
  case 9:
    goto FUN_0c287980;
  default:
    goto LAB_0c1c77f8;
  }
  *puVar5 = uVar2;
  *(undefined1 *)(param_1[3] + 4) = 2;
  iVar3 = param_1[3];
FUN_0c287980:
  param_1[3] = iVar3 + 8;
  return param_1;
}


