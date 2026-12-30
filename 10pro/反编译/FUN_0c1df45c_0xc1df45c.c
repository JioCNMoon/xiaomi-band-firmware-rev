// FUN_0c1df45c @ 0xc1df45c  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c1df9cc) */
/* WARNING: Removing unreachable block (ram,0x0c1df9d4) */
/* WARNING: Removing unreachable block (ram,0x0c1df9de) */
/* WARNING: Removing unreachable block (ram,0x0c1dfbd8) */
/* WARNING: Removing unreachable block (ram,0x0c1dfbe8) */
/* WARNING: Removing unreachable block (ram,0x0c1dfbee) */
/* WARNING: Removing unreachable block (ram,0x0c1dfb7e) */
/* WARNING: Removing unreachable block (ram,0x0c1dfb8e) */
/* WARNING: Removing unreachable block (ram,0x0c1dfb94) */
/* WARNING: Removing unreachable block (ram,0x0c1dfb3e) */
/* WARNING: Removing unreachable block (ram,0x0c1dfb4e) */
/* WARNING: Removing unreachable block (ram,0x0c1dfb54) */
/* WARNING: Removing unreachable block (ram,0x0c1dfb10) */
/* WARNING: Removing unreachable block (ram,0x0c1dfb20) */
/* WARNING: Removing unreachable block (ram,0x0c1dfb28) */
/* WARNING: Removing unreachable block (ram,0x0c1dfb5e) */
/* WARNING: Removing unreachable block (ram,0x0c1dfb6e) */
/* WARNING: Removing unreachable block (ram,0x0c1dfb74) */
/* WARNING: Removing unreachable block (ram,0x0c1dfa36) */
/* WARNING: Removing unreachable block (ram,0x0c1dfa3e) */
/* WARNING: Removing unreachable block (ram,0x0c1dfa58) */
/* WARNING: Removing unreachable block (ram,0x0c1dfa66) */
/* WARNING: Removing unreachable block (ram,0x0c1dfc70) */
/* WARNING: Removing unreachable block (ram,0x0c1dfa7a) */
/* WARNING: Removing unreachable block (ram,0x0c1dfa1a) */
/* WARNING: Removing unreachable block (ram,0x0c1dfc7c) */
/* WARNING: Removing unreachable block (ram,0x0c1dfa7e) */
/* WARNING: Removing unreachable block (ram,0x0c1dfa8a) */
/* WARNING: Removing unreachable block (ram,0x0c1dfc40) */
/* WARNING: Removing unreachable block (ram,0x0c1dfa22) */
/* WARNING: Removing unreachable block (ram,0x0c1dfba6) */
/* WARNING: Removing unreachable block (ram,0x0c1dfa92) */
/* WARNING: Removing unreachable block (ram,0x0c1dfa9a) */
/* WARNING: Removing unreachable block (ram,0x0c1dfa9c) */
/* WARNING: Removing unreachable block (ram,0x0c1dfaa6) */
/* WARNING: Removing unreachable block (ram,0x0c1dfabe) */
/* WARNING: Removing unreachable block (ram,0x0c1dfaae) */
/* WARNING: Removing unreachable block (ram,0x0c1dfab2) */
/* WARNING: Removing unreachable block (ram,0x0c1dfac6) */
/* WARNING: Removing unreachable block (ram,0x0c1dfacc) */
/* WARNING: Removing unreachable block (ram,0x0c1dfab6) */
/* WARNING: Removing unreachable block (ram,0x0c1dfaac) */
/* WARNING: Removing unreachable block (ram,0x0c1dfc82) */
/* WARNING: Removing unreachable block (ram,0x0c1dfbac) */
/* WARNING: Removing unreachable block (ram,0x0c1dfbc6) */
/* WARNING: Removing unreachable block (ram,0x0c1dfbd0) */
/* WARNING: Removing unreachable block (ram,0x0c1dfb30) */
/* WARNING: Recovered jumptable eliminated as dead code */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4
FUN_0c1df45c(int param_1,int param_2,int *param_3,int param_4,uint param_5,undefined4 param_6,
            undefined4 param_7,undefined4 param_8,uint param_9)

