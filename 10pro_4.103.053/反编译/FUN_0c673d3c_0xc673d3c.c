// FUN_0c673d3c @ 0xc673d3c  (thumb)

void FUN_0c673d3c(undefined4 *param_1,int param_2)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  undefined4 *puVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  undefined4 *puVar12;
  undefined4 uVar13;
  undefined4 uVar14;
  
  if (param_1 == (undefined4 *)0x0) {
    return;
  }
  func_0x0c595e00(param_1,0,0x5d0);
  if (param_2 != 0) {
    uVar4 = *(undefined4 *)(param_2 + 8);
    param_1[0x16b] = 0;
    param_1[0x16a] = uVar4;
    uVar4 = *(undefined4 *)(param_2 + 0xc);
    param_1[0x16d] = 0;
    param_1[0x16c] = uVar4;
    param_1[0x170] = *(undefined4 *)(param_2 + 0x18);
    param_1[0x171] = 0;
    *(undefined2 *)(param_1 + 0x16e) = *(undefined2 *)(param_2 + 0x16);
    param_1[0x172] = (float)*(byte *)(param_2 + 0x15);
    *(undefined1 *)((int)param_1 + 0x5a6) = *(undefined1 *)(param_2 + 0x28);
    if (*(uint *)(param_2 + 8) < *(uint *)(param_2 + 0xc)) {
      uVar5 = *(uint *)(param_2 + 0xc) - *(uint *)(param_2 + 8);
    }
    else {
      uVar5 = *(uint *)(param_2 + 4);
    }
    *(short *)(param_1 + 0x169) = (short)(uVar5 / 0x3c);
    uVar6 = (uint)*(ushort *)(param_2 + 0x1e);
    uVar5 = uVar6;
    if (0x77 < uVar6) {
      uVar5 = 0x78;
    }
    param_1[0x168] = uVar5;
    *(bool *)((int)param_1 + 0x5a7) = uVar6 != 0;
    if (uVar6 != 0) {
      if (3 < uVar6) {
        puVar8 = param_1 + 6;
        puVar3 = (undefined4 *)(param_2 + 0x160);
        if (((undefined4 *)(param_2 + 0x178U) <= param_1) || (puVar8 <= puVar3)) {
          puVar1 = (undefined4 *)(param_2 + 0x168);
          puVar2 = (undefined4 *)(param_2 + 0x170);
          puVar12 = puVar3 + (uVar5 >> 1) * 6;
          do {
            uVar11 = *puVar3;
            uVar14 = puVar3[1];
            uVar13 = *puVar1;
            uVar9 = puVar1[1];
            uVar4 = *puVar2;
            uVar10 = puVar2[1];
            puVar3 = puVar3 + 6;
            puVar8[-6] = uVar11;
            puVar8[-5] = uVar14;
            puVar8[-4] = uVar13;
            puVar8[-3] = uVar9;
            puVar8[-2] = uVar4;
            puVar8[-1] = uVar10;
            puVar1 = puVar1 + 6;
            puVar2 = puVar2 + 6;
            puVar8 = puVar8 + 6;
          } while (puVar3 != puVar12);
          uVar6 = uVar5 & 0xfffe;
          if ((uVar5 & 1) == 0) {
            return;
          }
          param_2 = param_2 + uVar6 * 0xc;
          param_1[uVar6 * 3] = *(undefined4 *)(param_2 + 0x160);
          param_1[uVar6 * 3 + 1] = *(undefined4 *)(param_2 + 0x164);
          param_1[uVar6 * 3 + 2] = *(undefined4 *)(param_2 + 0x168);
          return;
        }
      }
      uVar6 = 0;
      do {
        iVar7 = param_2 + uVar6 * 0xc;
        uVar6 = uVar6 + 1;
        *param_1 = *(undefined4 *)(iVar7 + 0x160);
        param_1[1] = *(undefined4 *)(iVar7 + 0x164);
        param_1[2] = *(undefined4 *)(iVar7 + 0x168);
        param_1 = param_1 + 3;
      } while ((uVar6 & 0xffff) < uVar5);
    }
  }
  return;
}


