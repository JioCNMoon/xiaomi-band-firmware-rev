// FUN_0c76212e @ 0xc76212e  (thumb)

void FUN_0c76212e(int param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  ushort *puVar1;
  ushort uVar2;
  ushort uVar3;
  int iVar4;
  undefined1 uVar5;
  uint uVar6;
  undefined1 *puVar7;
  undefined1 *puVar8;
  undefined1 *puVar9;
  uint uVar10;
  uint uVar11;
  ushort *puVar12;
  
  puVar12 = *(ushort **)(param_1 + 0xc);
  uVar2 = *(ushort *)(param_1 + 0x10);
  uVar10 = (uint)uVar2;
  uVar6 = (uint)(((param_4 + -1) - (param_4 + -1 >> 0x1f)) * 0x8000) >> 0x10;
  uVar11 = *puVar12 - uVar10 & 0xffff;
  if (uVar6 <= uVar11) {
    uVar11 = uVar6;
  }
  iVar4 = FUN_0c72afbc(uVar11 * 2 + 1 & 0xffff,0xc);
  *(undefined1 *)(iVar4 + 8) = 1;
  if (*(char *)(param_1 + 9) == -0x75) {
    uVar5 = 0xe;
  }
  else {
    uVar5 = 0x20;
  }
  uVar3 = *(ushort *)(iVar4 + 2);
  *(undefined1 *)(iVar4 + 4 + (uint)uVar3) = uVar5;
  puVar7 = (undefined1 *)(iVar4 + 4 + (uint)uVar3);
  if (uVar11 <= uVar10) {
    *(ushort *)(param_1 + 0x12) = uVar2;
    return;
  }
  puVar12 = puVar12 + uVar10 * 2;
  puVar8 = puVar7;
  do {
    puVar9 = puVar8 + 2;
    *puVar9 = (char)(puVar12[1] >> 8);
    puVar1 = puVar12 + 1;
    puVar12 = puVar12 + 2;
    puVar8[1] = (char)*puVar1;
    puVar8 = puVar9;
  } while (puVar9 != puVar7 + (((uVar11 - uVar10) - 1 & 0xffff) + 1) * 2);
  *(short *)(param_1 + 0x12) = (short)uVar11;
  return;
}


