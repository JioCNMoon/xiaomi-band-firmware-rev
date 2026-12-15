// FUN_0cb2ac30 @ 0xcb2ac30  (thumb)

undefined4 FUN_0cb2ac30(byte *param_1,int param_2,uint *param_3)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  
  if (param_1 == (byte *)0x0) {
    return 0xffffffff;
  }
  if (param_3 == (uint *)0x0) {
    return 0xffffffff;
  }
  if (param_2 == 0x80) {
    param_3[0x3c] = 10;
  }
  else {
    if ((param_2 != 0xc0) && (param_2 != 0x100)) {
      return 0xfffffffe;
    }
    if (param_2 == 0xc0) {
      param_3[0x3c] = 0xc;
    }
    else {
      param_3[0x3c] = 0xe;
    }
  }
  *param_3 = ((uint)param_1[1] << 0x10 | (uint)*param_1 << 0x18 | (uint)param_1[2] << 8) ^
             (uint)param_1[3];
  param_3[1] = ((uint)param_1[5] << 0x10 | (uint)param_1[4] << 0x18 | (uint)param_1[6] << 8) ^
               (uint)param_1[7];
  param_3[2] = ((uint)param_1[9] << 0x10 | (uint)param_1[8] << 0x18 | (uint)param_1[10] << 8) ^
               (uint)param_1[0xb];
  param_3[3] = ((uint)param_1[0xd] << 0x10 | (uint)param_1[0xc] << 0x18 | (uint)param_1[0xe] << 8) ^
               (uint)param_1[0xf];
  if (param_2 == 0x80) {
    iVar1 = 0;
    while( true ) {
      uVar2 = param_3[3];
      uVar3 = *(uint *)(((uVar2 << 8) >> 0x18) * 4 + 0x2ce94bc0) & 0xff000000 ^ *param_3 ^
              *(uint *)(((uVar2 << 0x10) >> 0x18) * 4 + 0x2ce94bc0) & 0xff0000 ^
              *(uint *)((uVar2 & 0xff) * 4 + 0x2ce94bc0) & 0xff00 ^
              (uint)*(byte *)((uVar2 >> 0x18) * 4 + 0x2ce94bc0) ^ *(uint *)(iVar1 * 4 + 0x2ce93798);
      param_3[4] = uVar3;
      uVar3 = uVar3 ^ param_3[1];
      param_3[5] = uVar3;
      uVar3 = uVar3 ^ param_3[2];
      param_3[6] = uVar3;
      param_3[7] = uVar3 ^ uVar2;
      iVar1 = iVar1 + 1;
      if (iVar1 == 10) break;
      param_3 = param_3 + 4;
    }
  }
  else {
    param_3[4] = ((uint)param_1[0x11] << 0x10 | (uint)param_1[0x10] << 0x18 |
                 (uint)param_1[0x12] << 8) ^ (uint)param_1[0x13];
    param_3[5] = ((uint)param_1[0x15] << 0x10 | (uint)param_1[0x14] << 0x18 |
                 (uint)param_1[0x16] << 8) ^ (uint)param_1[0x17];
    if (param_2 == 0xc0) {
      iVar1 = 0;
      while( true ) {
        uVar3 = param_3[5];
        uVar2 = *(uint *)(((uVar3 << 8) >> 0x18) * 4 + 0x2ce94bc0) & 0xff000000 ^ *param_3 ^
                *(uint *)(((uVar3 << 0x10) >> 0x18) * 4 + 0x2ce94bc0) & 0xff0000 ^
                *(uint *)((uVar3 & 0xff) * 4 + 0x2ce94bc0) & 0xff00 ^
                (uint)*(byte *)((uVar3 >> 0x18) * 4 + 0x2ce94bc0) ^
                *(uint *)(iVar1 * 4 + 0x2ce93798);
        param_3[6] = uVar2;
        uVar2 = uVar2 ^ param_3[1];
        param_3[7] = uVar2;
        uVar2 = uVar2 ^ param_3[2];
        param_3[8] = uVar2;
        uVar2 = uVar2 ^ param_3[3];
        param_3[9] = uVar2;
        iVar1 = iVar1 + 1;
        if (iVar1 == 8) break;
        uVar2 = uVar2 ^ param_3[4];
        param_3[10] = uVar2;
        param_3[0xb] = uVar2 ^ uVar3;
        param_3 = param_3 + 6;
      }
    }
    else {
      param_3[6] = ((uint)param_1[0x19] << 0x10 | (uint)param_1[0x18] << 0x18 |
                   (uint)param_1[0x1a] << 8) ^ (uint)param_1[0x1b];
      param_3[7] = ((uint)param_1[0x1d] << 0x10 | (uint)param_1[0x1c] << 0x18 |
                   (uint)param_1[0x1e] << 8) ^ (uint)param_1[0x1f];
      if (param_2 == 0x100) {
        iVar1 = 0;
        while( true ) {
          uVar2 = param_3[7];
          uVar3 = *param_3 ^ *(uint *)(((uVar2 << 8) >> 0x18) * 4 + 0x2ce94bc0) & 0xff000000 ^
                  *(uint *)(((uVar2 << 0x10) >> 0x18) * 4 + 0x2ce94bc0) & 0xff0000 ^
                  *(uint *)((uVar2 & 0xff) * 4 + 0x2ce94bc0) & 0xff00 ^
                  (uint)*(byte *)((uVar2 >> 0x18) * 4 + 0x2ce94bc0) ^
                  *(uint *)(iVar1 * 4 + 0x2ce93798);
          param_3[8] = uVar3;
          uVar3 = uVar3 ^ param_3[1];
          param_3[9] = uVar3;
          uVar3 = uVar3 ^ param_3[2];
          param_3[10] = uVar3;
          uVar3 = uVar3 ^ param_3[3];
          param_3[0xb] = uVar3;
          iVar1 = iVar1 + 1;
          if (iVar1 == 7) break;
          uVar3 = param_3[4] ^ *(uint *)((uVar3 >> 0x18) * 4 + 0x2ce94bc0) & 0xff000000 ^
                  *(uint *)(((uVar3 << 8) >> 0x18) * 4 + 0x2ce94bc0) & 0xff0000 ^
                  *(uint *)(((uVar3 << 0x10) >> 0x18) * 4 + 0x2ce94bc0) & 0xff00 ^
                  (uint)*(byte *)((uVar3 & 0xff) * 4 + 0x2ce94bc0);
          param_3[0xc] = uVar3;
          uVar3 = uVar3 ^ param_3[5];
          param_3[0xd] = uVar3;
          uVar3 = uVar3 ^ param_3[6];
          param_3[0xe] = uVar3;
          param_3[0xf] = uVar3 ^ uVar2;
          param_3 = param_3 + 8;
        }
      }
    }
  }
  return 0;
}


