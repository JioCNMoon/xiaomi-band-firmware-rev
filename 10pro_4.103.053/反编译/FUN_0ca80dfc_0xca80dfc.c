// FUN_0ca80dfc @ 0xca80dfc  (thumb)

void FUN_0ca80dfc(int param_1,int param_2,uint *param_3)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  int iVar11;
  byte *pbVar12;
  uint uVar13;
  bool bVar14;
  
  iVar11 = 0xf;
  pbVar12 = (byte *)(param_2 + 0x10);
  iVar2 = param_1 + (*(byte *)(param_2 + 0xf) & 0xf) * 8;
  uVar5 = *(uint *)(iVar2 + 200);
  uVar10 = *(uint *)(iVar2 + 0xcc);
  uVar4 = *(uint *)(iVar2 + 0x48);
  uVar3 = *(uint *)(iVar2 + 0x4c);
  do {
    pbVar12 = pbVar12 + -1;
    uVar13 = uVar4 >> 4;
    uVar9 = uVar5 << 0x1c;
    uVar5 = uVar5 >> 4;
    uVar1 = uVar10 << 0x1c;
    bVar14 = iVar11 != 0xf;
    uVar8 = uVar10 >> 4;
    uVar7 = uVar9 | uVar3 >> 4;
    iVar2 = param_1 + (uint)(*pbVar12 >> 4) * 8;
    iVar11 = iVar11 + -1;
    if (bVar14) {
      iVar6 = param_1 + (*pbVar12 & 0xf) * 8;
      uVar10 = *(uint *)(iVar6 + 0xcc) ^ uVar8 ^ *(int *)((uVar4 & 0xf) * 8 + 0x2ce36fa8) << 0x10;
      uVar8 = uVar10 >> 4;
      uVar5 = (uVar5 | uVar1) ^ *(uint *)(iVar6 + 200);
      uVar9 = uVar5 << 0x1c;
      uVar4 = (uVar13 | uVar3 << 0x1c) ^ *(uint *)(iVar6 + 0x48);
      uVar13 = uVar4 >> 4;
      uVar3 = *(uint *)(iVar6 + 0x4c) ^ uVar7;
      uVar5 = uVar5 >> 4;
    }
    uVar5 = (uVar5 | uVar10 << 0x1c) ^ *(uint *)(iVar2 + 200);
    uVar8 = uVar8 ^ *(uint *)(iVar2 + 0xcc);
    uVar10 = uVar8 ^ *(int *)((uVar4 & 0xf) * 8 + 0x2ce36fa8) << 0x10;
    uVar4 = (uVar13 | uVar3 << 0x1c) ^ *(uint *)(iVar2 + 0x48);
    uVar3 = (uVar9 | uVar3 >> 4) ^ *(uint *)(iVar2 + 0x4c);
  } while (iVar11 != -1);
  *param_3 = uVar8 << 0x18 | (uVar10 >> 8 & 0xff) << 0x10 | (uVar10 >> 0x10 & 0xff) << 8 |
             uVar10 >> 0x18;
  param_3[2] = uVar3 << 0x18 | (uVar3 >> 8 & 0xff) << 0x10 | (uVar3 >> 0x10 & 0xff) << 8 |
               uVar3 >> 0x18;
  param_3[1] = uVar5 >> 0x18 | (uVar5 >> 0x10 & 0xff) << 8 | (uVar5 >> 8 & 0xff) << 0x10 |
               uVar5 << 0x18;
  param_3[3] = uVar4 >> 0x18 | (uVar4 >> 0x10 & 0xff) << 8 | (uVar4 >> 8 & 0xff) << 0x10 |
               uVar4 << 0x18;
  return;
}


