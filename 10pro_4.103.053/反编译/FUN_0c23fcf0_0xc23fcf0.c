// FUN_0c23fcf0 @ 0xc23fcf0  (thumb)

undefined8 FUN_0c23fcf0(int param_1)

{
  undefined4 *puVar1;
  int *piVar2;
  int *piVar3;
  int *piVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 extraout_r1;
  int extraout_r1_00;
  undefined4 extraout_r1_01;
  uint uVar7;
  uint extraout_r1_02;
  uint extraout_r1_03;
  undefined4 extraout_r1_04;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  uint uVar14;
  bool bVar15;
  longlong lVar16;
  ulonglong uVar17;
  ulonglong uVar18;
  ulonglong uVar19;
  undefined8 uVar20;
  uint in_stack_00000000;
  undefined4 *in_stack_00000004;
  undefined4 *puStack_4c;
  uint uStack_48;
  int iStack_44;
  int iStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  
  uStack_38 = 0;
  uStack_34 = 0;
  uStack_30 = 0;
  uStack_2c = 0;
  iStack_40 = param_1;
  lVar16 = (*(code *)**(undefined4 **)(param_1 + 0x10))(*(undefined4 **)(param_1 + 0x10) + 4,0x11);
  uVar7 = (uint)((ulonglong)lVar16 >> 0x20);
  puVar1 = (undefined4 *)lVar16;
  if (puVar1 == (undefined4 *)0x0) {
    iVar11 = *(int *)(param_1 + 0x10);
    if (*(char *)(iVar11 + 0x88) == '\0') {
      *(undefined1 *)(iVar11 + 0x88) = 1;
      FUN_0c22c384(param_1,0x2cbf6e20);
      *(undefined1 *)(iVar11 + 0x88) = 0;
      uVar7 = extraout_r1_02;
      if (*(code **)(iVar11 + 0xdc) != (code *)0x0) {
        (**(code **)(iVar11 + 0xdc))(param_1);
        uVar7 = extraout_r1_03;
      }
    }
    lVar16 = (ulonglong)uVar7 << 0x20;
    uStack_2c = 0xffffffff;
  }
  else {
    puVar1[2] = 0;
    puVar1[3] = 0;
    *puVar1 = 1;
    puVar1[1] = 0;
  }
  uStack_3c = (undefined4)lVar16;
  uVar17 = FUN_0c23f2f4(param_1,(int)((ulonglong)lVar16 >> 0x20),*in_stack_00000004,
                        in_stack_00000004[1]);
  iVar12 = (int)(uVar17 >> 0x20);
  piVar2 = (int *)uVar17;
  iVar11 = param_1;
  if (iVar12 != 6) {
    uVar18 = FUN_0c223e3c(param_1,iVar12,piVar2,iVar12,0x72);
    uVar5 = (undefined4)(uVar18 >> 0x20);
    piVar3 = (int *)uVar18;
    uVar19 = FUN_0c23f2f4(param_1,uVar5,piVar3,uVar5);
    iVar13 = (int)(uVar19 >> 0x20);
    piVar4 = (int *)uVar19;
    iVar8 = iVar13;
    if ((0xfffffff4ffffffff < uVar18) && (iVar10 = *piVar3, *piVar3 = iVar10 + -1, iVar10 + -1 < 1))
    {
      FUN_0c2149a4(*(undefined4 *)(param_1 + 0x10),iVar13,piVar3,uVar5);
      iVar8 = extraout_r1_00;
    }
    if (iVar13 == 6) {
      if ((0xfffffff4ffffffff < uVar17) &&
         (iVar13 = *piVar2, *piVar2 = iVar13 + -1, iVar13 + -1 < 1)) {
        FUN_0c2149a4(*(undefined4 *)(param_1 + 0x10),iVar8,piVar2,iVar12);
        iVar11 = iStack_40;
      }
    }
    else {
      uVar20 = FUN_0c2244bc(param_1,&uStack_48,piVar4);
      uVar5 = (undefined4)((ulonglong)uVar20 >> 0x20);
      if (-1 < (int)uVar20) {
        if ((int)(uint)(uStack_48 == 0) <= iStack_44) {
          puStack_4c = in_stack_00000004 + 2;
          iVar8 = (int)in_stack_00000000 >> 0x1f;
          iVar11 = 0;
          uVar7 = 0;
          do {
            uVar18 = FUN_0c232de4(param_1,uVar5,piVar4,iVar13,uVar7,iVar11);
            uVar6 = (undefined4)(uVar18 >> 0x20);
            piVar3 = (int *)uVar18;
            uVar20 = FUN_0c21a550(param_1,uVar6,piVar3,uVar6,0);
            iVar10 = (int)((ulonglong)uVar20 >> 0x20);
            uVar5 = (undefined4)uVar20;
            if ((0xfffffff4ffffffff < uVar18) &&
               (iVar9 = *piVar3, *piVar3 = iVar9 + -1, iVar9 + -1 < 1)) {
              FUN_0c2149a4(*(undefined4 *)(param_1 + 0x10),uVar5,piVar3,uVar6);
            }
            if (iVar10 == 6) goto LAB_0c23fe48;
            FUN_0c22e8f8(&iStack_40,uVar5,uVar5,iVar10);
            uVar14 = uVar7 + 1;
            iVar9 = iVar11 + (uint)(0xfffffffe < uVar7);
            iVar10 = iStack_44 + -1 + (uint)(uStack_48 != 0);
            bVar15 = uVar7 < uStack_48 - 1;
            uVar5 = extraout_r1;
            if (((int)((iVar11 - iVar10) - (uint)bVar15) < 0 !=
                 (SBORROW4(iVar11,iVar10) != SBORROW4(iVar11 - iVar10,(uint)bVar15))) &&
               ((int)((iVar9 - iVar8) - (uint)(uVar14 < in_stack_00000000)) < 0 !=
                (SBORROW4(iVar9,iVar8) != SBORROW4(iVar9 - iVar8,(uint)(uVar14 < in_stack_00000000))
                ))) {
              uVar20 = FUN_0c22eb1c(&iStack_40,extraout_r1,*puStack_4c,puStack_4c[1]);
              uVar5 = (undefined4)((ulonglong)uVar20 >> 0x20);
              if ((int)uVar20 != 0) goto LAB_0c23fe48;
            }
            puStack_4c = puStack_4c + 2;
            iVar11 = iVar9;
            uVar7 = uVar14;
          } while (iStack_44 != iVar9 || uStack_48 != uVar14);
        }
        if ((0xfffffff4ffffffff < uVar17) &&
           (iVar11 = *piVar2, *piVar2 = iVar11 + -1, iVar11 + -1 < 1)) {
          FUN_0c2149a4(*(undefined4 *)(param_1 + 0x10),uVar5,piVar2,iVar12);
          uVar5 = extraout_r1_04;
        }
        if ((0xfffffff4ffffffff < uVar19) &&
           (iVar11 = *piVar4, *piVar4 = iVar11 + -1, iVar11 + -1 < 1)) {
          FUN_0c2149a4(*(undefined4 *)(param_1 + 0x10),uVar5,piVar4,iVar13);
        }
        uVar20 = FUN_0c212220(&iStack_40);
        return uVar20;
      }
LAB_0c23fe48:
      if ((0xfffffff4ffffffff < uVar17) &&
         (iVar11 = *piVar2, *piVar2 = iVar11 + -1, iVar11 + -1 < 1)) {
        FUN_0c2149a4(*(undefined4 *)(param_1 + 0x10),uVar5,piVar2,iVar12);
        uVar5 = extraout_r1_01;
      }
      iVar11 = iStack_40;
      if ((0xfffffff4ffffffff < uVar19) &&
         (iVar12 = *piVar4, *piVar4 = iVar12 + -1, iVar12 + -1 < 1)) {
        FUN_0c2149a4(*(undefined4 *)(param_1 + 0x10),uVar5,piVar4,iVar13);
        iVar11 = iStack_40;
      }
    }
  }
  (**(code **)(*(int *)(iVar11 + 0x10) + 4))(*(int *)(iVar11 + 0x10) + 0x10,uStack_3c);
  return 0x600000000;
}


