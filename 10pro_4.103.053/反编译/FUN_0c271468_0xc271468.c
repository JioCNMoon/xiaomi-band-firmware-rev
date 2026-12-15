// FUN_0c271468 @ 0xc271468  (thumb)

undefined4
FUN_0c271468(int param_1,undefined4 *param_2,undefined4 *param_3,uint param_4,undefined4 param_5,
            undefined4 param_6,undefined1 param_7,undefined4 param_8)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  uint uVar7;
  int iVar8;
  undefined4 uVar9;
  uint unaff_r9;
  int iVar10;
  
  iVar4 = *(int *)(param_1 + 0x30);
  uVar7 = iVar4 + 1;
  iVar2 = *(int *)(param_1 + 0x28);
  if (*(uint *)(param_1 + 0x2c) < uVar7) {
    uVar7 = *(uint *)(param_1 + 0x2c) * 3;
    if (uVar7 < 0x10) {
      unaff_r9 = 8;
    }
    if (0xf < uVar7) {
      unaff_r9 = uVar7 >> 1;
    }
    iVar2 = FUN_0c26dcb8(*(undefined4 *)(param_1 + 0x20),iVar2,*(int *)(param_1 + 0x24) * unaff_r9);
    if (iVar2 == 0) {
      return 0xffffffff;
    }
    iVar4 = *(int *)(param_1 + 0x30);
    *(int *)(param_1 + 0x28) = iVar2;
    *(uint *)(param_1 + 0x2c) = unaff_r9;
    uVar7 = iVar4 + 1;
  }
  *(uint *)(param_1 + 0x30) = uVar7;
  iVar4 = *(int *)(param_1 + 0x24) * iVar4;
  iVar8 = iVar2 + iVar4;
  *(undefined1 *)(iVar2 + iVar4) = param_7;
  *(undefined4 *)(iVar8 + 4) = param_8;
  *(char *)(iVar8 + 1) = (char)param_4;
  *(undefined4 *)(iVar8 + 8) = param_6;
  *(undefined4 *)(iVar8 + 0xc) = param_5;
  iVar10 = *(int *)(param_1 + 0xc);
  iVar1 = iVar10 * 2;
  if (iVar1 != 0) {
    if ((iVar1 - 1U < 7) || (puVar5 = (undefined4 *)(iVar4 + 0x10 + iVar2), puVar5 == param_2 + 1))
    {
      param_2 = param_2 + -1;
      puVar5 = (undefined4 *)(iVar8 + 0xc);
      puVar6 = param_2 + iVar10 * 2;
      do {
        param_2 = param_2 + 1;
        puVar5 = puVar5 + 1;
        *puVar5 = *param_2;
      } while (puVar6 != param_2);
    }
    else {
      puVar6 = param_2 + iVar10 * 2;
      do {
        uVar9 = *param_2;
        uVar3 = param_2[1];
        param_2 = param_2 + 2;
        *puVar5 = uVar9;
        puVar5[1] = uVar3;
        puVar5 = puVar5 + 2;
      } while (param_2 != puVar6);
    }
  }
  if (param_4 != 0) {
    if ((param_4 - 1 < 7) ||
       (puVar5 = (undefined4 *)(iVar8 + (iVar10 + 2) * 8), puVar5 == param_3 + 1)) {
      param_3 = param_3 + -1;
      puVar5 = (undefined4 *)(iVar8 + iVar10 * 8 + 0xc);
      puVar6 = param_3 + param_4;
      do {
        param_3 = param_3 + 1;
        puVar5 = puVar5 + 1;
        *puVar5 = *param_3;
      } while (puVar6 != param_3);
    }
    else {
      puVar6 = param_3;
      do {
        uVar3 = *puVar6;
        uVar9 = puVar6[1];
        puVar6 = puVar6 + 2;
        *puVar5 = uVar3;
        puVar5[1] = uVar9;
        puVar5 = puVar5 + 2;
      } while (param_3 + (param_4 & 0xfffffffe) != puVar6);
      if ((int)(param_4 << 0x1f) < 0) {
        *(undefined4 *)(iVar8 + 0x10 + (iVar1 + (param_4 & 0xfffffffe)) * 4) =
             param_3[param_4 & 0xfffffffe];
      }
    }
  }
  return 0;
}


