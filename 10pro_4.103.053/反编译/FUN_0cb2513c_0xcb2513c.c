// FUN_0cb2513c @ 0xcb2513c  (thumb)

undefined4 FUN_0cb2513c(int param_1,uint *param_2,undefined1 *param_3)

{
  int iVar1;
  uint uVar2;
  uint *puVar3;
  uint uVar4;
  uint *puVar5;
  int iVar6;
  uint *puVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  uint auStack_40 [4];
  byte abStack_30 [16];
  
  iVar8 = 1;
  auStack_40[0] = *param_2 ^ *(uint *)(param_1 + 0x24);
  auStack_40[1] = param_2[1] ^ *(uint *)(param_1 + 0x28);
  auStack_40[2] = param_2[2] ^ *(uint *)(param_1 + 0x2c);
  puVar7 = (uint *)(param_1 + 0x30);
  auStack_40[3] = param_2[3] ^ *puVar7;
  while( true ) {
    if (*(int *)(param_1 + 0x144) <= iVar8) break;
    (**(code **)(param_1 + 0x150))(abStack_30,auStack_40);
    iVar11 = *(int *)(param_1 + 0x148);
    iVar10 = *(int *)(param_1 + 0x14c);
    iVar9 = 0;
    puVar3 = auStack_40;
    puVar5 = puVar7;
    do {
      puVar5 = puVar5 + 1;
      *puVar3 = *puVar5;
      iVar6 = 0;
      do {
        iVar1 = iVar6 * -8;
        uVar2 = *(uint *)(iVar10 + (uint)*(byte *)(iVar11 + (uint)abStack_30[iVar6 * 4 + iVar9]) * 4
                         );
        iVar6 = iVar6 + 1;
        uVar4 = iVar1 + 0x20U & 0x1f;
        *puVar3 = *puVar3 ^ (uVar2 >> uVar4 | uVar2 << 0x20 - uVar4);
      } while (iVar6 != 4);
      iVar9 = iVar9 + 1;
      puVar3 = puVar3 + 1;
    } while (iVar9 != 4);
    iVar8 = iVar8 + 1;
    puVar7 = puVar7 + 4;
  }
  (**(code **)(param_1 + 0x150))();
  iVar9 = *(int *)(param_1 + 0x148);
  iVar8 = 0;
  puVar7 = (uint *)(param_1 + *(int *)(param_1 + 0x144) * 0x10 + 0x20);
  puVar5 = auStack_40;
  do {
    puVar7 = puVar7 + 1;
    *puVar5 = *puVar7;
    uVar4 = 0;
    do {
      iVar10 = uVar4 * 4;
      uVar2 = uVar4 & 0x1f;
      uVar4 = uVar4 + 1;
      *puVar5 = *puVar5 ^ (uint)*(byte *)(iVar9 + (uint)abStack_30[iVar10 + iVar8]) << (uVar2 << 3);
    } while (uVar4 != 4);
    iVar8 = iVar8 + 1;
    puVar5 = puVar5 + 1;
  } while (iVar8 != 4);
  *param_3 = (char)auStack_40[0];
  param_3[1] = (char)(auStack_40[0] >> 8);
  param_3[3] = (char)(auStack_40[0] >> 0x18);
  param_3[2] = (char)(auStack_40[0] >> 0x10);
  param_3[4] = (char)auStack_40[1];
  param_3[5] = (char)(auStack_40[1] >> 8);
  param_3[7] = (char)(auStack_40[1] >> 0x18);
  param_3[6] = (char)(auStack_40[1] >> 0x10);
  param_3[8] = (char)auStack_40[2];
  param_3[9] = (char)(auStack_40[2] >> 8);
  param_3[0xb] = (char)(auStack_40[2] >> 0x18);
  param_3[10] = (char)(auStack_40[2] >> 0x10);
  param_3[0xc] = (char)auStack_40[3];
  param_3[0xd] = (char)(auStack_40[3] >> 8);
  param_3[0xe] = (char)(auStack_40[3] >> 0x10);
  param_3[0xf] = (char)(auStack_40[3] >> 0x18);
  return 0;
}


