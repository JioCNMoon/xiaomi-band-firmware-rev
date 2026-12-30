// FUN_0c87a94c @ 0xc87a94c  (thumb)

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Type propagation algorithm not settling */

void FUN_0c87a94c(undefined4 *param_1)

{
  uint uVar1;
  int *piVar2;
  int iVar3;
  int *piVar4;
  undefined4 *puVar5;
  int *piVar6;
  int *piVar7;
  int iVar8;
  uint *puVar9;
  int *piVar10;
  uint uVar11;
  int *piVar12;
  int *piVar13;
  int *piVar14;
  int *piVar15;
  int in_stack_0000010c;
  undefined4 *apuStack_58 [4];
  undefined4 *puStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  int iStack_3c;
  int iStack_38;
  undefined4 uStack_34;
  short sStack_30;
  undefined4 uStack_2c;
  
  if (param_1[0xd] != 0) {
    apuStack_58[3] = param_1 + 0x18;
    param_1[0x28] = *param_1;
    param_1[2] = param_1[0xd];
    apuStack_58[1] = (undefined4 *)0x1c059859;
    puStack_48 = (undefined4 *)0x0;
    uStack_44 = 0;
    uStack_40 = 0;
    iStack_3c = 0;
    iStack_38 = 0;
    uStack_34 = 1;
    apuStack_58[2] = (undefined4 *)0x0;
    sStack_30 = 0;
    uStack_2c = 0;
    FUN_0c87a4a4(apuStack_58 + 1,apuStack_58[3],param_1 + 2,param_1 + 0xd);
    param_1[0xd] = 0;
  }
  piVar10 = (int *)param_1[0x30];
  piVar14 = (int *)param_1[0x31];
  if (piVar14 != piVar10) {
    do {
      piVar7 = (int *)param_1[0x34];
      piVar4 = (int *)param_1[0x35];
      if (piVar7 == piVar4) {
        piVar2 = (int *)param_1[0x33];
        uVar11 = (int)piVar7 - (int)piVar2;
        uVar1 = (int)uVar11 >> 2;
        if (0x3fffffff < uVar1 + 1) {
          heapcheck();
          *(short *)(piVar7 + 10) = (short)apuStack_58;
          *(int **)((int)apuStack_58 + in_stack_0000010c) = piVar7;
                    /* WARNING: Bad instruction - Truncating control flow here */
          halt_baddata();
        }
        if (uVar11 < 0x7ffffff9) {
          if (uVar1 * 2 < uVar1 + 1) {
            iVar8 = uVar11 + 4;
            goto LAB_0c87aaa6;
          }
          if ((uVar1 & 0x7fffffff) != 0) {
            iVar8 = uVar1 << 3;
            goto LAB_0c87aaa6;
          }
          iVar3 = 0;
          iVar8 = 0;
        }
        else {
          iVar8 = -4;
LAB_0c87aaa6:
          iVar3 = FUN_0c689664(iVar8);
          piVar2 = (int *)param_1[0x33];
          piVar7 = (int *)param_1[0x34];
          piVar4 = (int *)param_1[0x35];
          iVar8 = iVar3 + iVar8;
        }
        piVar15 = (int *)(iVar3 + uVar11);
        if (piVar15 != (int *)0x0) {
          *(int *)(iVar3 + uVar11) = *piVar10;
        }
        piVar6 = piVar15 + 1;
        piVar12 = piVar7;
        piVar13 = piVar15;
        if (piVar7 != piVar2) {
          do {
            piVar12 = piVar12 + -1;
            piVar13[-1] = *piVar12;
            piVar13 = piVar13 + -1;
          } while (piVar12 != piVar2);
          piVar15 = (int *)((int)piVar15 + ~((int)piVar7 + (-4 - (int)piVar2) & 0xfffffffcU ^ 3));
        }
        param_1[0x33] = piVar15;
        param_1[0x34] = piVar6;
        param_1[0x35] = iVar8;
        if (piVar2 != (int *)0x0) {
          FUN_0c688864(piVar2,(int)piVar4 - (int)piVar2);
        }
      }
      else {
        if (piVar7 != (int *)0x0) {
          *piVar7 = *piVar10;
        }
        param_1[0x34] = piVar7 + 1;
      }
      puVar5 = (undefined4 *)*piVar10;
      piVar4 = (int *)param_1[0x36];
      do {
        piVar7 = piVar4;
        if ((int *)param_1[0x37] == piVar7) goto LAB_0c87a9c8;
        piVar4 = piVar7 + 1;
      } while (puVar5 != (undefined4 *)*piVar7);
      iVar8 = (int)param_1[0x37] - (int)piVar4;
      if (iVar8 != 0) {
        func_0x0c4c7d80(piVar7,piVar4,iVar8);
      }
      param_1[0x37] = (int)piVar7 + iVar8;
      puVar5 = (undefined4 *)*piVar10;
LAB_0c87a9c8:
      iVar8 = 0;
      uVar1 = (uint)*(byte *)(puVar5 + 6);
      puStack_48 = puVar5 + 6;
      uStack_44 = 0;
      uStack_40 = 0;
      apuStack_58[2] = (undefined4 *)0x0;
      uStack_2c = 0;
      *(undefined2 *)(puVar5 + 0xb) = 0;
      if (uVar1 < 9) {
        iVar8 = 0x2cdb1aac;
      }
      uStack_34 = puVar5[5];
      if (uVar1 < 9) {
        apuStack_58[1] = *(undefined4 **)(iVar8 + uVar1 * 4);
      }
      else {
        apuStack_58[1] = (undefined4 *)0x1c05a0f5;
      }
      iStack_38 = puVar5[4];
      sStack_30 = (ushort)*(byte *)((int)puVar5 + 0x39) << 8;
      puVar9 = (uint *)puVar5[0x11];
      if (puVar9 != (uint *)0x0) {
        if (puVar5[0x12] == 0) {
          puVar9 = (uint *)0x0;
        }
        else if ((*puVar9 & 0x20) == 0) {
          puVar9 = (uint *)0x0;
        }
        else {
          puVar9 = (uint *)((int)(puVar9[0x15] * iStack_38) / 100);
          iStack_38 = (*(int *)(puVar5[0x12] + 0x54) * iStack_38) / 100 - (int)puVar9;
        }
      }
      iStack_3c = (int)puVar9 + puVar5[3];
      piVar10 = piVar10 + 1;
      apuStack_58[3] = puVar5;
      FUN_0c87a678(apuStack_58 + 1);
    } while (piVar14 != piVar10);
    piVar14 = (int *)param_1[0x30];
    piVar10 = (int *)param_1[0x31];
    if (piVar14 != (int *)param_1[0x31]) goto LAB_0c87aa5c;
  }
  piVar14 = piVar10;
  piVar10 = (int *)param_1[0x36];
  piVar4 = (int *)param_1[0x37];
  if (piVar4 != piVar10) {
    do {
      piVar14 = piVar10 + 1;
      apuStack_58[3] = (undefined4 *)*piVar10;
      puStack_48 = (undefined4 *)((int)apuStack_58[3] + 0x18);
      if (*(byte *)((int)apuStack_58[3] + 0x18) < 9) {
        apuStack_58[1] =
             *(undefined4 **)((uint)*(byte *)((int)apuStack_58[3] + 0x18) * 4 + 0x2cdb1aac);
      }
      else {
        apuStack_58[1] = (undefined4 *)0x1c05a0f5;
      }
      uStack_34 = *(undefined4 *)((int)apuStack_58[3] + 0x14);
      uStack_44 = 0;
      uStack_40 = 0;
      apuStack_58[2] = (undefined4 *)0x0;
      uStack_2c = 0;
      *(undefined2 *)((int)apuStack_58[3] + 0x2c) = 0;
      puVar9 = *(uint **)((int)apuStack_58[3] + 0x44);
      iStack_38 = *(int *)((int)apuStack_58[3] + 0x10);
      sStack_30 = (ushort)*(byte *)((int)apuStack_58[3] + 0x39) << 8;
      if (puVar9 == (uint *)0x0) {
        uVar1 = 0;
      }
      else if (*(int *)((int)apuStack_58[3] + 0x48) == 0) {
        uVar1 = 0;
      }
      else {
        uVar1 = *puVar9 & 0x20;
        if (uVar1 != 0) {
          uVar1 = (int)(iStack_38 * puVar9[0x15]) / 100;
          iStack_38 = (*(int *)(*(int *)((int)apuStack_58[3] + 0x48) + 0x54) * iStack_38) / 100 -
                      uVar1;
        }
      }
      iStack_3c = uVar1 + *(int *)((int)apuStack_58[3] + 0xc);
      FUN_0c87a678(apuStack_58 + 1);
      piVar10 = piVar14;
    } while (piVar4 != piVar14);
    param_1[0x31] = param_1[0x30];
    return;
  }
LAB_0c87aa5c:
  param_1[0x31] = piVar14;
  return;
}


