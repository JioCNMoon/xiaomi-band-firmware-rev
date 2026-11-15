// gen_complete_version @ 0xc4e5cfc  (thumb)

undefined4 gen_complete_version(byte *param_1,int param_2,uint *param_3)

{
  undefined4 uVar1;
  uint uVar2;
  int iStack_8;
  uint *puStack_4;
  
  iStack_8 = 0;
  if ((param_1 == (byte *)0x0) || (param_3 == (uint *)0x0)) {
    uVar1 = 0xffffffff;
  }
  else if ((param_2 == 0x80) || ((param_2 == 0xc0 || (param_2 == 0x100)))) {
    if (param_2 == 0x80) {
      param_3[0x3c] = 10;
    }
    else if (param_2 == 0xc0) {
      param_3[0x3c] = 0xc;
    }
    else {
      param_3[0x3c] = 0xe;
    }
    *param_3 = (uint)param_1[3] ^
               (uint)param_1[2] << 8 ^ (uint)*param_1 << 0x18 ^ (uint)param_1[1] << 0x10;
    param_3[1] = (uint)param_1[4] << 0x18 ^ (uint)param_1[5] << 0x10 ^ (uint)param_1[6] << 8 ^
                 (uint)param_1[7];
    param_3[2] = (uint)param_1[8] << 0x18 ^ (uint)param_1[9] << 0x10 ^ (uint)param_1[10] << 8 ^
                 (uint)param_1[0xb];
    param_3[3] = (uint)param_1[0xc] << 0x18 ^ (uint)param_1[0xd] << 0x10 ^ (uint)param_1[0xe] << 8 ^
                 (uint)param_1[0xf];
    puStack_4 = param_3;
    if (param_2 == 0x80) {
      while( true ) {
        uVar2 = puStack_4[3];
        puStack_4[4] = *(uint *)(iStack_8 * 4 + 0x2c7c0f50) ^
                       *puStack_4 ^ *(uint *)((uVar2 >> 0x10 & 0xff) * 4 + 0x2c7bf750) & 0xff000000
                       ^ *(uint *)((uVar2 >> 8 & 0xff) * 4 + 0x2c7bf750) & 0xff0000 ^
                       *(uint *)((uVar2 & 0xff) * 4 + 0x2c7bf750) & 0xff00 ^
                       *(uint *)((uVar2 >> 0x18) * 4 + 0x2c7bf750) & 0xff;
        puStack_4[5] = puStack_4[4] ^ puStack_4[1];
        puStack_4[6] = puStack_4[5] ^ puStack_4[2];
        puStack_4[7] = puStack_4[6] ^ puStack_4[3];
        iStack_8 = iStack_8 + 1;
        if (iStack_8 == 10) break;
        puStack_4 = puStack_4 + 4;
      }
      uVar1 = 0;
    }
    else {
      param_3[4] = (uint)param_1[0x10] << 0x18 ^ (uint)param_1[0x11] << 0x10 ^
                   (uint)param_1[0x12] << 8 ^ (uint)param_1[0x13];
      param_3[5] = (uint)param_1[0x14] << 0x18 ^ (uint)param_1[0x15] << 0x10 ^
                   (uint)param_1[0x16] << 8 ^ (uint)param_1[0x17];
      if (param_2 == 0xc0) {
        while( true ) {
          uVar2 = puStack_4[5];
          puStack_4[6] = *(uint *)(iStack_8 * 4 + 0x2c7c0f50) ^
                         *puStack_4 ^
                         *(uint *)((uVar2 >> 0x10 & 0xff) * 4 + 0x2c7bf750) & 0xff000000 ^
                         *(uint *)((uVar2 >> 8 & 0xff) * 4 + 0x2c7bf750) & 0xff0000 ^
                         *(uint *)((uVar2 & 0xff) * 4 + 0x2c7bf750) & 0xff00 ^
                         *(uint *)((uVar2 >> 0x18) * 4 + 0x2c7bf750) & 0xff;
          puStack_4[7] = puStack_4[6] ^ puStack_4[1];
          puStack_4[8] = puStack_4[7] ^ puStack_4[2];
          puStack_4[9] = puStack_4[8] ^ puStack_4[3];
          iStack_8 = iStack_8 + 1;
          if (iStack_8 == 8) break;
          puStack_4[10] = puStack_4[9] ^ puStack_4[4];
          puStack_4[0xb] = puStack_4[10] ^ puStack_4[5];
          puStack_4 = puStack_4 + 6;
        }
        uVar1 = 0;
      }
      else {
        param_3[6] = (uint)param_1[0x18] << 0x18 ^ (uint)param_1[0x19] << 0x10 ^
                     (uint)param_1[0x1a] << 8 ^ (uint)param_1[0x1b];
        param_3[7] = (uint)param_1[0x1c] << 0x18 ^ (uint)param_1[0x1d] << 0x10 ^
                     (uint)param_1[0x1e] << 8 ^ (uint)param_1[0x1f];
        if (param_2 == 0x100) {
          while( true ) {
            uVar2 = puStack_4[7];
            puStack_4[8] = *(uint *)(iStack_8 * 4 + 0x2c7c0f50) ^
                           *puStack_4 ^
                           *(uint *)((uVar2 >> 0x10 & 0xff) * 4 + 0x2c7bf750) & 0xff000000 ^
                           *(uint *)((uVar2 >> 8 & 0xff) * 4 + 0x2c7bf750) & 0xff0000 ^
                           *(uint *)((uVar2 & 0xff) * 4 + 0x2c7bf750) & 0xff00 ^
                           *(uint *)((uVar2 >> 0x18) * 4 + 0x2c7bf750) & 0xff;
            puStack_4[9] = puStack_4[8] ^ puStack_4[1];
            puStack_4[10] = puStack_4[9] ^ puStack_4[2];
            puStack_4[0xb] = puStack_4[10] ^ puStack_4[3];
            iStack_8 = iStack_8 + 1;
            if (iStack_8 == 7) break;
            uVar2 = puStack_4[0xb];
            puStack_4[0xc] =
                 *(uint *)((uVar2 & 0xff) * 4 + 0x2c7bf750) & 0xff ^
                 puStack_4[4] ^ *(uint *)((uVar2 >> 0x18) * 4 + 0x2c7bf750) & 0xff000000 ^
                 *(uint *)((uVar2 >> 0x10 & 0xff) * 4 + 0x2c7bf750) & 0xff0000 ^
                 *(uint *)((uVar2 >> 8 & 0xff) * 4 + 0x2c7bf750) & 0xff00;
            puStack_4[0xd] = puStack_4[0xc] ^ puStack_4[5];
            puStack_4[0xe] = puStack_4[0xd] ^ puStack_4[6];
            puStack_4[0xf] = puStack_4[0xe] ^ puStack_4[7];
            puStack_4 = puStack_4 + 8;
          }
          uVar1 = 0;
        }
        else {
          uVar1 = 0;
        }
      }
    }
  }
  else {
    uVar1 = 0xfffffffe;
  }
  return uVar1;
}