{
  byte bVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;
  undefined4 extraout_r1;
  undefined4 extraout_r1_00;
  undefined4 extraout_r1_01;
  uint extraout_r1_02;
  uint uVar5;
  int iVar6;
  uint uVar7;
  int iVar8;
  undefined4 *puVar9;
  undefined4 uVar10;
  int *piVar11;
  int *piVar12;
  int *piVar13;
  undefined8 uVar14;
  int *in_stack_ffffff90;
  uint in_stack_ffffff94;
  int *in_stack_ffffff98;
  uint in_stack_ffffff9c;
  int aiStack_48 [2];
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  int iStack_2c;
  
  if (param_4 == -1) {
    do {
      uVar4 = param_3[4];
      uVar5 = *(uint *)(uVar4 + ((*(uint *)(uVar4 + 0x18) & param_5) + 1) * -4);
      while( true ) {
        piVar11 = param_3;
        piVar12 = param_3;
        if (uVar5 == 0) goto LAB_0c1df4f6;
        iVar6 = uVar5 + 0x1fffffff;
        piVar12 = (int *)(uVar4 + 0x30 + iVar6 * 8);
        if (param_5 == piVar12[1]) break;
        uVar5 = *(uint *)(uVar4 + 0x30 + iVar6 * 8) & 0x3ffffff;
      }
      iVar2 = param_3[5];
      bVar1 = *(byte *)((int)piVar12 + 3) >> 2;
      puVar9 = (undefined4 *)(iVar6 * 8 + iVar2);
      if ((bVar1 & 0x3a) == 2) {
        uVar5 = puVar9[1];
        piVar12 = *(int **)(iVar2 + iVar6 * 8);
        *puVar9 = param_7;
        puVar9[1] = param_8;
        if (uVar5 < 0xfffffff5) {
          return 1;
        }
        iVar6 = *piVar12 + -1;
        *piVar12 = iVar6;
        if (0 < iVar6) {
          return 1;
        }
        FUN_0c1b81e0(*(undefined4 *)(param_1 + 0x10),iVar6,piVar12,uVar5);
        return 1;
      }
      if ((bVar1 & 8) != 0) {
        if (*(short *)((int)param_3 + 6) == 2) {
          if (param_5 == 0x32) {
            uVar3 = FUN_0c1df174(param_1,param_3,param_7,param_8,param_9);
            return uVar3;
          }
          FUN_0c124180(0x2cb3a3ec,0x21e3,0);
        }
        uVar3 = 0;
        iVar6 = FUN_0c124180(0x2cb3a3ec,0x21e2);
        iVar2 = FUN_0c1bea80(iVar6,in_stack_ffffff98,in_stack_ffffff90);
        if ((0xfffffff4 < in_stack_ffffff94) &&
           (iVar8 = *in_stack_ffffff90, *in_stack_ffffff90 = iVar8 + -1, iVar8 + -1 < 1)) {
          FUN_0c1b81e0(*(undefined4 *)(iVar6 + 0x10),in_stack_ffffff98,in_stack_ffffff90);
        }
        if (iVar2 == 0) {
          if ((0xfffffff4 < in_stack_ffffff9c) &&
             (iVar2 = *in_stack_ffffff98, *in_stack_ffffff98 = iVar2 + -1, iVar2 + -1 < 1)) {
            FUN_0c1b81e0(*(undefined4 *)(iVar6 + 0x10),in_stack_ffffff98,in_stack_ffffff98,
                         in_stack_ffffff9c);
          }
          uVar3 = 0xffffffff;
        }
        else {
          uVar3 = FUN_0c1df45c(iVar6,in_stack_ffffff98,uVar3,&UNK_0c1dfd60,iVar2);
          if (0xd3 < iVar2) {
            FUN_0c1b64b4(*(undefined4 *)(iVar6 + 0x10),iVar2);
          }
        }
        return uVar3;
      }
      uVar4 = bVar1 & 0x30;
      if (uVar4 == 0x10) {
        uVar3 = puVar9[1];
        param_4 = -1;
LAB_0c1df716:
        uVar3 = FUN_0c1ca5a0(param_1,uVar3,param_3,param_4,param_7,param_8,param_9);
        return uVar3;
      }
      if (uVar4 == 0x20) {
        if (*(short *)((int)param_3 + 6) != 0xb) {
          puVar9 = *(undefined4 **)(*(int *)(iVar2 + iVar6 * 8) + 0x10);
          uVar3 = *puVar9;
          uVar10 = puVar9[1];
          *puVar9 = param_7;
          puVar9[1] = param_8;
          FUN_0c1b8294(param_1,param_7,uVar3,uVar10);
          return 1;
        }
        goto LAB_0c1df732;
      }
      if (uVar4 != 0x30) goto LAB_0c1df732;
      uVar14 = FUN_0c1daa88(param_1,param_3,param_5);
      uVar4 = (uint)((ulonglong)uVar14 >> 0x20);
      in_stack_ffffff90 = piVar12;
    } while ((int)uVar14 == 0);
    goto LAB_0c1df5a8;
  }
  if (param_4 == 2) {
    FUN_0c1b8294(param_1,param_2,param_7,param_8);
    FUN_0c1ca230(param_1,param_5,_FUN_0c1df824,0x2cb31d9c);
    return 0xffffffff;
  }
  if (param_4 == 3) {
    FUN_0c1b8294(param_1,param_2,param_7,param_8);
    FUN_0c1ca230(param_1,param_5,0x2cb3b604,0x2cb31d9c);
    return 0xffffffff;
  }
  if (0x11 < param_4 + 0xbU) {
LAB_0c1df66c:
    piVar11 = *(int **)(*(int *)(param_1 + 0x28) + 0x20);
    goto code_r0x0c1df672;
  }
  switch(param_4) {
  case 0:
    goto LAB_0c1df66c;
  case 1:
    piVar11 = *(int **)(*(int *)(param_1 + 0x28) + 0x30);
    break;
  case -8:
    piVar11 = *(int **)(*(int *)(param_1 + 0x28) + 0x38);
    break;
  case -7:
    piVar11 = *(int **)(*(int *)(param_1 + 0x28) + 0x28);
    break;
  default:
    goto LAB_0c1df64c;
  }
code_r0x0c1df672:
  if (piVar11 == (int *)0x0) {
LAB_0c1df64c:
    if (-1 < (int)(param_9 << 0xf)) {
LAB_0c1df654:
      FUN_0c1b8294(param_1,param_2,param_7,param_8);
      uVar3 = FUN_0c1c9d70(param_1,param_9,0x2cb3bc8c);
      return uVar3;
    }
  }
  else {
    piVar12 = (int *)0x0;
LAB_0c1df612:
    do {
      uVar4 = piVar11[4];
      uVar5 = *(uint *)(uVar4 + ((*(uint *)(uVar4 + 0x18) & param_5) + 1) * -4);
      while (uVar5 != 0) {
        iVar6 = uVar5 + 0x1fffffff;
        iVar2 = uVar4 + 0x30 + iVar6 * 8;
        if (param_5 == *(uint *)(iVar2 + 4)) {
          uVar7 = (uint)(*(byte *)(iVar2 + 3) >> 2);
          uVar5 = uVar7 & 0x30;
          iVar6 = piVar11[5] + iVar6 * 8;
          if (uVar5 == 0x10) {
            uVar3 = *(undefined4 *)(iVar6 + 4);
            goto LAB_0c1df716;
          }
          if (uVar5 == 0x30) {
            iVar6 = FUN_0c1daa88(param_1,piVar11,param_5,iVar6,iVar2);
            if (iVar6 != 0) {
              return 0xffffffff;
            }
            goto LAB_0c1df612;
          }
          if (-1 < (int)(uVar7 << 0x1e)) goto LAB_0c1df732;
          break;
        }
        uVar5 = *(uint *)(uVar4 + 0x30 + iVar6 * 8) & 0x3ffffff;
      }
LAB_0c1df4f6:
      if ((int)((uint)*(byte *)((int)piVar11 + 5) << 0x1d) < 0) {
        if ((int)((uint)*(byte *)((int)piVar11 + 5) << 0x1c) < 0) {
          if ((int)param_5 < 0) {
            if ((param_5 & 0x7fffffff) < (uint)piVar11[10]) {
              if (piVar12 == piVar11) {
                uVar3 = FUN_0c1df9b0(param_1,0,param_3,param_4,param_5 & 0x7fffffff,0,param_7,
                                     param_8,param_9);
                return uVar3;
              }
              break;
            }
            if ((ushort)(*(short *)((int)piVar11 + 6) - 0x15U) < 9) {
LAB_0c1df524:
              uVar14 = FUN_0c1c4fdc(param_1,uVar4,param_7,param_8);
              iVar6 = (int)((ulonglong)uVar14 >> 0x20);
              FUN_0c1b8294(param_1,iVar6,(int)uVar14,iVar6);
              if (iVar6 == 6) {
                return 0xffffffff;
              }
              uVar3 = FUN_0c1c9d70(param_1,param_9,0x2cb3b62c);
              return uVar3;
            }
          }
          else if ((ushort)(*(short *)((int)piVar11 + 6) - 0x15U) < 9) {
            uVar14 = FUN_0c1c75c8(param_1,param_5);
            uVar4 = (uint)((ulonglong)uVar14 >> 0x20);
            if ((int)uVar14 != 0) {
              if (-1 < (int)uVar14) goto LAB_0c1df524;
              goto LAB_0c1df5a8;
            }
LAB_0c1df5ce:
            uVar4 = piVar11[4];
          }
        }
        else {
          piVar13 = *(int **)(*(int *)(*(int *)(param_1 + 0x10) + 0x44) +
                              (uint)*(ushort *)((int)piVar11 + 6) * 0x18 + 0x14);
          if (piVar13 != (int *)0x0) {
            if (piVar13[6] != 0) {
              *piVar11 = *piVar11 + 1;
              uVar14 = (*(code *)piVar13[6])(param_1,(code *)piVar13[6],piVar11,0xffffffff,param_5);
              FUN_0c1b8294(param_1,(int)((ulonglong)uVar14 >> 0x20),piVar11,0xffffffff);
              FUN_0c1b8294(param_1,extraout_r1,param_7,param_8);
              return (int)uVar14;
            }
            if (*piVar13 != 0) {
              *piVar11 = *piVar11 + 1;
              uVar14 = (*(code *)*piVar13)(param_1,aiStack_48,piVar11,0xffffffff,param_5);
              iVar6 = (int)uVar14;
              FUN_0c1b8294(param_1,(int)((ulonglong)uVar14 >> 0x20),piVar11,0xffffffff);
              uVar14 = CONCAT44(extraout_r1_00,iVar6);
              if (iVar6 < 0) goto LAB_0c1df7b8;
              if (iVar6 == 0) goto LAB_0c1df5ce;
              if (aiStack_48[0] << 0x1b < 0) {
                uVar3 = uStack_30;
                if (iStack_2c == 3) {
                  uVar3 = 0;
                }
                uVar14 = FUN_0c1ca5a0(param_1,uVar3,param_3,param_4,param_7,param_8,param_9);
                FUN_0c1b8294(param_1,(int)((ulonglong)uVar14 >> 0x20),uStack_38,uStack_34);
                FUN_0c1b8294(param_1,extraout_r1_01,uStack_30,iStack_2c);
                return (int)uVar14;
              }
              FUN_0c1b8294(param_1,extraout_r1_00,uStack_40,uStack_3c);
              uVar4 = extraout_r1_02;
              if (-1 < aiStack_48[0] << 0x1e) {
LAB_0c1df732:
                FUN_0c1b8294(param_1,uVar4,param_7,param_8);
                uVar3 = FUN_0c1cd54c(param_1,param_9,param_5);
                return uVar3;
              }
              if (piVar12 == piVar11) {
                uVar14 = FUN_0c1c86a8(param_1,0x2000,param_3,param_4,param_5);
                FUN_0c1b8294(param_1,(int)((ulonglong)uVar14 >> 0x20),param_7,param_8);
                return (int)uVar14;
              }
              break;
            }
          }
        }
      }
      piVar11 = *(int **)(uVar4 + 0x2c);
    } while (piVar11 != (int *)0x0);
    param_2 = param_9 << 0xf;
    if (-1 < param_2) {
      if (piVar12 != (int *)0x0) {
        if (-1 < (int)((uint)*(byte *)((int)piVar12 + 5) << 0x1f)) {
          FUN_0c1b8294(param_1,param_2,param_7,param_8);
          uVar3 = FUN_0c1c9d70(param_1,param_9,0x2cb3ad80);
          return uVar3;
        }
        if ((int)((uint)*(byte *)((int)piVar12 + 5) << 0x1d) < 0) {
          if ((((piVar12[1] & 0xffff0800U) == 0x20800) && ((int)param_5 < 0)) &&
             (piVar12[10] == (param_5 & 0x7fffffff))) {
            uVar3 = FUN_0c1cfebc(param_1,piVar12,param_7,param_8,param_9);
            return uVar3;
          }
          uVar14 = FUN_0c1c83a8(param_1,piVar12,param_5,param_9 | 0x2707,param_7,param_8,0,3,0,3,
                                param_9 | 0x2707);
LAB_0c1df7b8:
          FUN_0c1b8294(param_1,(int)((ulonglong)uVar14 >> 0x20),param_7,param_8);
          return (int)uVar14;
        }
        uVar14 = FUN_0c1de954(param_1,piVar12,param_5,7);
        uVar4 = (uint)((ulonglong)uVar14 >> 0x20);
        puVar9 = (undefined4 *)uVar14;
        if (puVar9 != (undefined4 *)0x0) {
          *puVar9 = param_7;
          puVar9[1] = param_8;
          return 1;
        }
LAB_0c1df5a8:
        FUN_0c1b8294(param_1,uVar4,param_7,param_8);
        return 0xffffffff;
      }
      goto LAB_0c1df654;
    }
  }
  FUN_0c1b8294(param_1,param_2,param_7,param_8);
  FUN_0c1cf080(param_1,param_5);
  return 0xffffffff;
}


