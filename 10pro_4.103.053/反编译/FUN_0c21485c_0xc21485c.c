// FUN_0c21485c @ 0xc21485c  (thumb)

void FUN_0c21485c(int param_1,int param_2)

{
  code *pcVar1;
  ushort uVar2;
  int *piVar3;
  int *piVar4;
  undefined4 uVar5;
  int iVar6;
  int *piVar7;
  int iVar8;
  uint uVar9;
  undefined4 *puVar10;
  undefined4 unaff_r4;
  int iVar11;
  int unaff_r5;
  int *piVar12;
  int *unaff_r6;
  int iVar13;
  undefined1 auStack_40 [16];
  int aiStack_30 [2];
  int *piStack_28;
  int *piStack_24;
  int iStack_18;
  
  if (0xd3 < param_2) {
    iVar6 = *(int *)(param_1 + 0x10);
    piVar7 = *(int **)(*(int *)(iVar6 + 0x38) + param_2 * 4);
    iStack_18 = *piVar7 + -1;
    *piVar7 = iStack_18;
    if (iStack_18 < 1) {
      iVar8 = piVar7[3];
      iVar11 = *(int *)(iVar6 + 0x38);
      piVar12 = unaff_r6;
      if ((*(byte *)((int)piVar7 + 0xb) & 0xc0) == 0xc0) {
LAB_0c210272:
        iVar13 = iVar8 << 2;
      }
      else {
        piVar12 = *(int **)(iVar6 + 0x34);
        uVar9 = *(int *)(iVar6 + 0x24) - 1U & piVar7[2] & 0x3fffffffU;
        iVar8 = piVar12[uVar9];
        piVar4 = *(int **)(iVar11 + iVar8 * 4);
        iVar13 = iVar8 << 2;
        if (piVar7 == piVar4) {
          piVar12[uVar9] = piVar7[3];
          iVar11 = *(int *)(iVar6 + 0x38);
        }
        else {
          do {
            piVar3 = piVar4;
            if (iVar8 == 0) {
              FUN_0ca3dfe4(0x2cbe1774,0xbc1);
              goto LAB_0c210272;
            }
            iVar8 = piVar3[3];
            piVar4 = *(int **)(iVar11 + iVar8 * 4);
            iVar13 = iVar8 << 2;
          } while (piVar7 != piVar4);
          piVar3[3] = piVar7[3];
          iVar11 = *(int *)(iVar6 + 0x38);
        }
      }
      *(uint *)(iVar11 + iVar13) = *(int *)(iVar6 + 0x3c) << 1 | 1;
      *(int *)(iVar6 + 0x3c) = iVar8;
      (**(code **)(iVar6 + 4))(iVar6 + 0x10);
      iVar8 = *(int *)(iVar6 + 0x28) + -1;
      *(int *)(iVar6 + 0x28) = iVar8;
      if (-1 < iVar8) {
        return;
      }
      iVar6 = 0;
      uVar5 = FUN_0ca3dfe4(0x2cbe1774,0xbd5);
      aiStack_30[0] = (int)piVar12 >> 0x1d;
      piVar7 = (int *)auStack_40;
      aiStack_30[1] = iVar11;
      piStack_28 = piVar12;
      piStack_24 = &iStack_18;
      if ((iVar8 == -1) && (*(short *)(iVar6 + 6) == 0xf)) {
        puVar10 = *(undefined4 **)(iVar6 + 0x20);
        uVar9 = (uint)*(byte *)(puVar10 + 1);
        piVar12 = unaff_r6;
        if (unaff_r5 < (int)uVar9) {
          piVar7 = (int *)(auStack_40 + uVar9 * -8);
          piVar12 = aiStack_30 + uVar9 * -2;
          if ((unaff_r5 < 1) ||
             (func_0x0c595e30(piVar12,unaff_r6,unaff_r5 << 3),
             unaff_r5 < (int)(uint)*(byte *)(puVar10 + 1))) {
            piVar4 = piVar12 + (unaff_r5 + 0x1fffffff) * 2;
            iVar6 = unaff_r5;
            do {
              piVar4[2] = 0;
              piVar4[3] = 3;
              iVar6 = iVar6 + 1;
              piVar4 = piVar4 + 2;
            } while (iVar6 < (int)(uint)*(byte *)(puVar10 + 1));
          }
        }
        piVar7[3] = (int)(puVar10 + 2);
        uVar2 = *(ushort *)((int)puVar10 + 6);
        *piVar7 = unaff_r5;
        piVar7[1] = (int)piVar12;
        piVar7[2] = (uint)uVar2;
        (*(code *)*puVar10)(uVar5,(code *)*puVar10,iStack_18,unaff_r4);
        return;
      }
                    /* WARNING: Does not return */
      pcVar1 = (code *)software_udf(0xff,0xc210344);
      (*pcVar1)();
    }
  }
  return;
}


