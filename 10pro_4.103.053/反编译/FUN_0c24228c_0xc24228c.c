// FUN_0c24228c @ 0xc24228c  (thumb)

undefined8 FUN_0c24228c(int param_1)

{
  undefined4 *puVar1;
  int *piVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 extraout_r1;
  uint uVar5;
  uint extraout_r1_00;
  uint uVar6;
  uint extraout_r1_01;
  uint *puVar7;
  int iVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  undefined4 *puVar12;
  int iVar13;
  uint uVar14;
  uint uVar15;
  int *piVar16;
  undefined4 *puVar17;
  bool bVar18;
  ulonglong uVar19;
  undefined8 uVar20;
  uint in_stack_00000000;
  int in_stack_00000004;
  int in_stack_00000008;
  uint uVar21;
  int iStack_60;
  uint uStack_5c;
  uint uStack_48;
  uint uStack_44;
  uint auStack_40 [7];
  
  uVar19 = FUN_0c23f2f4();
  iVar3 = (int)(uVar19 >> 0x20);
  piVar2 = (int *)uVar19;
  iVar8 = (int)in_stack_00000000 >> 0x1f;
  if (iVar3 == -1) {
    if (((((piVar2[1] & 0xffff0900U) == 0x20900) &&
         ((int)((uint)*(byte *)(piVar2[4] + 0x33) << 0x1c) < 0)) &&
        (uVar5 = *(uint *)piVar2[5], ((uint *)piVar2[5])[1] == 0)) &&
       (uStack_44 = (int)uVar5 >> 0x1f, uStack_48 = uVar5, -1 < (int)uVar5 && uVar5 == piVar2[10]))
    {
      uStack_5c = in_stack_00000000 + uVar5;
      iVar13 = uStack_44 + iVar8 + (uint)CARRY4(in_stack_00000000,uVar5);
      if ((int)(uint)(uStack_5c < 0x80000000) <= iVar13) goto LAB_0c2422ba;
      uVar6 = uStack_5c;
      if (-iVar13 < (int)(uint)((uint)piVar2[8] < uStack_5c)) {
        uVar14 = (uint)(piVar2[8] * 3) >> 1;
        if ((int)uVar14 < (int)uStack_5c) {
          uVar14 = uStack_5c;
        }
        uVar20 = FUN_0c22c4ac(param_1,piVar2[9],uVar14 << 3,auStack_40);
        uVar6 = (uint)((ulonglong)uVar20 >> 0x20);
        if ((int)uVar20 != 0) {
          piVar2[9] = (int)uVar20;
          piVar2[8] = uVar14 + (auStack_40[0] >> 3);
          goto LAB_0c242398;
        }
        goto LAB_0c242400;
      }
LAB_0c242398:
      if (in_stack_00000008 == 0) {
        if (0 < (int)in_stack_00000000) goto LAB_0c2425ac;
      }
      else if (0 < (int)in_stack_00000000) {
        func_0x0c595c58(piVar2[9] + in_stack_00000000 * 8,piVar2[9],uVar5 << 3);
        uVar5 = 0;
LAB_0c2425ac:
        puVar17 = (undefined4 *)(in_stack_00000004 + -8) + in_stack_00000000 * 2;
        puVar12 = (undefined4 *)(in_stack_00000004 + -8);
        do {
          while( true ) {
            puVar1 = puVar12 + 2;
            piVar16 = (int *)*puVar1;
            iVar8 = piVar2[9];
            uVar14 = puVar12[3];
            uVar6 = (uVar5 * 8 - in_stack_00000004) + (int)puVar1;
            puVar12 = puVar1;
            if (uVar14 < 0xfffffff5) break;
            *piVar16 = *piVar16 + 1;
            *(int **)(iVar8 + uVar6) = piVar16;
            *(uint *)(uVar6 + iVar8 + 4) = uVar14;
            if (puVar17 == puVar1) goto LAB_0c2423a8;
          }
          *(int **)(iVar8 + uVar6) = piVar16;
          *(uint *)(uVar6 + iVar8 + 4) = uVar14;
        } while (puVar17 != puVar1);
      }
LAB_0c2423a8:
      puVar7 = (uint *)piVar2[5];
      piVar2[10] = uStack_5c;
      *puVar7 = uStack_5c;
      puVar7[1] = 0;
      iStack_60 = iVar13;
LAB_0c2423ba:
      iVar8 = *piVar2;
      *piVar2 = iVar8 + -1;
      if (iVar8 + -1 < 1) {
        FUN_0c2149a4(*(undefined4 *)(param_1 + 0x10),uVar6,piVar2,iVar3);
      }
LAB_0c242332:
      if (iStack_60 == iVar13) {
        uVar4 = 0;
      }
      else {
        uVar20 = FUN_0ca9d3b0(uStack_5c,iStack_60);
        uVar6 = (uint)((ulonglong)uVar20 >> 0x20);
        uStack_5c = 0;
        uVar5 = uVar6 & 0x7fffffff;
        if (uVar5 < 0x7ff00000 || 0x7ff00000 - uVar5 < (uint)((int)uVar20 == 0)) {
          return CONCAT44(uVar6 + 0x8007fff4,(int)uVar20);
        }
        uVar4 = 0xfffffff4;
      }
      goto LAB_0c242342;
    }
LAB_0c2422ba:
    uVar20 = FUN_0c2244bc(param_1,&uStack_48,piVar2,0xffffffff);
    uVar6 = (uint)((ulonglong)uVar20 >> 0x20);
    if ((int)uVar20 == 0) goto LAB_0c2422d0;
LAB_0c242400:
    iVar8 = *piVar2;
    *piVar2 = iVar8 + -1;
    if (iVar8 + -1 < 1) {
      FUN_0c2149a4(*(undefined4 *)(param_1 + 0x10),uVar6,piVar2,iVar3);
    }
  }
  else {
    uVar20 = FUN_0c2244bc(param_1,&uStack_48,piVar2,iVar3);
    uVar6 = (uint)((ulonglong)uVar20 >> 0x20);
    if ((int)uVar20 == 0) {
LAB_0c2422d0:
      uStack_5c = in_stack_00000000 + uStack_48;
      iStack_60 = uStack_44 + iVar8 + (uint)CARRY4(in_stack_00000000,uStack_48);
      if (iStack_60 < 0x200000) {
        if (in_stack_00000008 == 0) {
          uVar5 = uStack_48;
          uVar14 = uStack_44;
          if (0 < (int)in_stack_00000000) {
LAB_0c242424:
            uVar9 = in_stack_00000000 + uVar5;
            uVar10 = uVar14 + iVar8 + (uint)CARRY4(in_stack_00000000,uVar5);
            uVar11 = uVar10;
            puVar12 = (undefined4 *)(in_stack_00000004 + -8);
            do {
              piVar16 = (int *)puVar12[2];
              uVar15 = puVar12[3];
              if (0xfffffff4 < uVar15) {
                *piVar16 = *piVar16 + 1;
              }
              if (uVar14 != 0 || uVar14 < (0x7fffffff < uVar5)) {
                uVar21 = uVar14;
                FUN_0ca46938(auStack_40,0x18,0x2cbe9dcc,uVar11,uVar5,uVar14);
                uVar4 = func_0x0c5975d8(auStack_40);
                uVar20 = FUN_0c2310e4(param_1,auStack_40,uVar4);
                uVar6 = (uint)((ulonglong)uVar20 >> 0x20);
                if (uVar6 != 6) {
                  uVar20 = FUN_0c213b6c(*(undefined4 *)(param_1 + 0x10),(int)uVar20,1);
                  uVar6 = (uint)((ulonglong)uVar20 >> 0x20);
                  iVar8 = (int)uVar20;
                  if (iVar8 != 0) {
                    uVar20 = FUN_0c23b1cc(param_1,uVar6,piVar2,iVar3,iVar8,uVar21,piVar16,uVar15,
                                          0x4000);
                    uVar4 = (undefined4)uVar20;
                    if (0xd3 < iVar8) {
                      piVar16 = *(int **)(*(int *)(*(int *)(param_1 + 0x10) + 0x38) + iVar8 * 4);
                      uVar20 = CONCAT44(piVar16,uVar4);
                      iVar8 = *piVar16;
                      *piVar16 = iVar8 + -1;
                      if (iVar8 + -1 < 1) {
                        FUN_0c210220();
                        uVar20 = CONCAT44(extraout_r1,uVar4);
                      }
                    }
                    goto LAB_0c242498;
                  }
                }
                if ((0xfffffff4 < uVar15) &&
                   (iVar8 = *piVar16, *piVar16 = iVar8 + -1, iVar8 + -1 < 1)) {
                  FUN_0c2149a4(*(undefined4 *)(param_1 + 0x10),uVar6,piVar16,uVar15);
                  uVar6 = extraout_r1_01;
                }
                goto joined_r0x0c2423fe;
              }
              uVar20 = FUN_0c23b740(param_1,uVar6,piVar2,iVar3,uVar5,uVar14,piVar16,uVar15,0x4000);
LAB_0c242498:
              uVar6 = (uint)((ulonglong)uVar20 >> 0x20);
              if ((int)uVar20 < 0) goto joined_r0x0c2423fe;
              bVar18 = 0xfffffffe < uVar5;
              uVar5 = uVar5 + 1;
              uVar14 = uVar14 + bVar18;
              uVar11 = uVar9;
              puVar12 = puVar12 + 2;
            } while (uVar10 != uVar14 || uVar9 != uVar5);
          }
        }
        else if (0 < (int)in_stack_00000000) {
          uVar20 = FUN_0c241d04(param_1,uVar6,piVar2,iVar3,in_stack_00000000,iVar8,0,0,uStack_48,
                                uStack_44,0xffffffff);
          uVar6 = (uint)((ulonglong)uVar20 >> 0x20);
          if ((int)uVar20 == 0) {
            uVar5 = 0;
            uVar14 = 0;
            goto LAB_0c242424;
          }
          goto joined_r0x0c2423fe;
        }
        iVar13 = (int)uStack_5c >> 0x1f;
        if (iStack_60 != iVar13) {
          uVar20 = FUN_0ca9d3b0(uStack_5c,iStack_60);
          uVar6 = (uint)((ulonglong)uVar20 >> 0x20);
        }
        uVar20 = FUN_0c23b1cc(param_1,uVar6,piVar2,iVar3,0x32);
        uVar6 = (uint)((ulonglong)uVar20 >> 0x20);
        if (-1 < (int)uVar20) {
          if (0xfffffff4ffffffff < uVar19) goto LAB_0c2423ba;
          goto LAB_0c242332;
        }
      }
      else {
        FUN_0c22687c(param_1,0x2cbe2acc);
        uVar6 = extraout_r1_00;
      }
    }
joined_r0x0c2423fe:
    if (0xfffffff4ffffffff < uVar19) goto LAB_0c242400;
  }
  uStack_5c = 0;
  uVar4 = 6;
LAB_0c242342:
  return CONCAT44(uVar4,uStack_5c);
}


