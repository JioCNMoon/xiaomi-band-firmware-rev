// FUN_0c18407c @ 0xc18407c  (thumb)

void FUN_0c18407c(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  int *piVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  int iVar12;
  int iVar13;
  uint uVar14;
  uint uVar15;
  int iVar16;
  uint uVar17;
  uint uVar18;
  int iVar19;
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
  
  piVar8 = (int *)(param_2 + 0x18);
  iVar1 = FUN_0c172e1c(&iStack_114,param_1 + 0x1c);
  if (iVar1 != 0) {
    iStack_104 = *piVar8;
    uStack_100 = *(undefined4 *)(param_2 + 0x1c);
    uStack_fc = *(undefined4 *)(param_2 + 0x20);
    uStack_f8 = *(undefined4 *)(param_2 + 0x24);
    *piVar8 = iStack_114;
    *(undefined4 *)(param_2 + 0x1c) = uStack_110;
    *(int *)(param_2 + 0x20) = iStack_10c;
    *(undefined4 *)(param_2 + 0x24) = uStack_108;
    iVar1 = func_0x0c195d2c(param_1,0,0x12);
    aiStack_e4[0] = iVar1;
    iVar2 = func_0x0c195d2c(param_1,0,0x10);
    aiStack_e4[0] = iVar2;
    iVar3 = FUN_0c13f4f0(param_1);
    iVar13 = *(int *)(param_1 + 0xbc);
    iVar4 = FUN_0c13f554(param_1);
    iVar19 = param_1 + 0x34;
    iVar6 = *(int *)(param_1 + 0xc0);
    uVar5 = FUN_0c175ba4(iVar19);
    if (uVar5 != 0) {
      aiStack_e4[0] = func_0x0c195d2c(param_1,0,0x15);
      uVar17 = (uint)(iVar13 * iVar3) >> 8;
      uVar14 = (uVar17 - (*(uint *)(param_1 + 0xb8) - 1) *
                         ((uint)(aiStack_e4[0] * *(int *)(param_1 + 0xbc)) >> 8)) /
               *(uint *)(param_1 + 0xb8);
      aiStack_e4[0] = func_0x0c195d2c(param_1,0x50000,0x15);
      uVar15 = (uint)(aiStack_e4[0] * *(int *)(param_1 + 0xbc)) >> 8;
      uVar5 = (uVar14 - uVar15 * (uVar5 - 1)) / uVar5;
      if ((int)uVar5 < 1) {
        uVar5 = 1;
      }
      iVar3 = func_0x0c195d2c(param_1,0,0x30);
      aiStack_e4[0] = iVar3;
      iVar13 = FUN_0c14202c(param_1);
      iVar13 = (iVar1 - iVar13) + iVar3;
      iVar1 = FUN_0c141704(param_1);
      FUN_0c14909c(aiStack_e4);
      iStack_d4 = param_2;
      FUN_0c13dd94(param_1,0x50000,aiStack_e4);
      uStack_c4 = 0xff;
      bStack_6f = bStack_6f & 0xf8;
      uVar7 = *(uint *)(param_1 + 0xb8);
      iStack_e8 = *(int *)(param_1 + 0x28) + iStack_c8;
      if (uVar7 != 0) {
        iVar16 = *(int *)(param_1 + 0x1c);
        uVar18 = (uint)(iVar6 * iVar4) >> 8;
        if (uVar7 != 1) {
          uVar9 = 0;
          uVar11 = uVar9;
          goto LAB_0c1842da;
        }
        uVar9 = 0;
        uVar11 = 0;
        iVar16 = iVar16 + iVar13;
        while( true ) {
          iStack_dc = 0;
          uStack_d8 = uVar9;
          iVar4 = FUN_0c175b70(iVar19);
          if (iVar4 != 0) {
            do {
              uVar10 = *(byte *)(iVar4 + 0x10) & 1;
              if ((*(byte *)(iVar4 + 0x10) & 1) == 0) {
                iStack_ec = uVar5 + iVar16 + -1;
                if (-1 < (int)((uint)*(byte *)(param_1 + 0xc4) << 0x1c)) {
                  uVar10 = *(uint *)(iVar4 + 0xc);
                }
                iStack_f4 = iVar16;
                if (iStack_114 <= iStack_ec) {
                  uVar7 = *(uint *)(param_1 + 0xb8);
                  if (iStack_10c < iVar16) {
                    if (uVar9 + 1 < uVar7) goto LAB_0c1842d6;
                    goto LAB_0c1842f6;
                  }
                  iVar12 = (uVar10 + uVar9) - uVar7 * ((uVar10 + uVar9) / uVar7);
                  uStack_c3 = *(undefined2 *)(iVar4 + 8);
                  uStack_c1 = *(undefined1 *)(iVar4 + 10);
                  iVar6 = param_1 + ((int)((uint)*(byte *)(iVar4 + 0x10) << 0x1b) >> 0x1f) * -4;
                  iVar6 = FUN_0c17635c(*(undefined4 *)(*(int *)(iVar4 + 4) + iVar12 * 4),
                                       *(undefined4 *)(iVar6 + 0x8c),*(undefined4 *)(iVar6 + 0x94),0
                                       ,uVar18);
                  iStack_f0 = (uVar18 - iVar6) + *(int *)(param_1 + 0x20) + (iVar2 - iVar1) + iVar3;
                  if (*(int *)(*(int *)(iVar4 + 4) + iVar12 * 4) != 0x7fffffff) {
                    FUN_0c1491ac(param_2,aiStack_e4,&iStack_f4);
                  }
                }
                iStack_dc = iStack_dc + 1;
                iVar16 = iVar16 + uVar15 + uVar5;
              }
              iVar4 = FUN_0c175b94(iVar19,iVar4);
            } while (iVar4 != 0);
          }
          uVar7 = *(uint *)(param_1 + 0xb8);
          if (uVar7 <= uVar9 + 1) break;
LAB_0c1842d6:
          uVar9 = uVar9 + 1;
          iVar16 = *(int *)(param_1 + 0x1c);
          uVar11 = uVar11 + (uVar17 - uVar14);
LAB_0c1842da:
          iVar16 = iVar16 + iVar13 + uVar11 / (uVar7 - 1);
        }
      }
LAB_0c1842f6:
      *piVar8 = iStack_104;
      *(undefined4 *)(param_2 + 0x1c) = uStack_100;
      *(undefined4 *)(param_2 + 0x20) = uStack_fc;
      *(undefined4 *)(param_2 + 0x24) = uStack_f8;
      return;
    }
  }
  return;
}


