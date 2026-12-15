// FUN_0c4c19e0 @ 0xc4c19e0  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c214a40) */

void FUN_0c4c19e0(int param_1,int param_2)

{
  code *pcVar1;
  ushort uVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  int iVar6;
  int *piVar7;
  uint uVar8;
  int iVar9;
  undefined4 *puVar10;
  undefined4 unaff_r4;
  int iVar11;
  int unaff_r5;
  int *piVar12;
  int *unaff_r6;
  int iVar13;
  int *piVar14;
  undefined1 auStack_40 [16];
  int aiStack_30 [2];
  int *piStack_28;
  uint *puStack_24;
  uint uStack_18;
  undefined4 uStack_14;
  
  if (param_2 != 0) {
    iVar9 = *(int *)(param_2 + -0x10) + -1;
    *(int *)(param_2 + -0x10) = iVar9;
    if (iVar9 < 1) {
      iVar9 = *(int *)(param_1 + 0x10);
      uStack_18 = (uint)*(byte *)(param_2 + -5);
      if (uStack_18 < 0x40) {
                    /* WARNING: Could not recover jumptable at 0x0c214a0e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        (**(code **)(iVar9 + 4))(iVar9 + 0x10);
        return;
      }
      iVar6 = *(int *)(param_2 + -4);
      iVar11 = *(int *)(iVar9 + 0x38);
      piVar12 = unaff_r6;
      uStack_14 = unaff_r4;
      if ((*(byte *)(param_2 + -5) & 0xc0) == 0xc0) {
LAB_0c210272:
        iVar13 = iVar6 << 2;
      }
      else {
        piVar12 = *(int **)(iVar9 + 0x34);
        uVar8 = *(int *)(iVar9 + 0x24) - 1U & *(uint *)(param_2 + -8) & 0x3fffffff;
        iVar6 = piVar12[uVar8];
        iVar4 = *(int *)(iVar11 + iVar6 * 4);
        iVar13 = iVar6 << 2;
        if (param_2 + -0x10 == iVar4) {
          piVar12[uVar8] = *(int *)(param_2 + -4);
          iVar11 = *(int *)(iVar9 + 0x38);
        }
        else {
          do {
            iVar3 = iVar4;
            if (iVar6 == 0) {
              FUN_0ca3dfe4(0x2cbe1774,0xbc1);
              goto LAB_0c210272;
            }
            iVar6 = *(int *)(iVar3 + 0xc);
            iVar4 = *(int *)(iVar11 + iVar6 * 4);
            iVar13 = iVar6 << 2;
          } while (param_2 + -0x10 != iVar4);
          *(undefined4 *)(iVar3 + 0xc) = *(undefined4 *)(param_2 + -4);
          iVar11 = *(int *)(iVar9 + 0x38);
        }
      }
      *(uint *)(iVar11 + iVar13) = *(int *)(iVar9 + 0x3c) << 1 | 1;
      *(int *)(iVar9 + 0x3c) = iVar6;
      (**(code **)(iVar9 + 4))(iVar9 + 0x10);
      iVar6 = *(int *)(iVar9 + 0x28) + -1;
      *(int *)(iVar9 + 0x28) = iVar6;
      if (-1 < iVar6) {
        return;
      }
      iVar9 = 0;
      uVar5 = FUN_0ca3dfe4(0x2cbe1774,0xbd5);
      aiStack_30[0] = (int)piVar12 >> 0x1d;
      piVar14 = (int *)auStack_40;
      aiStack_30[1] = iVar11;
      piStack_28 = piVar12;
      puStack_24 = &uStack_18;
      if ((iVar6 == -1) && (*(short *)(iVar9 + 6) == 0xf)) {
        puVar10 = *(undefined4 **)(iVar9 + 0x20);
        uVar8 = (uint)*(byte *)(puVar10 + 1);
        piVar12 = unaff_r6;
        if (unaff_r5 < (int)uVar8) {
          piVar14 = (int *)(auStack_40 + uVar8 * -8);
          piVar12 = aiStack_30 + uVar8 * -2;
          if ((unaff_r5 < 1) ||
             (func_0x0c595e30(piVar12,unaff_r6,unaff_r5 << 3),
             unaff_r5 < (int)(uint)*(byte *)(puVar10 + 1))) {
            piVar7 = piVar12 + (unaff_r5 + 0x1fffffff) * 2;
            iVar9 = unaff_r5;
            do {
              piVar7[2] = 0;
              piVar7[3] = 3;
              iVar9 = iVar9 + 1;
              piVar7 = piVar7 + 2;
            } while (iVar9 < (int)(uint)*(byte *)(puVar10 + 1));
          }
        }
        piVar14[3] = (int)(puVar10 + 2);
        uVar2 = *(ushort *)((int)puVar10 + 6);
        *piVar14 = unaff_r5;
        piVar14[1] = (int)piVar12;
        piVar14[2] = (uint)uVar2;
        (*(code *)*puVar10)(uVar5,(code *)*puVar10,uStack_18,uStack_14);
        return;
      }
                    /* WARNING: Does not return */
      pcVar1 = (code *)software_udf(0xff,0xc210344);
      (*pcVar1)();
    }
  }
  return;
}


