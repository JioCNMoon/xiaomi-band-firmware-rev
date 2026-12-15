// FUN_0c254ff8 @ 0xc254ff8  (thumb)

undefined8 FUN_0c254ff8(int param_1)

{
  byte bVar1;
  uint uVar2;
  int *piVar3;
  int *extraout_r1;
  int iVar4;
  int *extraout_r1_00;
  int *extraout_r1_01;
  int *extraout_r1_02;
  int iVar5;
  int *piVar6;
  uint uVar7;
  undefined4 *puVar8;
  uint uVar9;
  code *pcVar10;
  int *piVar11;
  int iVar12;
  undefined4 uVar13;
  undefined8 *puVar14;
  ulonglong uVar15;
  undefined8 uVar16;
  ulonglong uVar17;
  undefined4 *in_stack_00000004;
  int in_stack_00000008;
  uint uStack_60;
  undefined4 uStack_5c;
  int *piStack_54;
  uint auStack_50 [2];
  undefined8 uStack_48;
  undefined8 uStack_40;
  undefined8 uStack_38;
  
  uVar15 = FUN_0c23f2f4();
  iVar5 = (int)(uVar15 >> 0x20);
  if (iVar5 == 6) {
    piVar6 = (int *)0x0;
    uStack_60 = 6;
  }
  else {
    uVar16 = FUN_0c21b398(param_1,iVar5,*in_stack_00000004,in_stack_00000004[1]);
    piVar3 = (int *)((ulonglong)uVar16 >> 0x20);
    uVar2 = (uint)uVar16;
    if (uVar2 == 0) {
      uStack_60 = 6;
      piVar6 = (int *)0x0;
    }
    else {
LAB_0c25502e:
      do {
        do {
          uVar13 = (undefined4)(uVar15 >> 0x20);
          piVar11 = (int *)uVar15;
          iVar5 = piVar11[4];
          piVar3 = (int *)(iVar5 + 0x30);
          uVar9 = *(uint *)(iVar5 + ((uVar2 & *(uint *)(iVar5 + 0x18)) + 1) * -4);
          while (uVar9 != 0) {
            iVar5 = uVar9 + 0x1fffffff;
            piVar6 = piVar3 + iVar5 * 2;
            if (uVar2 == piVar6[1]) {
              iVar12 = piVar11[5];
              uStack_48 = 0x300000000;
              uStack_40 = 0x300000000;
              uStack_38 = 0x300000000;
              auStack_50[0] = ((uint)*(byte *)((int)piVar6 + 3) << 0x1b) >> 0x1d;
              puVar14 = (undefined8 *)(iVar12 + iVar5 * 8);
              if (*(byte *)((int)piVar6 + 3) < 0x40) {
                uVar7 = *(uint *)((int)puVar14 + 4);
                piVar6 = *(int **)(iVar12 + iVar5 * 8);
                if (uVar7 < 0xfffffff5) {
                  uStack_48 = CONCAT44(uVar7,piVar6);
                  goto LAB_0c255096;
                }
                *piVar6 = *piVar6 + 1;
                uVar9 = 0;
                uStack_48 = CONCAT44(uVar7,piVar6);
                goto LAB_0c2550c2;
              }
              bVar1 = *(byte *)((int)piVar6 + 3) >> 2 & 0x30;
              if (bVar1 == 0x10) {
                auStack_50[0] = auStack_50[0] | 0x10;
                piVar6 = *(int **)(iVar12 + iVar5 * 8);
                if (piVar6 != (int *)0x0) {
                  *piVar6 = *piVar6 + 1;
                  uStack_40 = CONCAT44(0xffffffff,piVar6);
                }
                piVar6 = *(int **)((int)puVar14 + 4);
                if (piVar6 == (int *)0x0) goto LAB_0c2552ce;
                *piVar6 = *piVar6 + 1;
                uVar9 = 0x10;
                uStack_38 = CONCAT44(0xffffffff,piVar6);
                goto LAB_0c2550c2;
              }
              if (bVar1 == 0x20) {
                puVar14 = *(undefined8 **)(*(int *)(iVar12 + iVar5 * 8) + 0x10);
                uVar16 = *puVar14;
                if (*(uint *)((int)puVar14 + 4) == 4) {
                  FUN_0c22af2c(param_1,piVar6[1]);
                  piVar6 = (int *)0x0;
                  uStack_60 = 6;
                  piVar3 = extraout_r1_02;
                  goto LAB_0c255214;
                }
                uStack_48 = *puVar14;
                if (*(uint *)((int)puVar14 + 4) < 0xfffffff5) goto LAB_0c255096;
                **(int **)puVar14 = **(int **)puVar14 + 1;
                uVar9 = 0;
                uStack_48 = uVar16;
                goto LAB_0c2550c2;
              }
              if (bVar1 != 0x30) goto LAB_0c255096;
              piStack_54 = piVar6;
              uVar16 = FUN_0c236d60(param_1,piVar11,&piStack_54);
              piVar3 = (int *)((ulonglong)uVar16 >> 0x20);
              if ((int)uVar16 != 0) {
                piVar6 = (int *)0x0;
                uStack_60 = 6;
                goto LAB_0c255214;
              }
              uVar9 = *(uint *)(iVar12 + iVar5 * 8);
              uVar16 = (**(code **)((uVar9 & 3) * 4 + 0x2cd8a404))
                                 (uVar9 & 0xfffffffc,piVar11,uVar2,*(undefined4 *)((int)puVar14 + 4)
                                 );
              iVar4 = (int)((ulonglong)uVar16 >> 0x20);
              FUN_0c2171ec(*(uint *)(iVar12 + iVar5 * 8) & 0xfffffffc);
              *(byte *)((int)piStack_54 + 3) =
                   *(byte *)((int)piStack_54 + 3) & 3 |
                   (byte)((((uint)*(byte *)((int)piStack_54 + 3) << 0x1a) >> 0x1c) << 2);
              *puVar14 = 0x300000000;
              if (iVar4 != 6) {
                *(int *)(iVar12 + iVar5 * 8) = (int)uVar16;
                *(int *)((int)puVar14 + 4) = iVar4;
                goto LAB_0c25502e;
              }
              piVar6 = (int *)0x0;
              piVar3 = (int *)0x6;
              uStack_60 = 6;
              goto LAB_0c255214;
            }
            uVar9 = piVar3[iVar5 * 2] & 0x3ffffff;
          }
          bVar1 = *(byte *)((int)piVar11 + 5);
          if ((int)((uint)bVar1 << 0x1d) < 0) {
            piVar6 = (int *)(bVar1 & 8);
            if ((bVar1 & 8) == 0) {
              puVar8 = *(undefined4 **)
                        (*(int *)(*(int *)(param_1 + 0x10) + 0x44) +
                         (uint)*(ushort *)((int)piVar11 + 6) * 0x18 + 0x14);
              if ((puVar8 != (undefined4 *)0x0) &&
                 (pcVar10 = (code *)*puVar8, pcVar10 != (code *)0x0)) {
                uVar16 = (*pcVar10)(param_1,auStack_50,piVar11,0xffffffff,uVar2);
                piVar3 = (int *)((ulonglong)uVar16 >> 0x20);
                if ((int)uVar16 < 0) {
                  uStack_60 = 6;
                  goto LAB_0c255214;
                }
                if ((int)uVar16 != 0) {
                  uVar9 = auStack_50[0] & 0x10;
                  goto LAB_0c2550c2;
                }
              }
            }
            else if (((int)uVar2 < 0) && ((uVar2 & 0x7fffffff) < (uint)piVar11[10])) {
              uStack_40 = 0x300000000;
              uStack_38 = 0x300000000;
              auStack_50[0] = 7;
              uStack_48 = FUN_0c2242c0(param_1,7,piVar11,0xffffffff,uVar2 & 0x7fffffff,0);
LAB_0c2552ce:
              uVar9 = auStack_50[0] & 0x10;
LAB_0c2550c2:
              if (uVar9 == 0) {
LAB_0c255096:
                piVar6 = (int *)0x0;
                uStack_60 = 3;
              }
              else {
                if (in_stack_00000008 == 0) {
                  uStack_60 = uStack_40._4_4_;
                  piVar6 = (int *)uStack_40;
                }
                else {
                  uStack_60 = uStack_38._4_4_;
                  piVar6 = (int *)uStack_38;
                }
                if (0xfffffff4 < uStack_60) {
                  *piVar6 = *piVar6 + 1;
                }
              }
              FUN_0c215384(param_1,auStack_50);
              piVar3 = extraout_r1;
              goto LAB_0c255214;
            }
          }
          uVar17 = FUN_0c254a28(param_1,piVar3,piVar11,uVar13);
          piVar6 = (int *)(uVar17 >> 0x20);
          piVar3 = piVar6;
          if ((0xfffffff4ffffffff < uVar15) &&
             (iVar5 = *piVar11, *piVar11 = iVar5 + -1, iVar5 + -1 < 1)) {
            FUN_0c2149a4(*(undefined4 *)(param_1 + 0x10),piVar6,piVar11,uVar13);
            piVar3 = extraout_r1_00;
          }
          uVar15 = uVar17;
          if (piVar6 == (int *)0x6) {
            piVar6 = (int *)0x0;
            uStack_60 = 6;
            goto LAB_0c255214;
          }
          if (piVar6 == (int *)0x2) {
            piVar6 = (int *)0x0;
            uStack_60 = 3;
            goto LAB_0c255214;
          }
          iVar5 = *(int *)(param_1 + 0xd8) + -1;
          *(int *)(param_1 + 0xd8) = iVar5;
        } while (0 < iVar5);
        uVar16 = FUN_0c22c420(param_1);
        piVar3 = (int *)((ulonglong)uVar16 >> 0x20);
      } while ((int)uVar16 == 0);
      piVar6 = (int *)0x0;
      uStack_60 = 6;
LAB_0c255214:
      if (0xd3 < (int)uVar2) {
        piVar3 = *(int **)(*(int *)(*(int *)(param_1 + 0x10) + 0x38) + uVar2 * 4);
        iVar5 = *piVar3;
        *piVar3 = iVar5 + -1;
        if (iVar5 + -1 < 1) {
          FUN_0c210220();
          piVar3 = extraout_r1_01;
        }
      }
    }
    uStack_5c = (undefined4)(uVar15 >> 0x20);
    piVar11 = (int *)uVar15;
    if ((0xfffffff4ffffffff < uVar15) && (iVar5 = *piVar11, *piVar11 = iVar5 + -1, iVar5 + -1 < 1))
    {
      FUN_0c2149a4(*(undefined4 *)(param_1 + 0x10),piVar3,piVar11,uStack_5c);
    }
  }
  return CONCAT44(uStack_60,piVar6);
}


