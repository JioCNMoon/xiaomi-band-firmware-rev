// FUN_0ca78c50 @ 0xca78c50  (thumb)

undefined4 FUN_0ca78c50(int *param_1,uint param_2,uint *param_3,uint *param_4)

{
  uint *puVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  int *piVar9;
  uint uVar10;
  uint uStack_58;
  int iStack_54;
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
  
  if (1 < param_2) {
    return 0xffffffdf;
  }
  if (param_2 == 1) {
    iVar2 = param_1[1];
    iVar4 = (*param_1 >> 1) + -1;
    uStack_4c = *param_3 ^ param_1[iVar2 + 2];
    uVar8 = param_3[2] ^ param_1[iVar2 + 4];
    uVar3 = param_3[1] ^ param_1[iVar2 + 3];
    uVar6 = param_3[3] ^ param_1[iVar2 + 5];
    puVar1 = (uint *)(param_1 + iVar2 + 6);
    if (0 < iVar4) {
      piVar9 = param_1 + iVar2 + 0xe;
      iStack_50 = iVar4;
      do {
        uVar10 = *(uint *)((uStack_4c & 0xff) * 4 + 0x2013a7e8) ^
                 *(uint *)((uVar6 >> 0x18) * 4 + 0x20139be8) ^ piVar9[-8] ^
                 *(uint *)(((uVar3 << 0x10) >> 0x18) * 4 + 0x2013a3e8) ^
                 *(uint *)(((uVar8 << 8) >> 0x18) * 4 + 0x20139fe8);
        uVar5 = *(uint *)(((uVar8 << 0x10) >> 0x18) * 4 + 0x2013a3e8) ^
                *(uint *)((uStack_4c >> 0x18) * 4 + 0x20139be8) ^
                *(uint *)((uVar3 & 0xff) * 4 + 0x2013a7e8) ^ piVar9[-7] ^
                *(uint *)(((uVar6 << 8) >> 0x18) * 4 + 0x20139fe8);
        uVar7 = *(uint *)((uVar6 & 0xff) * 4 + 0x2013a7e8) ^
                *(uint *)((uVar8 >> 0x18) * 4 + 0x20139be8) ^ piVar9[-5] ^
                *(uint *)(((uStack_4c << 0x10) >> 0x18) * 4 + 0x2013a3e8) ^
                *(uint *)(((uVar3 << 8) >> 0x18) * 4 + 0x20139fe8);
        uVar8 = *(uint *)((uVar8 & 0xff) * 4 + 0x2013a7e8) ^
                *(uint *)((uVar3 >> 0x18) * 4 + 0x20139be8) ^ piVar9[-6] ^
                *(uint *)(((uVar6 << 0x10) >> 0x18) * 4 + 0x2013a3e8) ^
                *(uint *)(((uStack_4c << 8) >> 0x18) * 4 + 0x20139fe8);
        uStack_4c = *(uint *)(((uVar8 << 8) >> 0x18) * 4 + 0x20139fe8) ^
                    *(uint *)((uVar10 & 0xff) * 4 + 0x2013a7e8) ^
                    *(uint *)((uVar7 >> 0x18) * 4 + 0x20139be8) ^ piVar9[-4] ^
                    *(uint *)(((uVar5 << 0x10) >> 0x18) * 4 + 0x2013a3e8);
        uVar3 = *(uint *)(((uVar7 << 8) >> 0x18) * 4 + 0x20139fe8) ^
                *(uint *)((uVar5 & 0xff) * 4 + 0x2013a7e8) ^
                *(uint *)((uVar10 >> 0x18) * 4 + 0x20139be8) ^ piVar9[-3] ^
                *(uint *)(((uVar8 << 0x10) >> 0x18) * 4 + 0x2013a3e8);
        uVar6 = *(uint *)((uVar7 & 0xff) * 4 + 0x2013a7e8) ^
                *(uint *)((uVar8 >> 0x18) * 4 + 0x20139be8) ^ piVar9[-1] ^
                *(uint *)(((uVar10 << 0x10) >> 0x18) * 4 + 0x2013a3e8) ^
                *(uint *)(((uVar5 << 8) >> 0x18) * 4 + 0x20139fe8);
        uVar8 = *(uint *)(((uVar7 << 0x10) >> 0x18) * 4 + 0x2013a3e8) ^
                *(uint *)((uVar8 & 0xff) * 4 + 0x2013a7e8) ^
                *(uint *)((uVar5 >> 0x18) * 4 + 0x20139be8) ^ piVar9[-2] ^
                *(uint *)(((uVar10 << 8) >> 0x18) * 4 + 0x20139fe8);
        iStack_50 = iStack_50 + -1;
        piVar9 = piVar9 + 8;
      } while (iStack_50 != 0);
      puVar1 = puVar1 + iVar4 * 8;
    }
    uStack_38 = *(uint *)((uStack_4c & 0xff) * 4 + 0x2013a7e8) ^
                *(uint *)((uVar6 >> 0x18) * 4 + 0x20139be8) ^ *puVar1 ^
                *(uint *)(((uVar3 << 0x10) >> 0x18) * 4 + 0x2013a3e8) ^
                *(uint *)(((uVar8 << 8) >> 0x18) * 4 + 0x20139fe8);
    uStack_2c = *(uint *)((uVar6 & 0xff) * 4 + 0x2013a7e8) ^
                *(uint *)((uVar8 >> 0x18) * 4 + 0x20139be8) ^ puVar1[3] ^
                *(uint *)(((uStack_4c << 0x10) >> 0x18) * 4 + 0x2013a3e8) ^
                *(uint *)(((uVar3 << 8) >> 0x18) * 4 + 0x20139fe8);
    uStack_34 = *(uint *)((uVar3 & 0xff) * 4 + 0x2013a7e8) ^
                *(uint *)((uStack_4c >> 0x18) * 4 + 0x20139be8) ^ puVar1[1] ^
                *(uint *)(((uVar8 << 0x10) >> 0x18) * 4 + 0x2013a3e8) ^
                *(uint *)(((uVar6 << 8) >> 0x18) * 4 + 0x20139fe8);
    uStack_30 = puVar1[2] ^
                *(uint *)((uVar8 & 0xff) * 4 + 0x2013a7e8) ^
                *(uint *)((uVar3 >> 0x18) * 4 + 0x20139be8) ^
                *(uint *)(((uVar6 << 0x10) >> 0x18) * 4 + 0x2013a3e8) ^
                *(uint *)(((uStack_4c << 8) >> 0x18) * 4 + 0x20139fe8);
    uStack_48 = (uint)*(byte *)((uStack_38 & 0xff) + 0x2013abe8) ^ puVar1[4] ^
                (uint)*(byte *)((uStack_2c >> 0x18) + 0x2013abe8) << 0x18 ^
                (uint)*(byte *)(((uStack_34 << 0x10) >> 0x18) + 0x2013abe8) << 8 ^
                (uint)*(byte *)(((uStack_30 << 8) >> 0x18) + 0x2013abe8) << 0x10;
    uStack_44 = (uint)*(byte *)((uStack_34 & 0xff) + 0x2013abe8) ^ puVar1[5] ^
                (uint)*(byte *)((uStack_38 >> 0x18) + 0x2013abe8) << 0x18 ^
                (uint)*(byte *)(((uStack_30 << 0x10) >> 0x18) + 0x2013abe8) << 8 ^
                (uint)*(byte *)(((uStack_2c << 8) >> 0x18) + 0x2013abe8) << 0x10;
    uStack_3c = (uint)*(byte *)((uStack_2c & 0xff) + 0x2013abe8) ^ puVar1[7] ^
                (uint)*(byte *)((uStack_30 >> 0x18) + 0x2013abe8) << 0x18 ^
                (uint)*(byte *)(((uStack_38 << 0x10) >> 0x18) + 0x2013abe8) << 8 ^
                (uint)*(byte *)(((uStack_34 << 8) >> 0x18) + 0x2013abe8) << 0x10;
    uStack_40 = (uint)*(byte *)((uStack_30 & 0xff) + 0x2013abe8) ^ puVar1[6] ^
                (uint)*(byte *)((uStack_34 >> 0x18) + 0x2013abe8) << 0x18 ^
                (uint)*(byte *)(((uStack_2c << 0x10) >> 0x18) + 0x2013abe8) << 8 ^
                (uint)*(byte *)(((uStack_38 << 8) >> 0x18) + 0x2013abe8) << 0x10;
    *param_4 = uStack_48;
    param_4[1] = uStack_44;
    param_4[2] = uStack_40;
    param_4[3] = uStack_3c;
    FUN_0ca87d4c(&uStack_48,0x20);
    return 0;
  }
  iVar4 = param_1[1];
  iVar2 = (*param_1 >> 1) + -1;
  uStack_58 = param_3[1] ^ param_1[iVar4 + 3];
  uVar3 = param_3[2] ^ param_1[iVar4 + 4];
  uVar8 = *param_3 ^ param_1[iVar4 + 2];
  uVar6 = param_3[3] ^ param_1[iVar4 + 5];
  puVar1 = (uint *)(param_1 + iVar4 + 6);
  if (0 < iVar2) {
    piVar9 = param_1 + iVar4 + 0xe;
    iStack_54 = iVar2;
    do {
      uVar10 = *(uint *)((uStack_58 & 0xff) * 4 + 0x201396e8) ^
               *(uint *)((uVar3 >> 0x18) * 4 + 0x20138ae8) ^ piVar9[-7] ^
               *(uint *)(((uVar8 << 0x10) >> 0x18) * 4 + 0x201392e8) ^
               *(uint *)(((uVar6 << 8) >> 0x18) * 4 + 0x20138ee8);
      uVar5 = *(uint *)((uVar3 & 0xff) * 4 + 0x201396e8) ^
              *(uint *)((uVar6 >> 0x18) * 4 + 0x20138ae8) ^ piVar9[-6] ^
              *(uint *)(((uStack_58 << 0x10) >> 0x18) * 4 + 0x201392e8) ^
              *(uint *)(((uVar8 << 8) >> 0x18) * 4 + 0x20138ee8);
      uVar7 = *(uint *)(((uVar3 << 0x10) >> 0x18) * 4 + 0x201392e8) ^
              *(uint *)((uVar6 & 0xff) * 4 + 0x201396e8) ^
              *(uint *)((uVar8 >> 0x18) * 4 + 0x20138ae8) ^ piVar9[-5] ^
              *(uint *)(((uStack_58 << 8) >> 0x18) * 4 + 0x20138ee8);
      uVar6 = *(uint *)((uVar8 & 0xff) * 4 + 0x201396e8) ^
              *(uint *)((uStack_58 >> 0x18) * 4 + 0x20138ae8) ^ piVar9[-8] ^
              *(uint *)(((uVar6 << 0x10) >> 0x18) * 4 + 0x201392e8) ^
              *(uint *)(((uVar3 << 8) >> 0x18) * 4 + 0x20138ee8);
      uVar8 = *(uint *)((uVar6 & 0xff) * 4 + 0x201396e8) ^
              *(uint *)((uVar10 >> 0x18) * 4 + 0x20138ae8) ^ piVar9[-4] ^
              *(uint *)(((uVar7 << 0x10) >> 0x18) * 4 + 0x201392e8) ^
              *(uint *)(((uVar5 << 8) >> 0x18) * 4 + 0x20138ee8);
      uStack_58 = *(uint *)(((uVar7 << 8) >> 0x18) * 4 + 0x20138ee8) ^
                  *(uint *)((uVar10 & 0xff) * 4 + 0x201396e8) ^
                  *(uint *)((uVar5 >> 0x18) * 4 + 0x20138ae8) ^ piVar9[-3] ^
                  *(uint *)(((uVar6 << 0x10) >> 0x18) * 4 + 0x201392e8);
      uVar3 = *(uint *)((uVar5 & 0xff) * 4 + 0x201396e8) ^
              *(uint *)((uVar7 >> 0x18) * 4 + 0x20138ae8) ^ piVar9[-2] ^
              *(uint *)(((uVar10 << 0x10) >> 0x18) * 4 + 0x201392e8) ^
              *(uint *)(((uVar6 << 8) >> 0x18) * 4 + 0x20138ee8);
      uVar6 = *(uint *)((uVar7 & 0xff) * 4 + 0x201396e8) ^
              *(uint *)((uVar6 >> 0x18) * 4 + 0x20138ae8) ^ piVar9[-1] ^
              *(uint *)(((uVar5 << 0x10) >> 0x18) * 4 + 0x201392e8) ^
              *(uint *)(((uVar10 << 8) >> 0x18) * 4 + 0x20138ee8);
      iStack_54 = iStack_54 + -1;
      piVar9 = piVar9 + 8;
    } while (iStack_54 != 0);
    puVar1 = puVar1 + iVar2 * 8;
  }
  uStack_38 = *(uint *)((uVar8 & 0xff) * 4 + 0x201396e8) ^
              *(uint *)((uStack_58 >> 0x18) * 4 + 0x20138ae8) ^ *puVar1 ^
              *(uint *)(((uVar6 << 0x10) >> 0x18) * 4 + 0x201392e8) ^
              *(uint *)(((uVar3 << 8) >> 0x18) * 4 + 0x20138ee8);
  uStack_2c = *(uint *)((uVar6 & 0xff) * 4 + 0x201396e8) ^
              *(uint *)((uVar8 >> 0x18) * 4 + 0x20138ae8) ^ puVar1[3] ^
              *(uint *)(((uVar3 << 0x10) >> 0x18) * 4 + 0x201392e8) ^
              *(uint *)(((uStack_58 << 8) >> 0x18) * 4 + 0x20138ee8);
  uStack_34 = *(uint *)((uStack_58 & 0xff) * 4 + 0x201396e8) ^
              *(uint *)((uVar3 >> 0x18) * 4 + 0x20138ae8) ^ puVar1[1] ^
              *(uint *)(((uVar8 << 0x10) >> 0x18) * 4 + 0x201392e8) ^
              *(uint *)(((uVar6 << 8) >> 0x18) * 4 + 0x20138ee8);
  uStack_30 = *(uint *)((uVar3 & 0xff) * 4 + 0x201396e8) ^
              *(uint *)((uVar6 >> 0x18) * 4 + 0x20138ae8) ^ puVar1[2] ^
              *(uint *)(((uStack_58 << 0x10) >> 0x18) * 4 + 0x201392e8) ^
              *(uint *)(((uVar8 << 8) >> 0x18) * 4 + 0x20138ee8);
  uStack_48 = (uint)*(byte *)((uStack_38 & 0xff) + 0x20139ae8) ^ puVar1[4] ^
              (uint)*(byte *)((uStack_34 >> 0x18) + 0x20139ae8) << 0x18 ^
              (uint)*(byte *)(((uStack_2c << 0x10) >> 0x18) + 0x20139ae8) << 8 ^
              (uint)*(byte *)(((uStack_30 << 8) >> 0x18) + 0x20139ae8) << 0x10;
  uStack_44 = (uint)*(byte *)((uStack_34 & 0xff) + 0x20139ae8) ^ puVar1[5] ^
              (uint)*(byte *)((uStack_30 >> 0x18) + 0x20139ae8) << 0x18 ^
              (uint)*(byte *)(((uStack_38 << 0x10) >> 0x18) + 0x20139ae8) << 8 ^
              (uint)*(byte *)(((uStack_2c << 8) >> 0x18) + 0x20139ae8) << 0x10;
  uStack_40 = (uint)*(byte *)((uStack_30 & 0xff) + 0x20139ae8) ^ puVar1[6] ^
              (uint)*(byte *)((uStack_2c >> 0x18) + 0x20139ae8) << 0x18 ^
              (uint)*(byte *)(((uStack_34 << 0x10) >> 0x18) + 0x20139ae8) << 8 ^
              (uint)*(byte *)(((uStack_38 << 8) >> 0x18) + 0x20139ae8) << 0x10;
  uStack_3c = (uint)*(byte *)((uStack_2c & 0xff) + 0x20139ae8) ^ puVar1[7] ^
              (uint)*(byte *)((uStack_38 >> 0x18) + 0x20139ae8) << 0x18 ^
              (uint)*(byte *)(((uStack_30 << 0x10) >> 0x18) + 0x20139ae8) << 8 ^
              (uint)*(byte *)(((uStack_34 << 8) >> 0x18) + 0x20139ae8) << 0x10;
  *param_4 = uStack_48;
  param_4[1] = uStack_44;
  param_4[2] = uStack_40;
  param_4[3] = uStack_3c;
  FUN_0ca87d4c(&uStack_48,0x20);
  return 0;
}


