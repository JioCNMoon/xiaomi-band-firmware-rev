// FUN_0c6f3ab8 @ 0xc6f3ab8  (thumb)

void FUN_0c6f3ab8(undefined4 param_1,undefined4 param_2,uint param_3,uint param_4,undefined4 param_5
                 ,undefined4 param_6,undefined1 *param_7,undefined4 param_8,uint param_9,
                 uint param_10,uint param_11,uint param_12,int param_13,undefined4 param_14,
                 undefined4 param_15,uint param_16,uint param_17,uint *param_18)

{
  uint *puVar1;
  uint uVar2;
  uint uVar3;
  
  while( true ) {
    uVar2 = param_18[2] ^
            param_3 ^ param_4 ^ *(uint *)((param_12 >> 8 & 0xff) * 4 + 0x2cd8c170) ^
            *(uint *)((param_11 & 0xff) * 4 + 0x2cd8c570);
    uVar3 = param_18[3] ^
            *(uint *)((param_9 >> 0x18) * 4 + 0x2cd8b970) ^
            *(uint *)((param_12 >> 0x10 & 0xff) * 4 + 0x2cd8bd70) ^
            *(uint *)((param_11 >> 8 & 0xff) * 4 + 0x2cd8c170) ^
            *(uint *)((param_10 & 0xff) * 4 + 0x2cd8c570);
    param_12 = param_18[4] ^
               *(uint *)((param_17 >> 0x18) * 4 + 0x2cd8b970) ^
               *(uint *)((param_16 >> 0x10 & 0xff) * 4 + 0x2cd8bd70) ^
               *(uint *)((uVar2 >> 8 & 0xff) * 4 + 0x2cd8c170) ^
               *(uint *)((uVar3 & 0xff) * 4 + 0x2cd8c570);
    param_11 = param_18[5] ^
               *(uint *)((param_16 >> 0x18) * 4 + 0x2cd8b970) ^
               *(uint *)((uVar2 >> 0x10 & 0xff) * 4 + 0x2cd8bd70) ^
               *(uint *)((uVar3 >> 8 & 0xff) * 4 + 0x2cd8c170) ^
               *(uint *)((param_17 & 0xff) * 4 + 0x2cd8c570);
    param_10 = param_18[6] ^
               *(uint *)((uVar2 >> 0x18) * 4 + 0x2cd8b970) ^
               *(uint *)((uVar3 >> 0x10 & 0xff) * 4 + 0x2cd8bd70) ^
               *(uint *)((param_17 >> 8 & 0xff) * 4 + 0x2cd8c170) ^
               *(uint *)((param_16 & 0xff) * 4 + 0x2cd8c570);
    param_9 = param_18[7] ^
              *(uint *)((uVar3 >> 0x18) * 4 + 0x2cd8b970) ^
              *(uint *)((param_17 >> 0x10 & 0xff) * 4 + 0x2cd8bd70) ^
              *(uint *)((param_16 >> 8 & 0xff) * 4 + 0x2cd8c170) ^
              *(uint *)((uVar2 & 0xff) * 4 + 0x2cd8c570);
    puVar1 = param_18 + 8;
    param_13 = param_13 + -1;
    if (param_13 == 0) break;
    param_17 = *puVar1 ^ *(uint *)((param_12 >> 0x18) * 4 + 0x2cd8b970) ^
                         *(uint *)((param_11 >> 0x10 & 0xff) * 4 + 0x2cd8bd70) ^
                         *(uint *)((param_10 >> 8 & 0xff) * 4 + 0x2cd8c170) ^
                         *(uint *)((param_9 & 0xff) * 4 + 0x2cd8c570);
    param_16 = param_18[9] ^
               *(uint *)((param_11 >> 0x18) * 4 + 0x2cd8b970) ^
               *(uint *)((param_10 >> 0x10 & 0xff) * 4 + 0x2cd8bd70) ^
               *(uint *)((param_9 >> 8 & 0xff) * 4 + 0x2cd8c170) ^
               *(uint *)((param_12 & 0xff) * 4 + 0x2cd8c570);
    param_3 = *(uint *)((param_10 >> 0x18) * 4 + 0x2cd8b970);
    param_4 = *(uint *)((param_9 >> 0x10 & 0xff) * 4 + 0x2cd8bd70);
    param_18 = puVar1;
  }
  uVar2 = *puVar1 ^ (*(uint *)((param_12 >> 0x18) * 4 + 0x2cd8c970) & 0xff000000 |
                    *(uint *)((param_11 >> 0x10 & 0xff) * 4 + 0x2cd8c970) & 0xff0000) ^
                    *(uint *)((param_10 >> 8 & 0xff) * 4 + 0x2cd8c970) & 0xff00 ^
                    *(uint *)((param_9 & 0xff) * 4 + 0x2cd8c970) & 0xff;
  *param_7 = (char)(uVar2 >> 0x18);
  param_7[1] = (char)(uVar2 >> 0x10);
  param_7[2] = (char)(uVar2 >> 8);
  param_7[3] = (char)uVar2;
  uVar2 = param_18[9] ^
          (*(uint *)((param_11 >> 0x18) * 4 + 0x2cd8c970) & 0xff000000 |
          *(uint *)((param_10 >> 0x10 & 0xff) * 4 + 0x2cd8c970) & 0xff0000) ^
          *(uint *)((param_9 >> 8 & 0xff) * 4 + 0x2cd8c970) & 0xff00 ^
          *(uint *)((param_12 & 0xff) * 4 + 0x2cd8c970) & 0xff;
  param_7[4] = (char)(uVar2 >> 0x18);
  param_7[5] = (char)(uVar2 >> 0x10);
  param_7[6] = (char)(uVar2 >> 8);
  param_7[7] = (char)uVar2;
  uVar2 = param_18[10] ^
          (*(uint *)((param_10 >> 0x18) * 4 + 0x2cd8c970) & 0xff000000 |
          *(uint *)((param_9 >> 0x10 & 0xff) * 4 + 0x2cd8c970) & 0xff0000) ^
          *(uint *)((param_12 >> 8 & 0xff) * 4 + 0x2cd8c970) & 0xff00 ^
          *(uint *)((param_11 & 0xff) * 4 + 0x2cd8c970) & 0xff;
  param_7[8] = (char)(uVar2 >> 0x18);
  param_7[9] = (char)(uVar2 >> 0x10);
  param_7[10] = (char)(uVar2 >> 8);
  param_7[0xb] = (char)uVar2;
  uVar2 = param_18[0xb] ^
          (*(uint *)((param_9 >> 0x18) * 4 + 0x2cd8c970) & 0xff000000 |
          *(uint *)((param_12 >> 0x10 & 0xff) * 4 + 0x2cd8c970) & 0xff0000) ^
          *(uint *)((param_11 >> 8 & 0xff) * 4 + 0x2cd8c970) & 0xff00 ^
          *(uint *)((param_10 & 0xff) * 4 + 0x2cd8c970) & 0xff;
  param_7[0xc] = (char)(uVar2 >> 0x18);
  param_7[0xd] = (char)(uVar2 >> 0x10);
  param_7[0xe] = (char)(uVar2 >> 8);
  param_7[0xf] = (char)uVar2;
  return;
}


