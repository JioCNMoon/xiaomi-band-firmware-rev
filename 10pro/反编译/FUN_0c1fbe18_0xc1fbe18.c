// FUN_0c1fbe18 @ 0xc1fbe18  (thumb)

undefined4
FUN_0c1fbe18(int param_1,undefined4 param_2,int *param_3,uint param_4,uint param_5,
            undefined4 param_6,int *param_7,uint param_8,int param_9,int param_10,uint param_11)

{
  undefined4 uVar1;
  int *piVar2;
  code *pcVar3;
  uint uVar4;
  uint extraout_r1;
  uint extraout_r1_00;
  undefined4 extraout_r1_01;
  int extraout_r1_02;
  int extraout_r1_03;
  undefined4 extraout_r1_04;
  uint extraout_r1_05;
  undefined4 extraout_r1_06;
  undefined4 extraout_r1_07;
  undefined4 extraout_r1_08;
  undefined4 extraout_r1_09;
  uint extraout_r1_10;
  int extraout_r1_11;
  uint uVar5;
  int iVar6;
  uint *puVar7;
  int iVar8;
  int iVar9;
  int *piVar10;
  undefined4 *puVar11;
  int *piVar12;
  uint uVar13;
  byte bVar14;
  int iVar15;
  undefined8 uVar16;
  ulonglong uVar17;
  ulonglong uVar18;
  ulonglong uVar19;
  uint uStack_94;
  uint auStack_90 [2];
  undefined8 uStack_88;
  undefined8 uStack_80;
  undefined8 uStack_78;
  undefined4 uStack_70;
  int iStack_6c;
  
  uStack_94 = param_4;
  if (0xfffffff4 < param_4) {
    *param_3 = *param_3 + 1;
    uStack_94 = param_4;
  }
LAB_0c1fbe4e:
  do {
    uVar13 = uStack_94;
    piVar12 = param_3;
    if ((((int)((uint)*(byte *)((int)piVar12 + 5) << 0x1d) < 0) &&
        (iVar8 = *(int *)(*(int *)(*(int *)(param_1 + 0x10) + 0x44) +
                          (uint)*(ushort *)((int)piVar12 + 6) * 0x18 + 0x14), iVar8 != 0)) &&
       (pcVar3 = *(code **)(iVar8 + 0x18), pcVar3 != (code *)0x0)) {
      uVar16 = (*pcVar3)(param_1,pcVar3,piVar12,uVar13,param_5);
joined_r0x0c1fc39e:
      if (0xfffffff4 < uVar13) {
        iVar8 = *piVar12;
        *piVar12 = iVar8 + -1;
        if (iVar8 + -1 < 1) {
          FUN_0c1b81e0(*(undefined4 *)(param_1 + 0x10),(int)((ulonglong)uVar16 >> 0x20),piVar12,
                       uVar13);
          uVar16 = CONCAT44(extraout_r1_04,(int)uVar16);
        }
      }
      uVar1 = (undefined4)uVar16;
      if (param_8 < 0xfffffff5) {
        return uVar1;
      }
      iVar8 = *param_7;
      *param_7 = iVar8 + -1;
      if (0 < iVar8 + -1) {
        return uVar1;
      }
      FUN_0c1b81e0(*(undefined4 *)(param_1 + 0x10),(int)((ulonglong)uVar16 >> 0x20),param_7,param_8)
      ;
      return uVar1;
    }
LAB_0c1fbe76:
    iVar8 = piVar12[4];
    uVar5 = *(uint *)(iVar8 + ((param_5 & *(uint *)(iVar8 + 0x18)) + 1) * -4);
    uVar4 = iVar8 + 0x30;
    uStack_94 = uVar13;
    if (uVar5 != 0) {
      while( true ) {
        iVar6 = uVar5 + 0x1fffffff;
        iVar8 = uVar4 + iVar6 * 8;
        if (param_5 == *(uint *)(iVar8 + 4)) break;
        uVar5 = *(uint *)(uVar4 + iVar6 * 8) & 0x3ffffff;
        if (uVar5 == 0) goto LAB_0c1fbfa2;
      }
      iVar15 = piVar12[5];
      uStack_88 = 0x300000000;
      uStack_80 = 0x300000000;
      uStack_78 = 0x300000000;
      auStack_90[0] = ((uint)*(byte *)(iVar8 + 3) << 0x1b) >> 0x1d;
      uVar4 = (uint)*(byte *)(iVar8 + 3);
      iVar9 = iVar6 * 8 + iVar15;
      if (uVar4 < 0x40) {
        uVar4 = *(uint *)(iVar9 + 4);
        piVar10 = *(int **)(iVar15 + iVar6 * 8);
LAB_0c1fbece:
        if (0xfffffff4 < uVar4) {
          *piVar10 = *piVar10 + 1;
          uStack_88 = CONCAT44(uVar4,piVar10);
          goto LAB_0c1fc2ac;
        }
        uStack_88 = CONCAT44(uVar4,piVar10);
        goto LAB_0c1fbed8;
      }
      bVar14 = *(byte *)(iVar8 + 3) >> 2 & 0x30;
      if (bVar14 != 0x10) {
        if (bVar14 == 0x20) {
          puVar11 = *(undefined4 **)(*(int *)(iVar15 + iVar6 * 8) + 0x10);
          piVar10 = (int *)*puVar11;
          uVar4 = puVar11[1];
          if (uVar4 != 4) goto LAB_0c1fbece;
          filErr(param_1,*(undefined4 *)(iVar8 + 4));
          uVar1 = extraout_r1_08;
          goto LAB_0c1fc162;
        }
        if (bVar14 == 0x30) break;
        goto LAB_0c1fc2a0;
      }
      auStack_90[0] = auStack_90[0] | 0x10;
      puVar7 = *(uint **)(iVar15 + iVar6 * 8);
      uVar4 = auStack_90[0];
      if (puVar7 != (uint *)0x0) {
        uVar4 = *puVar7 + 1;
        *puVar7 = uVar4;
        uStack_80 = CONCAT44(0xffffffff,puVar7);
      }
      piVar10 = *(int **)(iVar9 + 4);
      if (piVar10 == (int *)0x0) goto LAB_0c1fc428;
      uVar4 = 0xffffffff;
      *piVar10 = *piVar10 + 1;
      uStack_78 = CONCAT44(0xffffffff,piVar10);
      uVar5 = 0x10;
      goto LAB_0c1fc29a;
    }
LAB_0c1fbfa2:
    if ((int)((uint)*(byte *)((int)piVar12 + 5) << 0x1d) < 0) {
      if ((int)((uint)*(byte *)((int)piVar12 + 5) << 0x1c) < 0) {
        if (((int)param_5 < 0) && ((param_5 & 0x7fffffff) < (uint)piVar12[10])) {
          auStack_90[0] = 7;
          uStack_80 = 0x300000000;
          uStack_78 = 0x300000000;
          uStack_88 = FUN_0c1c7d98(param_1,uVar4,piVar12,0xffffffff,param_5 & 0x7fffffff);
          uVar4 = (uint)((ulonglong)uStack_88 >> 0x20);
          uVar5 = auStack_90[0] & 0x10;
LAB_0c1fc29a:
          if (uVar5 != 0) {
            uVar1 = (int *)uStack_78;
            if (uStack_78._4_4_ == 3) {
              uVar1 = 0;
            }
            uVar16 = FUN_0c1ca5a0(param_1,uVar1,param_9,param_10,param_7,param_8,param_11);
            iVar8 = (int)((ulonglong)uVar16 >> 0x20);
            uVar1 = (undefined4)uVar16;
            if (0xfffffff4 < uStack_80._4_4_) {
              iVar8 = *(int *)uStack_80 + -1;
              *(int *)uStack_80 = iVar8;
              if (iVar8 < 1) {
                FUN_0c1b81e0(*(undefined4 *)(param_1 + 0x10));
                iVar8 = extraout_r1_02;
              }
            }
            if (0xfffffff4 < uStack_78._4_4_) {
              iVar8 = *(int *)uStack_78 + -1;
              *(int *)uStack_78 = iVar8;
              if (iVar8 < 1) {
                FUN_0c1b81e0(*(undefined4 *)(param_1 + 0x10));
                iVar8 = extraout_r1_11;
              }
            }
            if (uVar13 < 0xfffffff5) {
              return uVar1;
            }
            iVar6 = *piVar12;
            *piVar12 = iVar6 + -1;
            if (0 < iVar6 + -1) {
              return uVar1;
            }
            FUN_0c1b81e0(*(undefined4 *)(param_1 + 0x10),iVar8,piVar12,uVar13);
            return uVar1;
          }
LAB_0c1fc2a0:
          piVar10 = (int *)uStack_88;
          if (0xfffffff4 < uStack_88._4_4_) {
LAB_0c1fc2ac:
            iVar8 = *piVar10;
            *piVar10 = iVar8 + -1;
            if (iVar8 + -1 < 1) {
              FUN_0c1b81e0(*(undefined4 *)(param_1 + 0x10));
              uVar4 = extraout_r1_10;
            }
          }
LAB_0c1fbed8:
          uVar18 = CONCAT44(uVar4,piVar12);
          if ((auStack_90[0] & 2) == 0) {
            FUN_0c1b8294(param_1,uVar4,piVar12,uVar13);
            iVar8 = extraout_r1_03;
            goto LAB_0c1fc2f8;
          }
          goto LAB_0c1fbee4;
        }
      }
      else {
        puVar11 = *(undefined4 **)
                   (*(int *)(*(int *)(param_1 + 0x10) + 0x44) +
                    (uint)*(ushort *)((int)piVar12 + 6) * 0x18 + 0x14);
        if ((puVar11 != (undefined4 *)0x0) && (pcVar3 = (code *)*puVar11, pcVar3 != (code *)0x0)) {
          uVar16 = (*pcVar3)(param_1,auStack_90,piVar12,0xffffffff,param_5);
          uVar4 = (uint)((ulonglong)uVar16 >> 0x20);
          if ((int)uVar16 < 0) goto joined_r0x0c1fc39e;
          if ((int)uVar16 != 0) {
LAB_0c1fc428:
            uVar5 = auStack_90[0] & 0x10;
            goto LAB_0c1fc29a;
          }
        }
      }
    }
    uVar18 = CONCAT44(uVar4,piVar12);
    if (uVar13 == 0xffffffff) {
      if (*(ushort *)((int)piVar12 + 6) == uRam20103388) {
        piVar10 = (int *)piVar12[8];
        if (piVar10 != (int *)0x0) {
          iVar8 = *piVar10;
          iVar6 = piVar10[1];
LAB_0c1fc36a:
          uVar18 = FUN_0c1f8348(param_1,uVar4,iVar8,iVar6);
          uStack_94 = (uint)(uVar18 >> 0x20);
          goto LAB_0c1fc0da;
        }
        uStack_94 = 6;
        param_3 = (int *)0x0;
LAB_0c1fc0b4:
        iVar8 = *piVar12 + -1;
        *piVar12 = iVar8;
      }
      else {
        if (*(ushort *)((int)piVar12 + 6) == 0x29) {
          uVar16 = FUN_0c1cfd74(param_1,&uStack_70,piVar12,0xffffffff,0x61);
          uVar4 = (uint)((ulonglong)uVar16 >> 0x20);
          piVar10 = (int *)uVar16;
          if (piVar10 != (int *)0x0) {
            if (iStack_6c == 3) {
              iVar8 = *piVar10;
              iVar6 = piVar10[1];
              goto LAB_0c1fc36a;
            }
            uVar17 = FUN_0c1c48b8(param_1,1,uStack_70,iStack_6c,*(undefined8 *)(piVar10 + 2),1,
                                  piVar10);
            uStack_94 = (uint)(uVar17 >> 0x20);
            piVar2 = (int *)uVar17;
            uVar18 = uVar17;
            if (uStack_94 == 6) goto LAB_0c1fc0da;
            if ((uStack_94 != 2) && (uVar4 = uStack_94, uStack_94 != 0xffffffff)) {
LAB_0c1fc21a:
              if ((0xfffffff4ffffffff < uVar17) &&
                 (iVar8 = *piVar2, *piVar2 = iVar8 + -1, iVar8 + -1 < 1)) {
                FUN_0c1b81e0(*(undefined4 *)(param_1 + 0x10),uVar4,piVar2,uStack_94);
              }
              uVar18 = ActResBP(param_1,0x2cb3b9a4);
              uStack_94 = (uint)(uVar18 >> 0x20);
              goto LAB_0c1fc0da;
            }
            iVar6 = *piVar10;
            iVar9 = piVar10[1];
            iVar8 = iVar9 + 1;
            if (iVar8 == 0) {
              if (*(short *)(iVar6 + 6) != 0x29) {
                uVar19 = (ulonglong)CONCAT24(*(short *)(iVar6 + 6),(uint)*(byte *)(iVar6 + 5)) &
                         0xffffffff00000001;
LAB_0c1fc1f2:
                iVar8 = (int)(uVar19 >> 0x20);
                uVar18 = CONCAT44(iVar8,piVar2);
                if ((int)uVar19 != 0) goto LAB_0c1fc0da;
                iVar6 = *piVar10;
                iVar9 = piVar10[1];
                goto LAB_0c1fc1fe;
              }
              uVar19 = FUN_0c1c8248(param_1);
              iVar8 = (int)(uVar19 >> 0x20);
              if (-1 < (int)uVar19) goto LAB_0c1fc1f2;
            }
            else {
LAB_0c1fc1fe:
              uVar16 = FUN_0c1f8348(param_1,iVar8,iVar6,iVar9);
              iVar8 = (int)((ulonglong)uVar16 >> 0x20);
              if (iVar8 != 6) {
                if ((int *)uVar16 == piVar2) {
                  FUN_0c1b8294(param_1,iVar8,piVar2,iVar8);
                  uVar18 = CONCAT44(extraout_r1_09,piVar2);
                  goto LAB_0c1fc0da;
                }
                FUN_0c1b8294(param_1,iVar8,(int *)uVar16,iVar8);
                uVar4 = extraout_r1_00;
                goto LAB_0c1fc21a;
              }
            }
            FUN_0c1b8294(param_1,iVar8,piVar2,uStack_94);
            uVar4 = extraout_r1_05;
          }
          uVar18 = (ulonglong)uVar4 << 0x20;
          uStack_94 = 6;
          goto LAB_0c1fc0da;
        }
        param_3 = *(int **)(piVar12[4] + 0x2c);
        if (param_3 == (int *)0x0) goto LAB_0c1fc170;
        *param_3 = *param_3 + 1;
        iVar8 = *piVar12 + -1;
        *piVar12 = iVar8;
      }
      if (iVar8 < 1) {
        FUN_0c1b81e0(*(undefined4 *)(param_1 + 0x10),uVar4,piVar12,uVar13);
      }
      goto LAB_0c1fbe4e;
    }
    if (uVar13 + 0xb < 0x12) {
      switch(uVar13) {
      case 0:
        goto LAB_0c1fc066;
      case 1:
        param_3 = *(int **)(*(int *)(param_1 + 0x28) + 0x30);
        uStack_94 = *(uint *)(*(int *)(param_1 + 0x28) + 0x34);
        goto joined_r0x0c1fc08c;
      case 0xfffffff8:
        param_3 = *(int **)(*(int *)(param_1 + 0x28) + 0x38);
        uStack_94 = *(uint *)(*(int *)(param_1 + 0x28) + 0x3c);
        break;
      case 0xfffffff9:
        param_3 = *(int **)(*(int *)(param_1 + 0x28) + 0x28);
        uStack_94 = *(uint *)(*(int *)(param_1 + 0x28) + 0x2c);
        break;
      default:
        if (uVar13 < 0xfffffff5) goto joined_r0x0c1fbfdc;
LAB_0c1fc170:
        iVar8 = *piVar12 + -1;
        *piVar12 = iVar8;
        goto joined_r0x0c1fc178;
      }
      uVar18 = CONCAT44(uVar4,param_3);
      if (0xfffffff4 < uStack_94) {
        *param_3 = *param_3 + 1;
        goto LAB_0c1fc0b4;
      }
LAB_0c1fc0da:
      iVar8 = *piVar12;
      *piVar12 = iVar8 + -1;
      if (iVar8 + -1 < 1) {
        FUN_0c1b81e0(*(undefined4 *)(param_1 + 0x10),(int)(uVar18 >> 0x20),piVar12,uVar13);
        uVar18 = CONCAT44(extraout_r1_01,(int)uVar18);
      }
    }
    else {
LAB_0c1fc066:
      param_3 = *(int **)(*(int *)(param_1 + 0x28) + 0x20);
      uStack_94 = *(uint *)(*(int *)(param_1 + 0x28) + 0x24);
joined_r0x0c1fc08c:
      uVar18 = CONCAT44(uVar4,param_3);
      if (0xfffffff4 < uStack_94) {
        *param_3 = *param_3 + 1;
        goto LAB_0c1fbe4e;
      }
    }
    param_3 = (int *)uVar18;
    if (uStack_94 == 2) {
LAB_0c1fbee4:
      uVar4 = (uint)(uVar18 >> 0x20);
      if (0xfffffff4 < uStack_94) {
        iVar8 = *(int *)uVar18 + -1;
        *(int *)uVar18 = iVar8;
joined_r0x0c1fc178:
        if (iVar8 < 1) {
          FUN_0c1b81e0(*(undefined4 *)(param_1 + 0x10),(int)(uVar18 >> 0x20),(int)uVar18,uStack_94);
          uVar4 = extraout_r1;
        }
      }
joined_r0x0c1fbfdc:
      if (param_10 != -1) {
        if ((0xfffffff4 < param_8) && (iVar8 = *param_7, *param_7 = iVar8 + -1, iVar8 + -1 < 1)) {
          FUN_0c1b81e0(*(undefined4 *)(param_1 + 0x10),uVar4,param_7,param_8);
        }
        uVar1 = FUN_0c1c9d70(param_1,param_11,0x2cb3bc80);
        return uVar1;
      }
      uVar16 = FUN_0c1dab70(param_1,auStack_90,param_9,param_5);
      if (-1 < (int)uVar16) {
        if ((int)uVar16 == 0) {
          uVar16 = FUN_0c1c83a8(param_1,param_9,param_5,param_7,param_7,param_8,0,3,0,3,
                                param_11 | 0x2707);
        }
        else {
          if ((int)(auStack_90[0] << 0x1b) < 0) {
            FUN_0c1b8294(param_1,auStack_90[0],(int *)uStack_80,uStack_80._4_4_);
            FUN_0c1b8294(param_1,extraout_r1_06,(int *)uStack_78,uStack_78._4_4_);
            FUN_0c1b8294(param_1,extraout_r1_07,param_7,param_8);
            uVar1 = FUN_0c1c9d70(param_1,param_11,0x2cb3bc9c);
            return uVar1;
          }
          if ((0xfffffff4 < uStack_88._4_4_) &&
             (iVar8 = *(int *)uStack_88, *(int *)uStack_88 = iVar8 + -1, iVar8 + -1 < 1)) {
            FUN_0c1b81e0(*(undefined4 *)(param_1 + 0x10));
          }
          iVar8 = auStack_90[0] << 0x1e;
          if ((-1 < iVar8) || (*(short *)(param_9 + 6) == 0xb)) {
LAB_0c1fc2f8:
            if ((0xfffffff4 < param_8) && (iVar6 = *param_7, *param_7 = iVar6 + -1, iVar6 + -1 < 1))
            {
              FUN_0c1b81e0(*(undefined4 *)(param_1 + 0x10),iVar8,param_7,param_8);
            }
            if ((int)(param_11 << 0x11) < 0) {
              iVar8 = *(int *)(param_1 + 0x10);
            }
            else {
              if ((param_11 & 0x8000) == 0) {
                return 0;
              }
              iVar8 = *(int *)(param_1 + 0x10);
              if (*(int *)(iVar8 + 0x8c) == 0) {
                return 0;
              }
              if ((*(uint *)(*(int *)(iVar8 + 0x8c) + 0x28) & 1) == 0) {
                return 0;
              }
            }
            uVar1 = FUN_0c1b4970(iVar8,&uStack_70,param_5);
            ActResBP(param_1,0x2cb3aa38,uVar1);
            return 0xffffffff;
          }
          uVar16 = FUN_0c1c86a8(param_1,0x2000,param_9,0xffffffff,param_5);
        }
      }
      FUN_0c1b8294(param_1,(int)((ulonglong)uVar16 >> 0x20),param_7,param_8);
      return (int)uVar16;
    }
  } while( true );
  uVar16 = FUN_0c1daa88(param_1,piVar12,param_5,iVar9,iVar8);
  uVar1 = (undefined4)((ulonglong)uVar16 >> 0x20);
  if ((int)uVar16 != 0) {
LAB_0c1fc162:
    uVar16 = CONCAT44(uVar1,0xffffffff);
    goto joined_r0x0c1fc39e;
  }
  goto LAB_0c1fbe76;
}


