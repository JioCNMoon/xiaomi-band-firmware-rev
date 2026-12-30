// FUN_0c2954a4 @ 0xc2954a4  (thumb)

undefined4 FUN_0c2954a4(int param_1,undefined4 param_2,uint param_3)

{
  byte *pbVar1;
  byte *pbVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  int iVar9;
  uint uVar10;
  int iVar11;
  uint uVar12;
  int iVar13;
  uint *puStack_34;
  int aiStack_2c [2];
  
  iVar5 = *(int *)(param_1 + 0x18);
  uVar12 = iVar5 + 1;
  iVar9 = *(int *)(param_1 + 0x10);
  puStack_34 = *(uint **)(param_1 + 0x20);
  aiStack_2c[0] = 0;
  if (*(uint *)(param_1 + 0x1c) < uVar12) {
    *(undefined4 *)(param_1 + 0x24) = param_2;
    puStack_34 = (uint *)FUN_0c280dfc(param_2,4,*(uint *)(param_1 + 0x1c),uVar12,puStack_34,
                                      aiStack_2c);
    *(uint **)(param_1 + 0x20) = puStack_34;
    if (aiStack_2c[0] != 0) {
      return 0;
    }
    *(uint *)(param_1 + 0x1c) = uVar12;
  }
  if (iVar5 != 0) {
    pbVar1 = (byte *)(iVar9 + 10);
    do {
      uVar12 = *(uint *)(pbVar1 + 3);
      uVar6 = *(uint *)(pbVar1 + 7);
      pbVar2 = pbVar1 + 0xb;
      if (uVar12 == 0) {
joined_r0x0c295552:
        if (uVar6 != 0) {
          uVar10 = 0;
          uVar6 = uVar6 << 0x18 | (uVar6 >> 8 & 0xff) << 0x10 | (uVar6 >> 0x10 & 0xff) << 8 |
                  uVar6 >> 0x18;
          uVar12 = *(uint *)(*(int *)(param_1 + 0x10) + uVar6);
          iVar13 = *(int *)(param_1 + 0x10) + uVar6;
          uVar12 = uVar12 << 0x18 | (uVar12 >> 8 & 0xff) << 0x10 | (uVar12 >> 0x10 & 0xff) << 8 |
                   uVar12 >> 0x18;
          while( true ) {
            uVar6 = uVar12;
            uVar12 = uVar6 + uVar10 >> 1;
            iVar11 = uVar12 * 5 + 4;
            iVar8 = iVar13 + iVar11;
            if (uVar6 <= uVar10) break;
            uVar4 = (uint)*(byte *)(iVar8 + 1) << 8 | (uint)*(byte *)(iVar13 + iVar11) << 0x10 |
                    (uint)*(byte *)(iVar8 + 2);
            if (uVar4 <= param_3) {
              if (param_3 <= uVar4) {
                if (*(short *)(iVar8 + 3) != 0) goto LAB_0c2955b4;
                break;
              }
              uVar10 = uVar12 + 1;
              uVar12 = uVar6;
            }
          }
        }
      }
      else {
        uVar10 = uVar12 << 0x18 | (uVar12 >> 8 & 0xff) << 0x10 | (uVar12 >> 0x10 & 0xff) << 8 |
                 uVar12 >> 0x18;
        uVar12 = *(uint *)(*(int *)(param_1 + 0x10) + uVar10);
        iVar13 = *(int *)(param_1 + 0x10) + uVar10;
        uVar12 = uVar12 << 0x18 | (uVar12 >> 8 & 0xff) << 0x10 | (uVar12 >> 0x10 & 0xff) << 8 |
                 uVar12 >> 0x18;
        uVar10 = 0;
        do {
          uVar4 = uVar12;
          uVar12 = uVar4 + uVar10 >> 1;
          uVar7 = uVar12 + 1;
          iVar8 = iVar13 + uVar7 * 4;
          if (uVar4 <= uVar10) goto joined_r0x0c295552;
          uVar3 = (uint)*(byte *)(iVar8 + 1) << 8 | (uint)*(byte *)(iVar13 + uVar7 * 4) << 0x10 |
                  (uint)*(byte *)(iVar8 + 2);
        } while ((param_3 < uVar3) ||
                (uVar12 = uVar4, uVar10 = uVar7, uVar3 + *(byte *)(iVar8 + 3) < param_3));
LAB_0c2955b4:
        *puStack_34 = (uint)pbVar1[1] << 8 | (uint)*pbVar1 << 0x10 | (uint)pbVar1[2];
        puStack_34 = puStack_34 + 1;
      }
      pbVar1 = pbVar2;
    } while (pbVar2 != (byte *)(iVar9 + iVar5 * 0xb + 10));
  }
  *puStack_34 = 0;
  return *(undefined4 *)(param_1 + 0x20);
}


