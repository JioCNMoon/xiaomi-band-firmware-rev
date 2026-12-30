// FUN_0c189d64 @ 0xc189d64  (thumb)

undefined4 FUN_0c189d64(int param_1,int param_2,int param_3,int param_4)

{
  uint *puVar1;
  byte *pbVar2;
  uint *puVar3;
  uint uVar4;
  uint uVar5;
  byte *pbVar6;
  int iVar7;
  int iVar8;
  uint uVar9;
  
  if (param_2 != 0) {
    pbVar6 = (byte *)(param_3 + -1);
    iVar7 = 0;
    uVar4 = *(uint *)(param_1 + 0x80);
    pbVar2 = (byte *)(param_4 + -1);
    do {
      if (0x3f < uVar4) {
        uVar4 = param_2 - iVar7;
        if (0x3f < uVar4) {
          uVar9 = uVar4;
          do {
            FUN_0c1899f4(param_1,param_1 + 0x40);
            puVar1 = (uint *)((param_3 + param_2) - uVar9);
            *(int *)(param_1 + 0x30) = *(int *)(param_1 + 0x30) + 1;
            puVar3 = (uint *)((param_4 + param_2) - uVar9);
            *puVar3 = *puVar1 ^ *(uint *)(param_1 + 0x40);
            uVar9 = uVar9 - 0x40;
            puVar3[1] = puVar1[1] ^ *(uint *)(param_1 + 0x44);
            puVar3[2] = puVar1[2] ^ *(uint *)(param_1 + 0x48);
            puVar3[3] = puVar1[3] ^ *(uint *)(param_1 + 0x4c);
            puVar3[4] = puVar1[4] ^ *(uint *)(param_1 + 0x50);
            puVar3[5] = puVar1[5] ^ *(uint *)(param_1 + 0x54);
            puVar3[6] = puVar1[6] ^ *(uint *)(param_1 + 0x58);
            puVar3[7] = puVar1[7] ^ *(uint *)(param_1 + 0x5c);
            puVar3[8] = puVar1[8] ^ *(uint *)(param_1 + 0x60);
            puVar3[9] = puVar1[9] ^ *(uint *)(param_1 + 100);
            puVar3[10] = puVar1[10] ^ *(uint *)(param_1 + 0x68);
            puVar3[0xb] = puVar1[0xb] ^ *(uint *)(param_1 + 0x6c);
            puVar3[0xc] = puVar1[0xc] ^ *(uint *)(param_1 + 0x70);
            puVar3[0xd] = puVar1[0xd] ^ *(uint *)(param_1 + 0x74);
            puVar3[0xe] = puVar1[0xe] ^ *(uint *)(param_1 + 0x78);
            puVar3[0xf] = puVar1[0xf] ^ *(uint *)(param_1 + 0x7c);
          } while (0x3f < uVar9);
          if ((uVar4 & 0x3f) == 0) {
            return 0;
          }
          iVar7 = iVar7 + 0x40 + (uVar4 - 0x40 & 0xffffffc0);
          uVar4 = uVar4 & 0x3f;
        }
        iVar8 = param_1 + 0x40;
        FUN_0c1899f4(param_1,iVar8);
        param_4 = param_4 + iVar7;
        param_3 = param_3 + iVar7;
        *(int *)(param_1 + 0x30) = *(int *)(param_1 + 0x30) + 1;
        if (uVar4 < 4) {
          uVar9 = 0;
        }
        else {
          uVar5 = 4;
          do {
            uVar9 = uVar5;
            *(uint *)(uVar9 + param_4 + -4) =
                 *(uint *)(param_3 + uVar9 + -4) ^ *(uint *)(param_1 + uVar9 + 0x3c);
            uVar5 = uVar9 + 4;
          } while (uVar9 + 4 <= uVar4);
          if (uVar4 <= uVar9) goto LAB_0c189f96;
        }
        *(byte *)(param_4 + uVar9) = *(byte *)(iVar8 + uVar9) ^ *(byte *)(param_3 + uVar9);
        uVar5 = uVar9 + 1;
        if (uVar5 < uVar4) {
          *(byte *)(param_4 + uVar5) = *(byte *)(param_3 + uVar5) ^ *(byte *)(iVar8 + uVar5);
          uVar5 = uVar9 + 2;
          if (uVar5 < uVar4) {
            uVar9 = uVar9 + 3;
            *(byte *)(param_4 + uVar5) = *(byte *)(param_3 + uVar5) ^ *(byte *)(iVar8 + uVar5);
            if (uVar9 < uVar4) {
              *(byte *)(param_4 + uVar9) = *(byte *)(param_3 + uVar9) ^ *(byte *)(iVar8 + uVar9);
            }
          }
        }
LAB_0c189f96:
        *(uint *)(param_1 + 0x80) = uVar4;
        return 0;
      }
      pbVar6 = pbVar6 + 1;
      iVar7 = iVar7 + 1;
      pbVar2 = pbVar2 + 1;
      *pbVar2 = *pbVar6 ^ *(byte *)(param_1 + uVar4 + 0x40);
      uVar4 = *(int *)(param_1 + 0x80) + 1;
      *(uint *)(param_1 + 0x80) = uVar4;
    } while (param_2 != iVar7);
  }
  return 0;
}


