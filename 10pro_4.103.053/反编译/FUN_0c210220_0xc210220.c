// FUN_0c210220 @ 0xc210220  (thumb)

void FUN_0c210220(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  code *pcVar1;
  ushort uVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  int iVar6;
  int *piVar7;
  uint uVar8;
  undefined4 unaff_r4;
  undefined4 *puVar9;
  int unaff_r5;
  int iVar10;
  int *unaff_r6;
  int *piVar11;
  int iVar12;
  int *piVar13;
  undefined1 auStack_40 [16];
  int aiStack_30 [2];
  int *piStack_28;
  undefined4 *puStack_24;
  undefined4 uStack_18;
  
  iVar6 = *(int *)(param_2 + 0xc);
  iVar10 = *(int *)(param_1 + 0x38);
  piVar11 = unaff_r6;
  uStack_18 = param_4;
  if ((*(byte *)(param_2 + 0xb) & 0xc0) == 0xc0) {
LAB_0c210272:
    iVar12 = iVar6 << 2;
  }
  else {
    piVar11 = *(int **)(param_1 + 0x34);
    uVar8 = *(int *)(param_1 + 0x24) - 1U & *(uint *)(param_2 + 8) & 0x3fffffff;
    iVar6 = piVar11[uVar8];
    iVar4 = *(int *)(iVar10 + iVar6 * 4);
    iVar12 = iVar6 << 2;
    if (param_2 == iVar4) {
      piVar11[uVar8] = *(int *)(param_2 + 0xc);
      iVar10 = *(int *)(param_1 + 0x38);
    }
    else {
      do {
        iVar3 = iVar4;
        if (iVar6 == 0) {
          FUN_0ca3dfe4(0x2cbe1774,0xbc1);
          goto LAB_0c210272;
        }
        iVar6 = *(int *)(iVar3 + 0xc);
        iVar4 = *(int *)(iVar10 + iVar6 * 4);
        iVar12 = iVar6 << 2;
      } while (param_2 != iVar4);
      *(undefined4 *)(iVar3 + 0xc) = *(undefined4 *)(param_2 + 0xc);
      iVar10 = *(int *)(param_1 + 0x38);
    }
  }
  *(uint *)(iVar10 + iVar12) = *(int *)(param_1 + 0x3c) << 1 | 1;
  *(int *)(param_1 + 0x3c) = iVar6;
  (**(code **)(param_1 + 4))(param_1 + 0x10);
  iVar6 = *(int *)(param_1 + 0x28) + -1;
  *(int *)(param_1 + 0x28) = iVar6;
  if (-1 < iVar6) {
    return;
  }
  iVar4 = 0;
  uVar5 = FUN_0ca3dfe4(0x2cbe1774,0xbd5);
  aiStack_30[0] = (int)piVar11 >> 0x1d;
  piVar13 = (int *)auStack_40;
  aiStack_30[1] = iVar10;
  piStack_28 = piVar11;
  puStack_24 = &uStack_18;
  if ((iVar6 == -1) && (*(short *)(iVar4 + 6) == 0xf)) {
    puVar9 = *(undefined4 **)(iVar4 + 0x20);
    uVar8 = (uint)*(byte *)(puVar9 + 1);
    piVar11 = unaff_r6;
    if (unaff_r5 < (int)uVar8) {
      piVar13 = (int *)(auStack_40 + uVar8 * -8);
      piVar11 = aiStack_30 + uVar8 * -2;
      if ((unaff_r5 < 1) ||
         (func_0x0c595e30(piVar11,unaff_r6,unaff_r5 << 3),
         unaff_r5 < (int)(uint)*(byte *)(puVar9 + 1))) {
        piVar7 = piVar11 + (unaff_r5 + 0x1fffffff) * 2;
        iVar6 = unaff_r5;
        do {
          piVar7[2] = 0;
          piVar7[3] = 3;
          iVar6 = iVar6 + 1;
          piVar7 = piVar7 + 2;
        } while (iVar6 < (int)(uint)*(byte *)(puVar9 + 1));
      }
    }
    piVar13[3] = (int)(puVar9 + 2);
    uVar2 = *(ushort *)((int)puVar9 + 6);
    *piVar13 = unaff_r5;
    piVar13[1] = (int)piVar11;
    piVar13[2] = (uint)uVar2;
    (*(code *)*puVar9)(uVar5,(code *)*puVar9,uStack_18,unaff_r4);
    return;
  }
                    /* WARNING: Does not return */
  pcVar1 = (code *)software_udf(0xff,0xc210344);
  (*pcVar1)();
}


