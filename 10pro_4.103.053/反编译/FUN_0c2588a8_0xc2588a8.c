// FUN_0c2588a8 @ 0xc2588a8  (thumb)

undefined8 FUN_0c2588a8(int param_1)

{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 extraout_r1;
  undefined4 extraout_r1_00;
  int iVar4;
  uint extraout_r1_01;
  uint uVar5;
  undefined4 extraout_r1_02;
  uint extraout_r1_03;
  undefined4 extraout_r1_04;
  undefined4 extraout_r1_05;
  int iVar6;
  int *piVar7;
  int iVar8;
  int iVar9;
  uint uVar10;
  int *piVar11;
  undefined4 uVar12;
  undefined4 uVar13;
  ulonglong uVar14;
  undefined8 uVar15;
  longlong lVar16;
  ulonglong uVar17;
  undefined4 *in_stack_00000004;
  uint uStack_34;
  undefined4 uStack_30;
  int iStack_2c;
  
  piVar11 = (int *)*in_stack_00000004;
  if (in_stack_00000004[1] == -1) {
    uVar14 = FUN_0c23f2f4();
    iVar2 = (int)(uVar14 >> 0x20);
    lVar16 = CONCAT44(iVar2,piVar11);
    piVar1 = (int *)uVar14;
    if (iVar2 != 6) {
      *piVar11 = *piVar11 + 1;
      uVar10 = 0xffffffff;
      do {
        do {
          uVar3 = (undefined4)((ulonglong)lVar16 >> 0x20);
          piVar11 = (int *)lVar16;
          if (uVar10 == 0xffffffff) {
            if (*(ushort *)((int)piVar11 + 6) == uRam20101550) {
              uVar15 = CONCAT44(uVar3,piVar11[8]);
              uStack_34 = 0xffffffff;
              if (piVar11[8] == 0) goto LAB_0c25893e;
LAB_0c258b5a:
              lVar16 = FUN_0c254a28(param_1,(int)((ulonglong)uVar15 >> 0x20),*(undefined4 *)uVar15,
                                    ((undefined4 *)uVar15)[1]);
              uStack_34 = (uint)((ulonglong)lVar16 >> 0x20);
            }
            else if (*(ushort *)((int)piVar11 + 6) == 0x29) {
              uVar15 = FUN_0c22c3a8(param_1,&uStack_30,piVar11,0xffffffff,0x61);
              uVar5 = (uint)((ulonglong)uVar15 >> 0x20);
              piVar7 = (int *)uVar15;
              if (piVar7 != (int *)0x0) {
                if (iStack_2c == 3) goto LAB_0c258b5a;
                lVar16 = FUN_0c2211e8(param_1,piVar7,uStack_30,iStack_2c,piVar7[2],piVar7[3],1,
                                      piVar7);
                uStack_34 = (uint)((ulonglong)lVar16 >> 0x20);
                iVar8 = (int)lVar16;
                if (uStack_34 == 6) goto LAB_0c25898e;
                if ((uStack_34 != 2) && (uVar5 = uStack_34, uStack_34 != 0xffffffff)) {
LAB_0c258ade:
                  FUN_0c214a60(param_1,uVar5,iVar8,uStack_34);
                  lVar16 = FUN_0c22687c(param_1,0x2cbe2d3c);
                  uStack_34 = (uint)((ulonglong)lVar16 >> 0x20);
                  goto LAB_0c25898e;
                }
                iVar6 = *piVar7;
                iVar9 = piVar7[1];
                iVar4 = iVar9 + 1;
                if (iVar4 == 0) {
                  if (*(short *)(iVar6 + 6) != 0x29) {
                    uVar17 = (ulonglong)CONCAT24(*(short *)(iVar6 + 6),(uint)*(byte *)(iVar6 + 5)) &
                             0xffffffff00000001;
LAB_0c258ab8:
                    iVar4 = (int)(uVar17 >> 0x20);
                    lVar16 = CONCAT44(iVar4,iVar8);
                    if ((int)uVar17 != 0) goto LAB_0c25898e;
                    iVar6 = *piVar7;
                    iVar9 = piVar7[1];
                    goto LAB_0c258ac4;
                  }
                  uVar17 = FUN_0c224910(param_1);
                  iVar4 = (int)(uVar17 >> 0x20);
                  if (-1 < (int)uVar17) goto LAB_0c258ab8;
                }
                else {
LAB_0c258ac4:
                  uVar15 = FUN_0c254a28(param_1,iVar4,iVar6,iVar9);
                  iVar4 = (int)((ulonglong)uVar15 >> 0x20);
                  if (iVar4 != 6) {
                    if ((int)uVar15 == iVar8) {
                      FUN_0c214a60(param_1,iVar8,iVar8,iVar4);
                      lVar16 = CONCAT44(extraout_r1_05,iVar8);
                      goto LAB_0c25898e;
                    }
                    FUN_0c214a60(param_1,iVar8,(int)uVar15,iVar4);
                    uVar5 = extraout_r1_01;
                    goto LAB_0c258ade;
                  }
                }
                FUN_0c214a60(param_1,iVar4,iVar8,uStack_34);
                uVar5 = extraout_r1_03;
              }
              lVar16 = (ulonglong)uVar5 << 0x20;
              uStack_34 = 6;
            }
            else {
              piVar7 = *(int **)(piVar11[4] + 0x2c);
              lVar16 = CONCAT44(uVar3,piVar7);
              if (piVar7 == (int *)0x0) goto LAB_0c258a3a;
              *piVar7 = *piVar7 + 1;
              uStack_34 = uVar10;
            }
LAB_0c25898e:
            iVar8 = *piVar11 + -1;
            *piVar11 = iVar8;
joined_r0x0c258996:
            if (iVar8 < 1) {
              FUN_0c2149a4(*(undefined4 *)(param_1 + 0x10),(int)((ulonglong)lVar16 >> 0x20),piVar11,
                           uVar10);
              lVar16 = CONCAT44(extraout_r1,(int)lVar16);
            }
LAB_0c25899c:
            uVar3 = (undefined4)((ulonglong)lVar16 >> 0x20);
            if (uStack_34 == 6) goto LAB_0c25894a;
            if (uStack_34 != 2) goto LAB_0c25891a;
            uVar12 = 0;
LAB_0c258b30:
            uVar3 = (undefined4)((ulonglong)lVar16 >> 0x20);
            piVar11 = (int *)lVar16;
            if ((0xfffffff4 < uStack_34) &&
               (iVar8 = *piVar11, *piVar11 = iVar8 + -1, iVar8 + -1 < 1)) {
              FUN_0c2149a4(*(undefined4 *)(param_1 + 0x10),uVar3,piVar11,uStack_34);
              uVar3 = extraout_r1_04;
            }
LAB_0c2589d2:
            uVar13 = 1;
            if ((0xfffffff4ffffffff < uVar14) &&
               (iVar8 = *piVar1, *piVar1 = iVar8 + -1, iVar8 + -1 < 1)) {
              FUN_0c2149a4(*(undefined4 *)(param_1 + 0x10),uVar3,piVar1,iVar2);
            }
            goto LAB_0c2588c2;
          }
          if (uVar10 + 0xb < 0x12) {
            switch(uVar10) {
            case 0:
              goto LAB_0c258906;
            case 1:
              piVar11 = *(int **)(*(int *)(param_1 + 0x28) + 0x30);
              uStack_34 = *(uint *)(*(int *)(param_1 + 0x28) + 0x34);
              goto joined_r0x0c2589be;
            case 0xfffffff8:
              piVar7 = *(int **)(*(int *)(param_1 + 0x28) + 0x38);
              uStack_34 = *(uint *)(*(int *)(param_1 + 0x28) + 0x3c);
              break;
            case 0xfffffff9:
              piVar7 = *(int **)(*(int *)(param_1 + 0x28) + 0x28);
              uStack_34 = *(uint *)(*(int *)(param_1 + 0x28) + 0x2c);
              break;
            default:
              if (0xfffffff4 < uVar10) {
LAB_0c258a3a:
                iVar8 = *piVar11;
                *piVar11 = iVar8 + -1;
                if (iVar8 + -1 < 1) {
                  FUN_0c2149a4(*(undefined4 *)(param_1 + 0x10),uVar3,piVar11,uVar10);
                  uVar3 = extraout_r1_00;
                }
              }
              uVar12 = 0;
              goto LAB_0c2589d2;
            }
            lVar16 = CONCAT44(uVar3,piVar7);
            if (uStack_34 < 0xfffffff5) goto LAB_0c25898e;
            *piVar7 = *piVar7 + 1;
            iVar8 = *piVar11 + -1;
            *piVar11 = iVar8;
            goto joined_r0x0c258996;
          }
LAB_0c258906:
          piVar11 = *(int **)(*(int *)(param_1 + 0x28) + 0x20);
          uStack_34 = *(uint *)(*(int *)(param_1 + 0x28) + 0x24);
joined_r0x0c2589be:
          lVar16 = CONCAT44(uVar3,piVar11);
          if (uStack_34 < 0xfffffff5) goto LAB_0c25899c;
          *piVar11 = *piVar11 + 1;
LAB_0c25891a:
          piVar11 = (int *)lVar16;
          if (piVar11 == piVar1) {
            uVar12 = 1;
            goto LAB_0c258b30;
          }
          iVar8 = *(int *)(param_1 + 0xd8) + -1;
          *(int *)(param_1 + 0xd8) = iVar8;
          uVar10 = uStack_34;
        } while (0 < iVar8);
        uVar15 = FUN_0c22c420(param_1);
        uVar3 = (undefined4)((ulonglong)uVar15 >> 0x20);
        lVar16 = CONCAT44(uVar3,piVar11);
      } while ((int)uVar15 == 0);
      lVar16 = CONCAT44(uVar3,piVar11);
      if (0xfffffff4 < uStack_34) {
LAB_0c25893e:
        uVar3 = (undefined4)((ulonglong)lVar16 >> 0x20);
        piVar11 = (int *)lVar16;
        iVar8 = *piVar11;
        *piVar11 = iVar8 + -1;
        if (iVar8 + -1 < 1) {
          FUN_0c2149a4(*(undefined4 *)(param_1 + 0x10),uVar3,piVar11,uStack_34);
          uVar3 = extraout_r1_02;
        }
      }
LAB_0c25894a:
      if ((0xfffffff4ffffffff < uVar14) && (iVar8 = *piVar1, *piVar1 = iVar8 + -1, iVar8 + -1 < 1))
      {
        FUN_0c2149a4(*(undefined4 *)(param_1 + 0x10),uVar3,piVar1,iVar2);
      }
    }
    uVar12 = 0;
    uVar13 = 6;
  }
  else {
    uVar12 = 0;
    uVar13 = 1;
  }
LAB_0c2588c2:
  return CONCAT44(uVar13,uVar12);
}


