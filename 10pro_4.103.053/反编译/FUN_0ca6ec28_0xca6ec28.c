// FUN_0ca6ec28 @ 0xca6ec28  (thumb)

undefined4 FUN_0ca6ec28(int *param_1,uint *param_2,uint *param_3)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  uint *puVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  int *piVar9;
  uint uVar10;
  uint uStack_58;
  int iStack_54;
  uint uStack_48;
  uint uStack_44;
  uint uStack_40;
  uint uStack_3c;
  uint uStack_38;
  uint uStack_34;
  uint uStack_30;
  uint uStack_2c;
  
  iVar3 = param_1[1];
  iVar1 = (*param_1 >> 1) + -1;
  uStack_58 = param_2[1] ^ param_1[iVar3 + 3];
  uVar2 = param_2[2] ^ param_1[iVar3 + 4];
  uVar8 = *param_2 ^ param_1[iVar3 + 2];
  uVar6 = param_2[3] ^ param_1[iVar3 + 5];
  puVar5 = (uint *)(param_1 + iVar3 + 6);
  if (0 < iVar1) {
    piVar9 = param_1 + iVar3 + 0xe;
    iStack_54 = iVar1;
    do {
      uVar10 = *(uint *)((uStack_58 & 0xff) * 4 + 0x201396e8) ^
               *(uint *)((uVar2 >> 0x18) * 4 + 0x20138ae8) ^ piVar9[-7] ^
               *(uint *)(((uVar8 << 0x10) >> 0x18) * 4 + 0x201392e8) ^
               *(uint *)(((uVar6 << 8) >> 0x18) * 4 + 0x20138ee8);
      uVar4 = *(uint *)((uVar2 & 0xff) * 4 + 0x201396e8) ^
              *(uint *)((uVar6 >> 0x18) * 4 + 0x20138ae8) ^ piVar9[-6] ^
              *(uint *)(((uStack_58 << 0x10) >> 0x18) * 4 + 0x201392e8) ^
              *(uint *)(((uVar8 << 8) >> 0x18) * 4 + 0x20138ee8);
      uVar7 = *(uint *)(((uVar2 << 0x10) >> 0x18) * 4 + 0x201392e8) ^
              *(uint *)((uVar6 & 0xff) * 4 + 0x201396e8) ^
              *(uint *)((uVar8 >> 0x18) * 4 + 0x20138ae8) ^ piVar9[-5] ^
              *(uint *)(((uStack_58 << 8) >> 0x18) * 4 + 0x20138ee8);
      uVar6 = *(uint *)((uVar8 & 0xff) * 4 + 0x201396e8) ^
              *(uint *)((uStack_58 >> 0x18) * 4 + 0x20138ae8) ^ piVar9[-8] ^
              *(uint *)(((uVar6 << 0x10) >> 0x18) * 4 + 0x201392e8) ^
              *(uint *)(((uVar2 << 8) >> 0x18) * 4 + 0x20138ee8);
      uVar8 = *(uint *)((uVar6 & 0xff) * 4 + 0x201396e8) ^
              *(uint *)((uVar10 >> 0x18) * 4 + 0x20138ae8) ^ piVar9[-4] ^
              *(uint *)(((uVar7 << 0x10) >> 0x18) * 4 + 0x201392e8) ^
              *(uint *)(((uVar4 << 8) >> 0x18) * 4 + 0x20138ee8);
      uStack_58 = *(uint *)(((uVar7 << 8) >> 0x18) * 4 + 0x20138ee8) ^
                  *(uint *)((uVar10 & 0xff) * 4 + 0x201396e8) ^
                  *(uint *)((uVar4 >> 0x18) * 4 + 0x20138ae8) ^ piVar9[-3] ^
                  *(uint *)(((uVar6 << 0x10) >> 0x18) * 4 + 0x201392e8);
      uVar2 = *(uint *)((uVar4 & 0xff) * 4 + 0x201396e8) ^
              *(uint *)((uVar7 >> 0x18) * 4 + 0x20138ae8) ^ piVar9[-2] ^
              *(uint *)(((uVar10 << 0x10) >> 0x18) * 4 + 0x201392e8) ^
              *(uint *)(((uVar6 << 8) >> 0x18) * 4 + 0x20138ee8);
      uVar6 = *(uint *)((uVar7 & 0xff) * 4 + 0x201396e8) ^
              *(uint *)((uVar6 >> 0x18) * 4 + 0x20138ae8) ^ piVar9[-1] ^
              *(uint *)(((uVar4 << 0x10) >> 0x18) * 4 + 0x201392e8) ^
              *(uint *)(((uVar10 << 8) >> 0x18) * 4 + 0x20138ee8);
      iStack_54 = iStack_54 + -1;
      piVar9 = piVar9 + 8;
    } while (iStack_54 != 0);
    puVar5 = puVar5 + iVar1 * 8;
  }
  uStack_38 = *(uint *)((uVar8 & 0xff) * 4 + 0x201396e8) ^
              *(uint *)((uStack_58 >> 0x18) * 4 + 0x20138ae8) ^ *puVar5 ^
              *(uint *)(((uVar6 << 0x10) >> 0x18) * 4 + 0x201392e8) ^
              *(uint *)(((uVar2 << 8) >> 0x18) * 4 + 0x20138ee8);
  uStack_2c = *(uint *)((uVar6 & 0xff) * 4 + 0x201396e8) ^
              *(uint *)((uVar8 >> 0x18) * 4 + 0x20138ae8) ^ puVar5[3] ^
              *(uint *)(((uVar2 << 0x10) >> 0x18) * 4 + 0x201392e8) ^
              *(uint *)(((uStack_58 << 8) >> 0x18) * 4 + 0x20138ee8);
  uStack_34 = *(uint *)((uStack_58 & 0xff) * 4 + 0x201396e8) ^
              *(uint *)((uVar2 >> 0x18) * 4 + 0x20138ae8) ^ puVar5[1] ^
              *(uint *)(((uVar8 << 0x10) >> 0x18) * 4 + 0x201392e8) ^
              *(uint *)(((uVar6 << 8) >> 0x18) * 4 + 0x20138ee8);
  uStack_30 = *(uint *)((uVar2 & 0xff) * 4 + 0x201396e8) ^
              *(uint *)((uVar6 >> 0x18) * 4 + 0x20138ae8) ^ puVar5[2] ^
              *(uint *)(((uStack_58 << 0x10) >> 0x18) * 4 + 0x201392e8) ^
              *(uint *)(((uVar8 << 8) >> 0x18) * 4 + 0x20138ee8);
  uStack_48 = (uint)*(byte *)((uStack_38 & 0xff) + 0x20139ae8) ^ puVar5[4] ^
              (uint)*(byte *)((uStack_34 >> 0x18) + 0x20139ae8) << 0x18 ^
              (uint)*(byte *)(((uStack_2c << 0x10) >> 0x18) + 0x20139ae8) << 8 ^
              (uint)*(byte *)(((uStack_30 << 8) >> 0x18) + 0x20139ae8) << 0x10;
  uStack_44 = (uint)*(byte *)((uStack_34 & 0xff) + 0x20139ae8) ^ puVar5[5] ^
              (uint)*(byte *)((uStack_30 >> 0x18) + 0x20139ae8) << 0x18 ^
              (uint)*(byte *)(((uStack_38 << 0x10) >> 0x18) + 0x20139ae8) << 8 ^
              (uint)*(byte *)(((uStack_2c << 8) >> 0x18) + 0x20139ae8) << 0x10;
  uStack_40 = (uint)*(byte *)((uStack_30 & 0xff) + 0x20139ae8) ^ puVar5[6] ^
              (uint)*(byte *)((uStack_2c >> 0x18) + 0x20139ae8) << 0x18 ^
              (uint)*(byte *)(((uStack_34 << 0x10) >> 0x18) + 0x20139ae8) << 8 ^
              (uint)*(byte *)(((uStack_38 << 8) >> 0x18) + 0x20139ae8) << 0x10;
  uStack_3c = (uint)*(byte *)((uStack_2c & 0xff) + 0x20139ae8) ^ puVar5[7] ^
              (uint)*(byte *)((uStack_38 >> 0x18) + 0x20139ae8) << 0x18 ^
              (uint)*(byte *)(((uStack_30 << 0x10) >> 0x18) + 0x20139ae8) << 8 ^
              (uint)*(byte *)(((uStack_34 << 8) >> 0x18) + 0x20139ae8) << 0x10;
  *param_3 = uStack_48;
  param_3[1] = uStack_44;
  param_3[2] = uStack_40;
  param_3[3] = uStack_3c;
  FUN_0ca87d4c(&uStack_48,0x20);
  return 0;
}


