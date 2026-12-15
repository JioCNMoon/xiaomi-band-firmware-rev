// FUN_0c214b80 @ 0xc214b80  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c214a40) */

void FUN_0c214b80(int param_1,undefined4 param_2,int param_3)

{
  code *pcVar1;
  ushort uVar2;
  int *piVar3;
  int *piVar4;
  undefined4 uVar5;
  int *piVar6;
  uint uVar7;
  int iVar8;
  undefined4 *puVar9;
  undefined4 unaff_r4;
  int iVar10;
  int unaff_r5;
  int *piVar11;
  int *unaff_r6;
  int iVar12;
  undefined1 auStack_40 [16];
  int aiStack_30 [2];
  int *piStack_28;
  uint *puStack_24;
  uint uStack_18;
  undefined4 uStack_14;
  
  iVar8 = **(int **)(param_3 + 0x24) + -1;
  **(int **)(param_3 + 0x24) = iVar8;
  if (iVar8 < 1) {
    FUN_0c2149a4();
  }
  piVar6 = *(int **)(param_3 + 0x20);
  iVar8 = *piVar6;
  *piVar6 = iVar8 + -1;
  if (0 < iVar8 + -1) {
    return;
  }
  uStack_18 = (uint)*(byte *)((int)piVar6 + 0xb);
  if (uStack_18 < 0x40) {
                    /* WARNING: Could not recover jumptable at 0x0c214a0e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(param_1 + 4))(param_1 + 0x10);
    return;
  }
  iVar8 = piVar6[3];
  iVar10 = *(int *)(param_1 + 0x38);
  piVar11 = unaff_r6;
  uStack_14 = unaff_r4;
  if ((*(byte *)((int)piVar6 + 0xb) & 0xc0) == 0xc0) {
LAB_0c210272:
    iVar12 = iVar8 << 2;
  }
  else {
    piVar11 = *(int **)(param_1 + 0x34);
    uVar7 = *(int *)(param_1 + 0x24) - 1U & piVar6[2] & 0x3fffffffU;
    iVar8 = piVar11[uVar7];
    piVar4 = *(int **)(iVar10 + iVar8 * 4);
    iVar12 = iVar8 << 2;
    if (piVar6 == piVar4) {
      piVar11[uVar7] = piVar6[3];
      iVar10 = *(int *)(param_1 + 0x38);
    }
    else {
      do {
        piVar3 = piVar4;
        if (iVar8 == 0) {
          FUN_0ca3dfe4(0x2cbe1774,0xbc1);
          goto LAB_0c210272;
        }
        iVar8 = piVar3[3];
        piVar4 = *(int **)(iVar10 + iVar8 * 4);
        iVar12 = iVar8 << 2;
      } while (piVar6 != piVar4);
      piVar3[3] = piVar6[3];
      iVar10 = *(int *)(param_1 + 0x38);
    }
  }
  *(uint *)(iVar10 + iVar12) = *(int *)(param_1 + 0x3c) << 1 | 1;
  *(int *)(param_1 + 0x3c) = iVar8;
  (**(code **)(param_1 + 4))(param_1 + 0x10);
  iVar8 = *(int *)(param_1 + 0x28) + -1;
  *(int *)(param_1 + 0x28) = iVar8;
  if (-1 < iVar8) {
    return;
  }
  iVar12 = 0;
  uVar5 = FUN_0ca3dfe4(0x2cbe1774,0xbd5);
  aiStack_30[0] = (int)piVar11 >> 0x1d;
  piVar6 = (int *)auStack_40;
  aiStack_30[1] = iVar10;
  piStack_28 = piVar11;
  puStack_24 = &uStack_18;
  if ((iVar8 == -1) && (*(short *)(iVar12 + 6) == 0xf)) {
    puVar9 = *(undefined4 **)(iVar12 + 0x20);
    uVar7 = (uint)*(byte *)(puVar9 + 1);
    piVar11 = unaff_r6;
    if (unaff_r5 < (int)uVar7) {
      piVar6 = (int *)(auStack_40 + uVar7 * -8);
      piVar11 = aiStack_30 + uVar7 * -2;
      if ((unaff_r5 < 1) ||
         (func_0x0c595e30(piVar11,unaff_r6,unaff_r5 << 3),
         unaff_r5 < (int)(uint)*(byte *)(puVar9 + 1))) {
        piVar4 = piVar11 + (unaff_r5 + 0x1fffffff) * 2;
        iVar8 = unaff_r5;
        do {
          piVar4[2] = 0;
          piVar4[3] = 3;
          iVar8 = iVar8 + 1;
          piVar4 = piVar4 + 2;
        } while (iVar8 < (int)(uint)*(byte *)(puVar9 + 1));
      }
    }
    piVar6[3] = (int)(puVar9 + 2);
    uVar2 = *(ushort *)((int)puVar9 + 6);
    *piVar6 = unaff_r5;
    piVar6[1] = (int)piVar11;
    piVar6[2] = (uint)uVar2;
    (*(code *)*puVar9)(uVar5,(code *)*puVar9,uStack_18,uStack_14);
    return;
  }
                    /* WARNING: Does not return */
  pcVar1 = (code *)software_udf(0xff,0xc210344);
  (*pcVar1)();
}


