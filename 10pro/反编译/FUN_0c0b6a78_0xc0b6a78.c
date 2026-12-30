// FUN_0c0b6a78 @ 0xc0b6a78  (thumb)

void FUN_0c0b6a78(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  uint uVar9;
  int iVar10;
  int *piVar11;
  int iVar12;
  uint uVar13;
  uint uVar14;
  int iVar15;
  uint uVar16;
  int iVar17;
  uint uVar18;
  uint uVar19;
  uint uVar20;
  int iStack_114;
  undefined4 uStack_110;
  int iStack_10c;
  undefined4 uStack_108;
  int iStack_104;
  undefined4 uStack_100;
  undefined4 uStack_fc;
  undefined4 uStack_f8;
  int iStack_f4;
  int iStack_f0;
  int iStack_ec;
  int iStack_e8;
  int aiStack_e4 [2];
  int iStack_dc;
  uint uStack_d8;
  int iStack_d4;
  int iStack_c8;
  undefined1 uStack_c4;
  undefined2 uStack_c3;
  undefined1 uStack_c1;
  byte bStack_6f;
  
  piVar11 = (int *)(param_2 + 0x18);
  iVar1 = FUN_0c0a7814(&iStack_114,param_1 + 0x1c);
  if (iVar1 == 0) {
    return;
  }
  iStack_104 = *piVar11;
  uStack_100 = *(undefined4 *)(param_2 + 0x1c);
  uStack_fc = *(undefined4 *)(param_2 + 0x20);
  uStack_f8 = *(undefined4 *)(param_2 + 0x24);
  *piVar11 = iStack_114;
  *(undefined4 *)(param_2 + 0x1c) = uStack_110;
  *(int *)(param_2 + 0x20) = iStack_10c;
  *(undefined4 *)(param_2 + 0x24) = uStack_108;
  iVar1 = func_0x0c0c7f18(param_1,0,0x12);
  aiStack_e4[0] = iVar1;
  iVar2 = func_0x0c0c7f18(param_1,0,0x10);
  aiStack_e4[0] = iVar2;
  iVar3 = FUN_0c077ba8(param_1);
  iVar17 = param_1 + 0x34;
  uVar8 = (uint)(iVar3 * *(int *)(param_1 + 0xbc)) >> 8;
  iVar3 = FUN_0c077c28(param_1);
  iVar12 = *(int *)(param_1 + 0xc0);
  uVar4 = FUN_0c0a9e5c(iVar17);
  aiStack_e4[0] = func_0x0c0c7f18(param_1,0,0x15);
  uVar19 = (uVar8 - (*(uint *)(param_1 + 0xb8) - 1) *
                    ((uint)(aiStack_e4[0] * *(int *)(param_1 + 0xbc)) >> 8)) /
           *(uint *)(param_1 + 0xb8);
  aiStack_e4[0] = func_0x0c0c7f18(param_1,0x50000,0x15);
  uVar16 = (uint)(aiStack_e4[0] * *(int *)(param_1 + 0xbc)) >> 8;
  uVar4 = (uVar19 - uVar16 * (uVar4 - 1)) / uVar4;
  if ((int)uVar4 < 1) {
    uVar4 = 1;
  }
  iVar5 = func_0x0c0c7f18(param_1,0,0x30);
  aiStack_e4[0] = iVar5;
  iVar6 = FUN_0c07aa8c(param_1);
  iVar7 = FUN_0c07a150(param_1);
  uVar18 = (uint)(iVar12 * iVar3) >> 8;
  FUN_0c081764(aiStack_e4);
  iStack_d4 = param_2;
  FUN_0c07685c(param_1,0x50000,aiStack_e4);
  uStack_c4 = 0xff;
  bStack_6f = bStack_6f & 0xf8;
  uVar9 = *(uint *)(param_1 + 0xb8);
  iStack_e8 = *(int *)(param_1 + 0x28) + iStack_c8;
  if (uVar9 != 0) {
    uVar14 = 0;
    uVar20 = 0;
    do {
      iStack_dc = 0;
      iVar3 = uVar14 / (uVar9 - 1) + *(int *)(param_1 + 0x1c) + (iVar1 - iVar6) + iVar5;
      uStack_d8 = uVar20;
      for (iVar12 = FUN_0c0a9e28(iVar17); iVar12 != 0; iVar12 = FUN_0c0a9e4c(iVar17,iVar12)) {
        uVar13 = *(byte *)(iVar12 + 0x10) & 1;
        if ((*(byte *)(iVar12 + 0x10) & 1) == 0) {
          if (-1 < (int)((uint)*(byte *)(param_1 + 0xc4) << 0x1c)) {
            uVar13 = *(uint *)(iVar12 + 0xc);
          }
          iStack_ec = uVar4 + iVar3 + -1;
          iStack_f4 = iVar3;
          if (iStack_114 <= iStack_ec) {
            uVar9 = *(uint *)(param_1 + 0xb8);
            if (iStack_10c < iVar3) goto LAB_0c0b6ca8;
            iVar15 = (uVar13 + uVar20) - uVar9 * ((uVar13 + uVar20) / uVar9);
            uStack_c3 = *(undefined2 *)(iVar12 + 8);
            uStack_c1 = *(undefined1 *)(iVar12 + 10);
            iVar10 = param_1 + ((int)((uint)*(byte *)(iVar12 + 0x10) << 0x1b) >> 0x1f) * -4;
            iVar10 = FUN_0c0aa5f0(*(undefined4 *)(*(int *)(iVar12 + 4) + iVar15 * 4),
                                  *(undefined4 *)(iVar10 + 0x8c),*(undefined4 *)(iVar10 + 0x94),0,
                                  uVar18);
            iStack_f0 = (uVar18 - iVar10) + *(int *)(param_1 + 0x20) + (iVar2 - iVar7) + iVar5;
            if (*(int *)(*(int *)(iVar12 + 4) + iVar15 * 4) != 0x7fffffff) {
              FUN_0c081840(param_2,aiStack_e4,&iStack_f4);
            }
          }
          iStack_dc = iStack_dc + 1;
          iVar3 = iVar3 + uVar4 + uVar16;
        }
      }
      uVar9 = *(uint *)(param_1 + 0xb8);
LAB_0c0b6ca8:
      uVar20 = uVar20 + 1;
      uVar14 = uVar14 + (uVar8 - uVar19);
    } while (uVar20 < uVar9);
  }
  *piVar11 = iStack_104;
  *(undefined4 *)(param_2 + 0x1c) = uStack_100;
  *(undefined4 *)(param_2 + 0x20) = uStack_fc;
  *(undefined4 *)(param_2 + 0x24) = uStack_f8;
  return;
}


