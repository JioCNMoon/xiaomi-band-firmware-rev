// FUN_0c1f80a8 @ 0xc1f80a8  (thumb)

undefined8 FUN_0c1f80a8(int param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  uint *extraout_r1;
  uint uVar3;
  int iVar4;
  uint *puVar5;
  int *piVar6;
  uint uVar7;
  undefined4 *puVar8;
  int iVar9;
  int iVar10;
  code *pcVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  int iVar15;
  byte bVar16;
  int iVar17;
  undefined8 uVar18;
  int *in_stack_00000004;
  int in_stack_00000008;
  int iStack_58;
  int iStack_54;
  uint auStack_50 [2];
  undefined8 uStack_48;
  undefined8 uStack_40;
  undefined8 uStack_38;
  
  iVar14 = *in_stack_00000004;
  if (in_stack_00000004[1] == -1) {
    uVar18 = FUN_0c1dad38(param_1,&iStack_58,&iStack_54,iVar14,3);
    iVar9 = iStack_58;
    puVar5 = (uint *)((ulonglong)uVar18 >> 0x20);
    if ((int)uVar18 != 0) {
LAB_0c1f8216:
      uVar1 = 0;
      uVar2 = 6;
      goto LAB_0c1f80c4;
    }
    if (iStack_54 != 0) {
      iVar15 = iStack_58 + 4;
      iVar12 = 0;
      do {
        uVar7 = *(uint *)(iVar15 + iVar12 * 8);
LAB_0c1f816e:
        iVar13 = *(int *)(iVar14 + 0x10);
        uVar3 = *(uint *)(iVar13 + ((*(uint *)(iVar13 + 0x18) & uVar7) + 1) * -4);
        while( true ) {
          if (uVar3 == 0) {
            puVar5 = (uint *)0x0;
            if (-1 < (int)((uint)*(byte *)(iVar14 + 5) << 0x1d)) goto LAB_0c1f8162;
            puVar5 = (uint *)((uint)*(byte *)(iVar14 + 5) << 0x1c);
            if ((int)puVar5 < 0) {
              if ((-1 < (int)uVar7) || (*(uint *)(iVar14 + 0x28) <= (uVar7 & 0x7fffffff)))
              goto LAB_0c1f8162;
              auStack_50[0] = 7;
              uStack_40 = 0x300000000;
              uStack_38 = 0x300000000;
              uStack_48 = FUN_0c1c7d98(param_1,puVar5,iVar14,0xffffffff,uVar7 & 0x7fffffff);
              goto LAB_0c1f814a;
            }
            puVar5 = *(uint **)(*(int *)(param_1 + 0x10) + 0x44);
            if (((undefined4 *)puVar5[(uint)*(ushort *)(iVar14 + 6) * 6 + 5] == (undefined4 *)0x0)
               || (pcVar11 = *(code **)puVar5[(uint)*(ushort *)(iVar14 + 6) * 6 + 5],
                  pcVar11 == (code *)0x0)) goto LAB_0c1f8162;
            puVar5 = auStack_50;
            iVar13 = (*pcVar11)(param_1,puVar5,iVar14,0xffffffff,uVar7);
            if (iVar13 < 0) goto LAB_0c1f820a;
            if (iVar13 != 0) goto LAB_0c1f814a;
            goto LAB_0c1f8162;
          }
          iVar4 = uVar3 + 0x1fffffff;
          iVar10 = iVar13 + 0x30 + iVar4 * 8;
          if (uVar7 == *(uint *)(iVar10 + 4)) break;
          uVar3 = *(uint *)(iVar13 + 0x30 + iVar4 * 8) & 0x3ffffff;
        }
        iVar17 = *(int *)(iVar14 + 0x14);
        uStack_48 = 0x300000000;
        uStack_40 = 0x300000000;
        uStack_38 = 0x300000000;
        auStack_50[0] = ((uint)*(byte *)(iVar10 + 3) << 0x1b) >> 0x1d;
        iVar13 = iVar4 * 8 + iVar17;
        if (*(byte *)(iVar10 + 3) < 0x40) {
          piVar6 = *(int **)(iVar17 + iVar4 * 8);
          uVar7 = *(uint *)(iVar13 + 4);
LAB_0c1f8136:
          if (0xfffffff4 < uVar7) {
            *piVar6 = *piVar6 + 1;
          }
          uStack_48 = CONCAT44(uVar7,piVar6);
        }
        else {
          bVar16 = *(byte *)(iVar10 + 3) >> 2 & 0x30;
          if (bVar16 == 0x10) {
            auStack_50[0] = auStack_50[0] | 0x10;
            piVar6 = *(int **)(iVar17 + iVar4 * 8);
            if (piVar6 != (int *)0x0) {
              *piVar6 = *piVar6 + 1;
              uStack_40 = CONCAT44(0xffffffff,piVar6);
            }
            piVar6 = *(int **)(iVar13 + 4);
            if (piVar6 != (int *)0x0) {
              *piVar6 = *piVar6 + 1;
              uStack_38 = CONCAT44(0xffffffff,piVar6);
            }
          }
          else {
            if (bVar16 == 0x20) {
              puVar8 = *(undefined4 **)(*(int *)(iVar17 + iVar4 * 8) + 0x10);
              piVar6 = (int *)*puVar8;
              uVar7 = puVar8[1];
              if (uVar7 != 4) goto LAB_0c1f8136;
              filErr(param_1,*(undefined4 *)(iVar10 + 4));
              goto LAB_0c1f820a;
            }
            if (bVar16 == 0x30) goto code_r0x0c1f81f6;
          }
        }
LAB_0c1f814a:
        FUN_0c1b8b74(param_1,auStack_50);
        if (((int)(auStack_50[0] << 0x1f) < 0) ||
           ((puVar5 = extraout_r1, in_stack_00000008 != 0 && ((int)(auStack_50[0] << 0x1e) < 0)))) {
          uVar7 = 0;
          if (iVar9 == 0) goto LAB_0c1f827e;
          goto LAB_0c1f823a;
        }
LAB_0c1f8162:
        iVar12 = iVar12 + 1;
      } while (iVar12 != iStack_54);
    }
    if (*(short *)(iVar14 + 6) == 0x29) {
      uVar7 = FUN_0c1c8248(param_1,puVar5,iVar14,0xffffffff);
      if ((int)uVar7 < 0) goto LAB_0c1f8216;
    }
    else {
      uVar7 = *(byte *)(iVar14 + 5) & 1;
    }
    uVar7 = uVar7 ^ 1;
    if (iStack_58 != 0) {
      iVar9 = iStack_58;
      if (iStack_54 != 0) {
        iVar15 = iStack_58 + 4;
LAB_0c1f823a:
        iVar14 = 0;
        do {
          iVar12 = *(int *)(iVar15 + iVar14 * 8);
          if ((0xd3 < iVar12) &&
             (piVar6 = *(int **)(*(int *)(*(int *)(param_1 + 0x10) + 0x38) + iVar12 * 4),
             iVar12 = *piVar6 + -1, *piVar6 = iVar12, iVar12 < 1)) {
            FUN_0c1b3ab0();
          }
          iVar14 = iVar14 + 1;
        } while (iStack_54 != iVar14);
      }
      (**(code **)(*(int *)(param_1 + 0x10) + 4))(*(int *)(param_1 + 0x10) + 0x10,iVar9);
    }
    if (uVar7 == 0) {
LAB_0c1f827e:
      uVar1 = 0;
      uVar2 = 1;
      goto LAB_0c1f80c4;
    }
  }
  uVar1 = 1;
  uVar2 = 1;
LAB_0c1f80c4:
  return CONCAT44(uVar2,uVar1);
code_r0x0c1f81f6:
  iVar13 = FUN_0c1daa88(param_1,iVar14,uVar7,iVar13,iVar10);
  if (iVar13 != 0) {
LAB_0c1f820a:
    if (iVar9 != 0) {
      FUN_0c1b54c0(param_1,iVar9,iStack_54);
    }
    goto LAB_0c1f8216;
  }
  goto LAB_0c1f816e;
}


