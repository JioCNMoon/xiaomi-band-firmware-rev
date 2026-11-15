// gen_product_type @ 0xc4e64a8  (thumb)

void gen_product_type(byte *param_1,undefined1 *param_2,uint *param_3)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint *puVar5;
  uint uVar6;
  int iStack_18;
  uint uStack_14;
  uint uStack_10;
  uint uStack_c;
  uint uStack_8;
  uint *puStack_4;
  
  uStack_8 = *param_3 ^
             (uint)param_1[3] ^
             (uint)param_1[2] << 8 ^ (uint)*param_1 << 0x18 ^ (uint)param_1[1] << 0x10;
  uStack_c = param_3[1] ^
             (uint)param_1[7] ^
             (uint)param_1[6] << 8 ^ (uint)param_1[4] << 0x18 ^ (uint)param_1[5] << 0x10;
  uStack_10 = param_3[2] ^
              (uint)param_1[0xb] ^
              (uint)param_1[10] << 8 ^ (uint)param_1[8] << 0x18 ^ (uint)param_1[9] << 0x10;
  uStack_14 = param_3[3] ^
              (uint)param_1[0xf] ^
              (uint)param_1[0xe] << 8 ^ (uint)param_1[0xc] << 0x18 ^ (uint)param_1[0xd] << 0x10;
  iStack_18 = (int)param_3[0x3c] >> 1;
  puStack_4 = param_3;
  while( true ) {
    uVar1 = puStack_4[4] ^
            *(uint *)((uStack_8 >> 0x18) * 4 + 0x2c7be750) ^
            *(uint *)((uStack_c >> 0x10 & 0xff) * 4 + 0x2c7beb50) ^
            *(uint *)((uStack_10 >> 8 & 0xff) * 4 + 0x2c7bef50) ^
            *(uint *)((uStack_14 & 0xff) * 4 + 0x2c7bf350);
    uVar2 = puStack_4[5] ^
            *(uint *)((uStack_c >> 0x18) * 4 + 0x2c7be750) ^
            *(uint *)((uStack_10 >> 0x10 & 0xff) * 4 + 0x2c7beb50) ^
            *(uint *)((uStack_14 >> 8 & 0xff) * 4 + 0x2c7bef50) ^
            *(uint *)((uStack_8 & 0xff) * 4 + 0x2c7bf350);
    uVar3 = puStack_4[6] ^
            *(uint *)((uStack_10 >> 0x18) * 4 + 0x2c7be750) ^
            *(uint *)((uStack_14 >> 0x10 & 0xff) * 4 + 0x2c7beb50) ^
            *(uint *)((uStack_8 >> 8 & 0xff) * 4 + 0x2c7bef50) ^
            *(uint *)((uStack_c & 0xff) * 4 + 0x2c7bf350);
    uVar4 = puStack_4[7] ^
            *(uint *)((uStack_14 >> 0x18) * 4 + 0x2c7be750) ^
            *(uint *)((uStack_8 >> 0x10 & 0xff) * 4 + 0x2c7beb50) ^
            *(uint *)((uStack_c >> 8 & 0xff) * 4 + 0x2c7bef50) ^
            *(uint *)((uStack_10 & 0xff) * 4 + 0x2c7bf350);
    puVar5 = puStack_4 + 8;
    iStack_18 = iStack_18 + -1;
    if (iStack_18 == 0) break;
    uStack_8 = *puVar5 ^ *(uint *)((uVar1 >> 0x18) * 4 + 0x2c7be750) ^
                         *(uint *)((uVar2 >> 0x10 & 0xff) * 4 + 0x2c7beb50) ^
                         *(uint *)((uVar3 >> 8 & 0xff) * 4 + 0x2c7bef50) ^
                         *(uint *)((uVar4 & 0xff) * 4 + 0x2c7bf350);
    uStack_c = puStack_4[9] ^
               *(uint *)((uVar2 >> 0x18) * 4 + 0x2c7be750) ^
               *(uint *)((uVar3 >> 0x10 & 0xff) * 4 + 0x2c7beb50) ^
               *(uint *)((uVar4 >> 8 & 0xff) * 4 + 0x2c7bef50) ^
               *(uint *)((uVar1 & 0xff) * 4 + 0x2c7bf350);
    uStack_10 = puStack_4[10] ^
                *(uint *)((uVar3 >> 0x18) * 4 + 0x2c7be750) ^
                *(uint *)((uVar4 >> 0x10 & 0xff) * 4 + 0x2c7beb50) ^
                *(uint *)((uVar1 >> 8 & 0xff) * 4 + 0x2c7bef50) ^
                *(uint *)((uVar2 & 0xff) * 4 + 0x2c7bf350);
    uStack_14 = puStack_4[0xb] ^
                *(uint *)((uVar4 >> 0x18) * 4 + 0x2c7be750) ^
                *(uint *)((uVar1 >> 0x10 & 0xff) * 4 + 0x2c7beb50) ^
                *(uint *)((uVar2 >> 8 & 0xff) * 4 + 0x2c7bef50) ^
                *(uint *)((uVar3 & 0xff) * 4 + 0x2c7bf350);
    puStack_4 = puVar5;
  }
  uVar6 = *puVar5 ^ (*(uint *)((uVar1 >> 0x18) * 4 + 0x2c7bf750) & 0xff000000 |
                    *(uint *)((uVar2 >> 0x10 & 0xff) * 4 + 0x2c7bf750) & 0xff0000) ^
                    *(uint *)((uVar3 >> 8 & 0xff) * 4 + 0x2c7bf750) & 0xff00 ^
                    *(uint *)((uVar4 & 0xff) * 4 + 0x2c7bf750) & 0xff;
  *param_2 = (char)(uVar6 >> 0x18);
  param_2[1] = (char)(uVar6 >> 0x10);
  param_2[2] = (char)(uVar6 >> 8);
  param_2[3] = (char)uVar6;
  uVar6 = puStack_4[9] ^
          (*(uint *)((uVar2 >> 0x18) * 4 + 0x2c7bf750) & 0xff000000 |
          *(uint *)((uVar3 >> 0x10 & 0xff) * 4 + 0x2c7bf750) & 0xff0000) ^
          *(uint *)((uVar4 >> 8 & 0xff) * 4 + 0x2c7bf750) & 0xff00 ^
          *(uint *)((uVar1 & 0xff) * 4 + 0x2c7bf750) & 0xff;
  param_2[4] = (char)(uVar6 >> 0x18);
  param_2[5] = (char)(uVar6 >> 0x10);
  param_2[6] = (char)(uVar6 >> 8);
  param_2[7] = (char)uVar6;
  uVar6 = puStack_4[10] ^
          (*(uint *)((uVar3 >> 0x18) * 4 + 0x2c7bf750) & 0xff000000 |
          *(uint *)((uVar4 >> 0x10 & 0xff) * 4 + 0x2c7bf750) & 0xff0000) ^
          *(uint *)((uVar1 >> 8 & 0xff) * 4 + 0x2c7bf750) & 0xff00 ^
          *(uint *)((uVar2 & 0xff) * 4 + 0x2c7bf750) & 0xff;
  param_2[8] = (char)(uVar6 >> 0x18);
  param_2[9] = (char)(uVar6 >> 0x10);
  param_2[10] = (char)(uVar6 >> 8);
  param_2[0xb] = (char)uVar6;
  uVar1 = puStack_4[0xb] ^
          (*(uint *)((uVar4 >> 0x18) * 4 + 0x2c7bf750) & 0xff000000 |
          *(uint *)((uVar1 >> 0x10 & 0xff) * 4 + 0x2c7bf750) & 0xff0000) ^
          *(uint *)((uVar2 >> 8 & 0xff) * 4 + 0x2c7bf750) & 0xff00 ^
          *(uint *)((uVar3 & 0xff) * 4 + 0x2c7bf750) & 0xff;
  param_2[0xc] = (char)(uVar1 >> 0x18);
  param_2[0xd] = (char)(uVar1 >> 0x10);
  param_2[0xe] = (char)(uVar1 >> 8);
  param_2[0xf] = (char)uVar1;
  return;
}


