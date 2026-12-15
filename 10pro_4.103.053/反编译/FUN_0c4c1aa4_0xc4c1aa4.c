// FUN_0c4c1aa4 @ 0xc4c1aa4  (thumb)

void FUN_0c4c1aa4(int param_1,int param_2)

{
  code *pcVar1;
  ushort uVar2;
  int *piVar3;
  int *piVar4;
  undefined4 uVar5;
  int *piVar6;
  int iVar7;
  uint uVar8;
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
  int *piStack_24;
  int iStack_18;
  
  if (0xd3 < param_2) {
    piVar6 = *(int **)(*(int *)(param_1 + 0x38) + param_2 * 4);
    iStack_18 = *piVar6 + -1;
    *piVar6 = iStack_18;
    if (iStack_18 < 1) {
      iVar7 = piVar6[3];
      iVar10 = *(int *)(param_1 + 0x38);
      piVar11 = unaff_r6;
      if ((*(byte *)((int)piVar6 + 0xb) & 0xc0) == 0xc0) {
LAB_0c210272:
        iVar12 = iVar7 << 2;
      }
      else {
        piVar11 = *(int **)(param_1 + 0x34);
        uVar8 = *(int *)(param_1 + 0x24) - 1U & piVar6[2] & 0x3fffffffU;
        iVar7 = piVar11[uVar8];
        piVar4 = *(int **)(iVar10 + iVar7 * 4);
        iVar12 = iVar7 << 2;
        if (piVar6 == piVar4) {
          piVar11[uVar8] = piVar6[3];
          iVar10 = *(int *)(param_1 + 0x38);
        }
        else {
          do {
            piVar3 = piVar4;
            if (iVar7 == 0) {
              FUN_0ca3dfe4(0x2cbe1774,0xbc1);
              goto LAB_0c210272;
            }
            iVar7 = piVar3[3];
            piVar4 = *(int **)(iVar10 + iVar7 * 4);
            iVar12 = iVar7 << 2;
          } while (piVar6 != piVar4);
          piVar3[3] = piVar6[3];
          iVar10 = *(int *)(param_1 + 0x38);
        }
      }
      *(uint *)(iVar10 + iVar12) = *(int *)(param_1 + 0x3c) << 1 | 1;
      *(int *)(param_1 + 0x3c) = iVar7;
      (**(code **)(param_1 + 4))(param_1 + 0x10);
      iVar7 = *(int *)(param_1 + 0x28) + -1;
      *(int *)(param_1 + 0x28) = iVar7;
      if (-1 < iVar7) {
        return;
      }
      iVar12 = 0;
      uVar5 = FUN_0ca3dfe4(0x2cbe1774,0xbd5);
      aiStack_30[0] = (int)piVar11 >> 0x1d;
      piVar6 = (int *)auStack_40;
      aiStack_30[1] = iVar10;
      piStack_28 = piVar11;
      piStack_24 = &iStack_18;
      if ((iVar7 == -1) && (*(short *)(iVar12 + 6) == 0xf)) {
        puVar9 = *(undefined4 **)(iVar12 + 0x20);
        uVar8 = (uint)*(byte *)(puVar9 + 1);
        piVar11 = unaff_r6;
        if (unaff_r5 < (int)uVar8) {
          piVar6 = (int *)(auStack_40 + uVar8 * -8);
          piVar11 = aiStack_30 + uVar8 * -2;
          if ((unaff_r5 < 1) ||
             (func_0x0c595e30(piVar11,unaff_r6,unaff_r5 << 3),
             unaff_r5 < (int)(uint)*(byte *)(puVar9 + 1))) {
            piVar4 = piVar11 + (unaff_r5 + 0x1fffffff) * 2;
            iVar7 = unaff_r5;
            do {
              piVar4[2] = 0;
              piVar4[3] = 3;
              iVar7 = iVar7 + 1;
              piVar4 = piVar4 + 2;
            } while (iVar7 < (int)(uint)*(byte *)(puVar9 + 1));
          }
        }
        piVar6[3] = (int)(puVar9 + 2);
        uVar2 = *(ushort *)((int)puVar9 + 6);
        *piVar6 = unaff_r5;
        piVar6[1] = (int)piVar11;
        piVar6[2] = (uint)uVar2;
        (*(code *)*puVar9)(uVar5,(code *)*puVar9,iStack_18,unaff_r4);
        return;
      }
                    /* WARNING: Does not return */
      pcVar1 = (code *)software_udf(0xff,0xc210344);
      (*pcVar1)();
    }
  }
  return;
}


