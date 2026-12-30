// FUN_0c6f3420 @ 0xc6f3420  (thumb)

undefined4
FUN_0c6f3420(undefined4 param_1,undefined4 param_2,int param_3,uint param_4,undefined4 param_5,
            undefined4 param_6,int param_7,int param_8,undefined4 param_9,undefined4 param_10,
            int param_11,uint *param_12)

{
  uint uVar1;
  
  *param_12 = *(byte *)(param_3 + 3) ^ param_4;
  param_12[1] = (uint)*(byte *)(param_8 + 4) << 0x18 ^ (uint)*(byte *)(param_8 + 5) << 0x10 ^
                (uint)*(byte *)(param_8 + 6) << 8 ^ (uint)*(byte *)(param_8 + 7);
  param_12[2] = (uint)*(byte *)(param_8 + 8) << 0x18 ^ (uint)*(byte *)(param_8 + 9) << 0x10 ^
                (uint)*(byte *)(param_8 + 10) << 8 ^ (uint)*(byte *)(param_8 + 0xb);
  param_12[3] = (uint)*(byte *)(param_8 + 0xc) << 0x18 ^ (uint)*(byte *)(param_8 + 0xd) << 0x10 ^
                (uint)*(byte *)(param_8 + 0xe) << 8 ^ (uint)*(byte *)(param_8 + 0xf);
  if (param_7 == 0x80) {
    while( true ) {
      uVar1 = param_12[3];
      param_12[4] = *(uint *)(param_11 * 4 + 0x2cd8cd70) ^
                    *param_12 ^ *(uint *)((uVar1 >> 0x10 & 0xff) * 4 + 0x2cd8c970) & 0xff000000 ^
                    *(uint *)((uVar1 >> 8 & 0xff) * 4 + 0x2cd8c970) & 0xff0000 ^
                    *(uint *)((uVar1 & 0xff) * 4 + 0x2cd8c970) & 0xff00 ^
                    *(uint *)((uVar1 >> 0x18) * 4 + 0x2cd8c970) & 0xff;
      param_12[5] = param_12[4] ^ param_12[1];
      param_12[6] = param_12[5] ^ param_12[2];
      param_12[7] = param_12[6] ^ param_12[3];
      param_11 = param_11 + 1;
      if (param_11 == 10) break;
      param_12 = param_12 + 4;
    }
  }
  else {
    param_12[4] = (uint)*(byte *)(param_8 + 0x10) << 0x18 ^ (uint)*(byte *)(param_8 + 0x11) << 0x10
                  ^ (uint)*(byte *)(param_8 + 0x12) << 8 ^ (uint)*(byte *)(param_8 + 0x13);
    param_12[5] = (uint)*(byte *)(param_8 + 0x14) << 0x18 ^ (uint)*(byte *)(param_8 + 0x15) << 0x10
                  ^ (uint)*(byte *)(param_8 + 0x16) << 8 ^ (uint)*(byte *)(param_8 + 0x17);
    if (param_7 == 0xc0) {
      while( true ) {
        uVar1 = param_12[5];
        param_12[6] = *(uint *)(param_11 * 4 + 0x2cd8cd70) ^
                      *param_12 ^ *(uint *)((uVar1 >> 0x10 & 0xff) * 4 + 0x2cd8c970) & 0xff000000 ^
                      *(uint *)((uVar1 >> 8 & 0xff) * 4 + 0x2cd8c970) & 0xff0000 ^
                      *(uint *)((uVar1 & 0xff) * 4 + 0x2cd8c970) & 0xff00 ^
                      *(uint *)((uVar1 >> 0x18) * 4 + 0x2cd8c970) & 0xff;
        param_12[7] = param_12[6] ^ param_12[1];
        param_12[8] = param_12[7] ^ param_12[2];
        param_12[9] = param_12[8] ^ param_12[3];
        param_11 = param_11 + 1;
        if (param_11 == 8) break;
        param_12[10] = param_12[9] ^ param_12[4];
        param_12[0xb] = param_12[10] ^ param_12[5];
        param_12 = param_12 + 6;
      }
    }
    else {
      param_12[6] = (uint)*(byte *)(param_8 + 0x18) << 0x18 ^
                    (uint)*(byte *)(param_8 + 0x19) << 0x10 ^ (uint)*(byte *)(param_8 + 0x1a) << 8 ^
                    (uint)*(byte *)(param_8 + 0x1b);
      param_12[7] = (uint)*(byte *)(param_8 + 0x1c) << 0x18 ^
                    (uint)*(byte *)(param_8 + 0x1d) << 0x10 ^ (uint)*(byte *)(param_8 + 0x1e) << 8 ^
                    (uint)*(byte *)(param_8 + 0x1f);
      if (param_7 == 0x100) {
        while( true ) {
          uVar1 = param_12[7];
          param_12[8] = *(uint *)(param_11 * 4 + 0x2cd8cd70) ^
                        *param_12 ^ *(uint *)((uVar1 >> 0x10 & 0xff) * 4 + 0x2cd8c970) & 0xff000000
                        ^ *(uint *)((uVar1 >> 8 & 0xff) * 4 + 0x2cd8c970) & 0xff0000 ^
                        *(uint *)((uVar1 & 0xff) * 4 + 0x2cd8c970) & 0xff00 ^
                        *(uint *)((uVar1 >> 0x18) * 4 + 0x2cd8c970) & 0xff;
          param_12[9] = param_12[8] ^ param_12[1];
          param_12[10] = param_12[9] ^ param_12[2];
          param_12[0xb] = param_12[10] ^ param_12[3];
          param_11 = param_11 + 1;
          if (param_11 == 7) break;
          uVar1 = param_12[0xb];
          param_12[0xc] =
               *(uint *)((uVar1 & 0xff) * 4 + 0x2cd8c970) & 0xff ^
               param_12[4] ^ *(uint *)((uVar1 >> 0x18) * 4 + 0x2cd8c970) & 0xff000000 ^
               *(uint *)((uVar1 >> 0x10 & 0xff) * 4 + 0x2cd8c970) & 0xff0000 ^
               *(uint *)((uVar1 >> 8 & 0xff) * 4 + 0x2cd8c970) & 0xff00;
          param_12[0xd] = param_12[0xc] ^ param_12[5];
          param_12[0xe] = param_12[0xd] ^ param_12[6];
          param_12[0xf] = param_12[0xe] ^ param_12[7];
          param_12 = param_12 + 8;
        }
      }
    }
  }
  return 0;
}


