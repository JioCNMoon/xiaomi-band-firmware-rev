// FUN_0ca6e878 @ 0xca6e878  (thumb)

undefined4 FUN_0ca6e878(int *param_1,uint *param_2,uint *param_3)

{
  uint uVar1;
  uint *puVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  uint uVar8;
  uint uVar9;
  int *piVar10;
  int iStack_50;
  uint uStack_4c;
  uint uStack_48;
  uint uStack_44;
  uint uStack_40;
  uint uStack_3c;
  uint uStack_38;
  uint uStack_34;
  uint uStack_30;
  uint uStack_2c;
  
  iVar5 = param_1[1];
  iVar7 = (*param_1 >> 1) + -1;
  uStack_4c = *param_2 ^ param_1[iVar5 + 2];
  uVar8 = param_2[2] ^ param_1[iVar5 + 4];
  uVar4 = param_2[1] ^ param_1[iVar5 + 3];
  uVar6 = param_2[3] ^ param_1[iVar5 + 5];
  puVar2 = (uint *)(param_1 + iVar5 + 6);
  if (0 < iVar7) {
    piVar10 = param_1 + iVar5 + 0xe;
    iStack_50 = iVar7;
    do {
      uVar9 = *(uint *)((uStack_4c & 0xff) * 4 + 0x2013a7e8) ^
              *(uint *)((uVar6 >> 0x18) * 4 + 0x20139be8) ^ piVar10[-8] ^
              *(uint *)(((uVar4 << 0x10) >> 0x18) * 4 + 0x2013a3e8) ^
              *(uint *)(((uVar8 << 8) >> 0x18) * 4 + 0x20139fe8);
      uVar1 = *(uint *)(((uVar8 << 0x10) >> 0x18) * 4 + 0x2013a3e8) ^
              *(uint *)((uStack_4c >> 0x18) * 4 + 0x20139be8) ^
              *(uint *)((uVar4 & 0xff) * 4 + 0x2013a7e8) ^ piVar10[-7] ^
              *(uint *)(((uVar6 << 8) >> 0x18) * 4 + 0x20139fe8);
      uVar3 = *(uint *)((uVar6 & 0xff) * 4 + 0x2013a7e8) ^
              *(uint *)((uVar8 >> 0x18) * 4 + 0x20139be8) ^ piVar10[-5] ^
              *(uint *)(((uStack_4c << 0x10) >> 0x18) * 4 + 0x2013a3e8) ^
              *(uint *)(((uVar4 << 8) >> 0x18) * 4 + 0x20139fe8);
      uVar8 = *(uint *)((uVar8 & 0xff) * 4 + 0x2013a7e8) ^
              *(uint *)((uVar4 >> 0x18) * 4 + 0x20139be8) ^ piVar10[-6] ^
              *(uint *)(((uVar6 << 0x10) >> 0x18) * 4 + 0x2013a3e8) ^
              *(uint *)(((uStack_4c << 8) >> 0x18) * 4 + 0x20139fe8);
      uStack_4c = *(uint *)(((uVar8 << 8) >> 0x18) * 4 + 0x20139fe8) ^
                  *(uint *)((uVar9 & 0xff) * 4 + 0x2013a7e8) ^
                  *(uint *)((uVar3 >> 0x18) * 4 + 0x20139be8) ^ piVar10[-4] ^
                  *(uint *)(((uVar1 << 0x10) >> 0x18) * 4 + 0x2013a3e8);
      uVar4 = *(uint *)(((uVar3 << 8) >> 0x18) * 4 + 0x20139fe8) ^
              *(uint *)((uVar1 & 0xff) * 4 + 0x2013a7e8) ^
              *(uint *)((uVar9 >> 0x18) * 4 + 0x20139be8) ^ piVar10[-3] ^
              *(uint *)(((uVar8 << 0x10) >> 0x18) * 4 + 0x2013a3e8);
      uVar6 = *(uint *)((uVar3 & 0xff) * 4 + 0x2013a7e8) ^
              *(uint *)((uVar8 >> 0x18) * 4 + 0x20139be8) ^ piVar10[-1] ^
              *(uint *)(((uVar9 << 0x10) >> 0x18) * 4 + 0x2013a3e8) ^
              *(uint *)(((uVar1 << 8) >> 0x18) * 4 + 0x20139fe8);
      uVar8 = *(uint *)(((uVar3 << 0x10) >> 0x18) * 4 + 0x2013a3e8) ^
              *(uint *)((uVar8 & 0xff) * 4 + 0x2013a7e8) ^
              *(uint *)((uVar1 >> 0x18) * 4 + 0x20139be8) ^ piVar10[-2] ^
              *(uint *)(((uVar9 << 8) >> 0x18) * 4 + 0x20139fe8);
      iStack_50 = iStack_50 + -1;
      piVar10 = piVar10 + 8;
    } while (iStack_50 != 0);
    puVar2 = puVar2 + iVar7 * 8;
  }
  uStack_38 = *(uint *)((uStack_4c & 0xff) * 4 + 0x2013a7e8) ^
              *(uint *)((uVar6 >> 0x18) * 4 + 0x20139be8) ^ *puVar2 ^
              *(uint *)(((uVar4 << 0x10) >> 0x18) * 4 + 0x2013a3e8) ^
              *(uint *)(((uVar8 << 8) >> 0x18) * 4 + 0x20139fe8);
  uStack_2c = *(uint *)((uVar6 & 0xff) * 4 + 0x2013a7e8) ^
              *(uint *)((uVar8 >> 0x18) * 4 + 0x20139be8) ^ puVar2[3] ^
              *(uint *)(((uStack_4c << 0x10) >> 0x18) * 4 + 0x2013a3e8) ^
              *(uint *)(((uVar4 << 8) >> 0x18) * 4 + 0x20139fe8);
  uStack_34 = *(uint *)((uVar4 & 0xff) * 4 + 0x2013a7e8) ^
              *(uint *)((uStack_4c >> 0x18) * 4 + 0x20139be8) ^ puVar2[1] ^
              *(uint *)(((uVar8 << 0x10) >> 0x18) * 4 + 0x2013a3e8) ^
              *(uint *)(((uVar6 << 8) >> 0x18) * 4 + 0x20139fe8);
  uStack_30 = puVar2[2] ^
              *(uint *)((uVar8 & 0xff) * 4 + 0x2013a7e8) ^
              *(uint *)((uVar4 >> 0x18) * 4 + 0x20139be8) ^
              *(uint *)(((uVar6 << 0x10) >> 0x18) * 4 + 0x2013a3e8) ^
              *(uint *)(((uStack_4c << 8) >> 0x18) * 4 + 0x20139fe8);
  uStack_48 = (uint)*(byte *)((uStack_38 & 0xff) + 0x2013abe8) ^ puVar2[4] ^
              (uint)*(byte *)((uStack_2c >> 0x18) + 0x2013abe8) << 0x18 ^
              (uint)*(byte *)(((uStack_34 << 0x10) >> 0x18) + 0x2013abe8) << 8 ^
              (uint)*(byte *)(((uStack_30 << 8) >> 0x18) + 0x2013abe8) << 0x10;
  uStack_44 = (uint)*(byte *)((uStack_34 & 0xff) + 0x2013abe8) ^ puVar2[5] ^
              (uint)*(byte *)((uStack_38 >> 0x18) + 0x2013abe8) << 0x18 ^
              (uint)*(byte *)(((uStack_30 << 0x10) >> 0x18) + 0x2013abe8) << 8 ^
              (uint)*(byte *)(((uStack_2c << 8) >> 0x18) + 0x2013abe8) << 0x10;
  uStack_3c = (uint)*(byte *)((uStack_2c & 0xff) + 0x2013abe8) ^ puVar2[7] ^
              (uint)*(byte *)((uStack_30 >> 0x18) + 0x2013abe8) << 0x18 ^
              (uint)*(byte *)(((uStack_38 << 0x10) >> 0x18) + 0x2013abe8) << 8 ^
              (uint)*(byte *)(((uStack_34 << 8) >> 0x18) + 0x2013abe8) << 0x10;
  uStack_40 = (uint)*(byte *)((uStack_30 & 0xff) + 0x2013abe8) ^ puVar2[6] ^
              (uint)*(byte *)((uStack_34 >> 0x18) + 0x2013abe8) << 0x18 ^
              (uint)*(byte *)(((uStack_2c << 0x10) >> 0x18) + 0x2013abe8) << 8 ^
              (uint)*(byte *)(((uStack_38 << 8) >> 0x18) + 0x2013abe8) << 0x10;
  *param_3 = uStack_48;
  param_3[1] = uStack_44;
  param_3[2] = uStack_40;
  param_3[3] = uStack_3c;
  FUN_0ca87d4c(&uStack_48,0x20);
  return 0;
}


