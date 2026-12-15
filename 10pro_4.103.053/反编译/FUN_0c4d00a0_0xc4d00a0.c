// FUN_0c4d00a0 @ 0xc4d00a0  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c214a40) */

void FUN_0c4d00a0(int param_1)

{
  code *pcVar1;
  ushort uVar2;
  int iVar3;
  int iVar4;
  undefined4 *puVar5;
  undefined4 uVar6;
  int iVar7;
  int iVar8;
  int *piVar9;
  undefined4 uVar10;
  uint uVar11;
  int iVar12;
  undefined4 unaff_r4;
  int iVar13;
  int unaff_r5;
  int *piVar14;
  int *unaff_r6;
  undefined4 uVar15;
  int iVar16;
  int *piVar17;
  undefined1 auStack_40 [16];
  int aiStack_30 [2];
  int *piStack_28;
  uint *puStack_24;
  uint uStack_18;
  
  piVar14 = *(int **)(*(int *)(param_1 + 4) + 0x30);
  if (piVar14 != (int *)0x0) {
    puVar5 = (undefined4 *)FUN_0c9c1e5c(0x10);
    uVar15 = *(undefined4 *)(param_1 + 0x14);
    puVar5[2] = *(undefined4 *)(param_1 + 0x18);
    uVar6 = *(undefined4 *)(param_1 + 0xc);
    uVar10 = *(undefined4 *)(param_1 + 0x10);
    puVar5[1] = uVar15;
    *puVar5 = uVar6;
    puVar5[3] = uVar10;
    (**(code **)(*piVar14 + 0xac))(piVar14,0x2cc1ce40,&stack0xffffffe0);
    FUN_0c4c19e0(*(undefined4 *)(param_1 + 8),*(undefined4 *)(param_1 + 0xc));
    FUN_0c4c19e0(*(undefined4 *)(param_1 + 8),*(undefined4 *)(param_1 + 0x10));
    if (puVar5 != (undefined4 *)0x0) {
      FUN_0c9c1eac(puVar5,0x10);
    }
    return;
  }
  FUN_0c4c19e0(*(undefined4 *)(param_1 + 8),*(undefined4 *)(param_1 + 0xc));
  iVar8 = *(int *)(param_1 + 0x10);
  iVar7 = *(int *)(param_1 + 8);
  if (iVar8 != 0) {
    iVar12 = *(int *)(iVar8 + -0x10) + -1;
    *(int *)(iVar8 + -0x10) = iVar12;
    if (iVar12 < 1) {
      iVar7 = *(int *)(iVar7 + 0x10);
      uStack_18 = (uint)*(byte *)(iVar8 + -5);
      if (uStack_18 < 0x40) {
                    /* WARNING: Could not recover jumptable at 0x0c214a0e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        (**(code **)(iVar7 + 4))(iVar7 + 0x10);
        return;
      }
      iVar12 = *(int *)(iVar8 + -4);
      iVar13 = *(int *)(iVar7 + 0x38);
      piVar14 = unaff_r6;
      if ((*(byte *)(iVar8 + -5) & 0xc0) == 0xc0) {
LAB_0c210272:
        iVar16 = iVar12 << 2;
      }
      else {
        piVar14 = *(int **)(iVar7 + 0x34);
        uVar11 = *(int *)(iVar7 + 0x24) - 1U & *(uint *)(iVar8 + -8) & 0x3fffffff;
        iVar12 = piVar14[uVar11];
        iVar4 = *(int *)(iVar13 + iVar12 * 4);
        iVar16 = iVar12 << 2;
        if (iVar8 + -0x10 == iVar4) {
          piVar14[uVar11] = *(int *)(iVar8 + -4);
          iVar13 = *(int *)(iVar7 + 0x38);
        }
        else {
          do {
            iVar3 = iVar4;
            if (iVar12 == 0) {
              FUN_0ca3dfe4(0x2cbe1774,0xbc1);
              goto LAB_0c210272;
            }
            iVar12 = *(int *)(iVar3 + 0xc);
            iVar4 = *(int *)(iVar13 + iVar12 * 4);
            iVar16 = iVar12 << 2;
          } while (iVar8 + -0x10 != iVar4);
          *(undefined4 *)(iVar3 + 0xc) = *(undefined4 *)(iVar8 + -4);
          iVar13 = *(int *)(iVar7 + 0x38);
        }
      }
      *(uint *)(iVar13 + iVar16) = *(int *)(iVar7 + 0x3c) << 1 | 1;
      *(int *)(iVar7 + 0x3c) = iVar12;
      (**(code **)(iVar7 + 4))(iVar7 + 0x10);
      iVar8 = *(int *)(iVar7 + 0x28) + -1;
      *(int *)(iVar7 + 0x28) = iVar8;
      if (-1 < iVar8) {
        return;
      }
      iVar7 = 0;
      uVar6 = FUN_0ca3dfe4(0x2cbe1774,0xbd5);
      aiStack_30[0] = (int)piVar14 >> 0x1d;
      piVar17 = (int *)auStack_40;
      aiStack_30[1] = iVar13;
      piStack_28 = piVar14;
      puStack_24 = &uStack_18;
      if ((iVar8 == -1) && (*(short *)(iVar7 + 6) == 0xf)) {
        puVar5 = *(undefined4 **)(iVar7 + 0x20);
        uVar11 = (uint)*(byte *)(puVar5 + 1);
        piVar14 = unaff_r6;
        if (unaff_r5 < (int)uVar11) {
          piVar17 = (int *)(auStack_40 + uVar11 * -8);
          piVar14 = aiStack_30 + uVar11 * -2;
          if ((unaff_r5 < 1) ||
             (func_0x0c595e30(piVar14,unaff_r6,unaff_r5 << 3),
             unaff_r5 < (int)(uint)*(byte *)(puVar5 + 1))) {
            piVar9 = piVar14 + (unaff_r5 + 0x1fffffff) * 2;
            iVar7 = unaff_r5;
            do {
              piVar9[2] = 0;
              piVar9[3] = 3;
              iVar7 = iVar7 + 1;
              piVar9 = piVar9 + 2;
            } while (iVar7 < (int)(uint)*(byte *)(puVar5 + 1));
          }
        }
        piVar17[3] = (int)(puVar5 + 2);
        uVar2 = *(ushort *)((int)puVar5 + 6);
        *piVar17 = unaff_r5;
        piVar17[1] = (int)piVar14;
        piVar17[2] = (uint)uVar2;
        (*(code *)*puVar5)(uVar6,(code *)*puVar5,uStack_18,unaff_r4);
        return;
      }
                    /* WARNING: Does not return */
      pcVar1 = (code *)software_udf(0xff,0xc210344);
      (*pcVar1)();
    }
  }
  return;
}


