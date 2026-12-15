// span_fit_unit_child @ 0xc4eb831  (thumb)

/* WARNING: Possible PIC construction at 0x0c4eb8a8: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c4eb8c8: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c4ec06a: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c4ec0ac: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c4eb912: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c4eb92c: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x0c4eb916) */
/* WARNING: Removing unreachable block (ram,0x0c4eb91a) */
/* WARNING: Removing unreachable block (ram,0x0c4ec0b0) */
/* WARNING: Removing unreachable block (ram,0x0c4eb930) */

void span_fit_unit_child(int param_1)

{
  uint *puVar1;
  uint uVar2;
  int iVar3;
  int *piVar4;
  int *extraout_r3;
  int *extraout_r3_00;
  undefined4 *unaff_r4;
  int *piVar5;
  uint *puVar6;
  undefined4 unaff_r5;
  uint *puVar7;
  undefined4 unaff_r6;
  undefined4 *puVar8;
  undefined4 *unaff_r7;
  undefined4 *puVar9;
  undefined4 *puVar10;
  undefined4 unaff_lr;
  undefined4 uVar11;
  undefined4 auStack_220 [128];
  
  puVar10 = auStack_220 + 0x80;
  puVar9 = auStack_220 + 0x80;
  *(undefined4 *)(param_1 + 0xc) = 0;
  if ((int)((uint)*(byte *)(param_1 + 0x48) << 0x1f) < 0) {
    func_0x0c9c1eac(*(undefined4 *)(param_1 + 0x50),*(uint *)(param_1 + 0x48) & 0xfffffffe);
  }
  piVar4 = (int *)(uint)*(byte *)(param_1 + 0x3c);
  if ((int)piVar4 << 0x1f < 0) {
    puVar8 = *(undefined4 **)(param_1 + 0x44);
    uVar2 = *(uint *)(param_1 + 0x3c) & 0xfffffffe;
    uVar11 = 0xc4eb931;
  }
  else {
    piVar5 = *(int **)(param_1 + 0x38);
    if (piVar5 != (int *)0x0) {
      piVar4 = piVar5 + 1;
      iVar3 = *piVar4;
      *piVar4 = iVar3 + -1;
      if (iVar3 == 0) {
        (**(code **)(*piVar5 + 8))(piVar5);
        func_0x0c9c1c5c(piVar5);
        piVar4 = extraout_r3_00;
      }
    }
    puVar9 = *(undefined4 **)(param_1 + 0x28);
    if (puVar9 == (undefined4 *)0x0) {
      puVar7 = *(uint **)(param_1 + 0x1c);
      if (puVar7 != (uint *)0x0) {
        puVar6 = *(uint **)(param_1 + 0x20);
        if (puVar7 != puVar6) {
          do {
            puVar1 = puVar6 + -3;
            if ((int)((uint)(byte)*puVar1 << 0x1f) < 0) {
              puVar8 = (undefined4 *)puVar6[-1];
              uVar2 = *puVar1 & 0xfffffffe;
              uVar11 = 0xc4eb917;
              puVar9 = auStack_220 + 0x80;
              puVar10 = auStack_220 + 0x80;
              goto SUB_0c9c1eac;
            }
            puVar6 = puVar1;
          } while (puVar7 != puVar1);
          puVar6 = *(uint **)(param_1 + 0x1c);
        }
        *(uint **)(param_1 + 0x20) = puVar7;
        func_0x0c9c1eac(puVar6,*(int *)(param_1 + 0x24) - (int)puVar6);
        piVar4 = extraout_r3;
      }
      if (*(undefined4 **)(param_1 + 0x14) == (undefined4 *)0x0) {
        return;
      }
      puVar9 = *(undefined4 **)(param_1 + 0x14);
      puVar10 = (undefined4 *)register0x00000054;
      while( true ) {
        puVar8 = puVar9;
        puVar10[-1] = unaff_lr;
        puVar10[-2] = unaff_r7;
        puVar10[-3] = unaff_r6;
        puVar10[-4] = unaff_r5;
        puVar10[-5] = unaff_r4;
        unaff_r7 = puVar10 + -6;
        *unaff_r7 = piVar4;
        if ((undefined4 *)*puVar8 == (undefined4 *)0x0) break;
        unaff_lr = 0xc4ec06f;
        puVar9 = (undefined4 *)*puVar8;
        unaff_r4 = puVar8;
        puVar10 = unaff_r7;
      }
      if (puVar8[1] != 0) {
        func_0x0c4ec060();
      }
      piVar4 = (int *)puVar8[8];
      if ((piVar4 != (int *)0x0) && (iVar3 = piVar4[1], piVar4[1] = iVar3 + -1, iVar3 == 0)) {
        (**(code **)(*piVar4 + 8))(piVar4);
        func_0x0c9c1c5c(piVar4);
      }
      if ((int)((uint)*(byte *)(puVar8 + 4) << 0x1f) < 0) {
        puVar7 = puVar8 + 4;
        puVar8 = (undefined4 *)puVar8[6];
        uVar2 = *puVar7 & 0xfffffffe;
        uVar11 = 0xc4ec0b1;
        puVar9 = unaff_r7;
        puVar10 = unaff_r7;
      }
      else {
        uVar2 = 0x24;
        uVar11 = puVar10[-1];
        puVar9 = (undefined4 *)puVar10[-2];
      }
    }
    else {
      puVar8 = *(undefined4 **)(param_1 + 0x2c);
      if (puVar9 != puVar8) {
        do {
          puVar10 = puVar8 + -1;
          piVar4 = (int *)*puVar10;
          *puVar10 = 0;
          if (piVar4 != (int *)0x0) {
            iVar3 = *piVar4;
            if (iVar3 != 0) {
              do {
                if (piVar4[2] == iVar3) {
                  *(undefined4 *)(iVar3 + 4) = 0;
                  break;
                }
                iVar3 = *(int *)(iVar3 + 8);
                func_0x0ca57f88();
                *piVar4 = iVar3;
              } while (iVar3 != 0);
            }
            puVar8 = (undefined4 *)piVar4[4];
            if (puVar8 != (undefined4 *)0x0) {
              uVar2 = 1;
              uVar11 = 0xc4eb8ad;
              puVar9 = auStack_220 + 0x80;
              puVar10 = auStack_220 + 0x80;
              goto SUB_0c9c1eac;
            }
            func_0x0c9c1eac(piVar4,0x14);
          }
          puVar8 = puVar10;
        } while (puVar9 != puVar10);
        puVar8 = *(undefined4 **)(param_1 + 0x28);
      }
      *(undefined4 **)(param_1 + 0x2c) = puVar9;
      uVar2 = *(int *)(param_1 + 0x30) - (int)puVar8;
      uVar11 = 0xc4eb8cd;
      puVar9 = auStack_220 + 0x80;
      puVar10 = auStack_220 + 0x80;
    }
  }
SUB_0c9c1eac:
  puVar10[-1] = uVar11;
  puVar10[-2] = puVar9;
  func_0x0c9c1e9c(puVar8,uVar2);
  return;
}


