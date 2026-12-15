// FUN_0ca76d7c @ 0xca76d7c  (thumb)

uint FUN_0ca76d7c(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5,uint param_6,undefined4 param_7,undefined4 param_8,byte *param_9
                 ,uint param_10)

{
  byte bVar1;
  uint uVar2;
  undefined1 auStack_2c [4];
  byte bStack_28;
  byte bStack_27;
  byte bStack_26;
  byte bStack_25;
  byte bStack_24;
  byte bStack_23;
  byte bStack_22;
  byte bStack_21;
  byte bStack_20;
  byte bStack_1f;
  byte bStack_1e;
  byte bStack_1d;
  byte bStack_1c;
  byte bStack_1b;
  byte bStack_1a;
  byte bStack_19;
  
  uVar2 = FUN_0ca76128(param_1,0);
  if (uVar2 == 0) {
    if ((((param_10 == 2) || (0x10 < param_10)) || ((int)(param_10 << 0x1f) < 0)) ||
       (0xfeff < param_6)) {
      uVar2 = 0xfffffff3;
    }
    else {
      *(undefined4 *)(param_1 + 0x70) = 0;
      *(uint *)(param_1 + 0x68) = param_6;
      *(uint *)(param_1 + 0x6c) = param_10;
      *(undefined4 *)(param_1 + 100) = param_2;
      *(uint *)(param_1 + 0x78) = *(uint *)(param_1 + 0x78) | 2;
      uVar2 = FUN_0ca75d20(param_1);
      if ((uVar2 == 0) && (uVar2 = FUN_0ca762c0(param_1,param_5,param_6), uVar2 == 0)) {
        uVar2 = FUN_0ca765e0(param_1,param_7,param_2,param_8,param_2,auStack_2c);
        if ((uVar2 == 0) &&
           ((uVar2 = FUN_0ca76bf0(param_1,&bStack_28,param_10), uVar2 == 0 && (param_10 != 0)))) {
          uVar2 = (uint)(bStack_28 ^ *param_9);
          if (param_10 != 1) {
            bVar1 = bStack_28 ^ *param_9 | bStack_27 ^ param_9[1] | param_9[2] ^ bStack_26;
            uVar2 = (uint)bVar1;
            if (param_10 != 3) {
              bVar1 = bVar1 | param_9[3] ^ bStack_25;
              uVar2 = (uint)bVar1;
              if (param_10 != 4) {
                bVar1 = bVar1 | param_9[4] ^ bStack_24;
                uVar2 = (uint)bVar1;
                if (param_10 != 5) {
                  bVar1 = bVar1 | param_9[5] ^ bStack_23;
                  uVar2 = (uint)bVar1;
                  if (param_10 != 6) {
                    bVar1 = bVar1 | param_9[6] ^ bStack_22;
                    uVar2 = (uint)bVar1;
                    if (param_10 != 7) {
                      bVar1 = bVar1 | param_9[7] ^ bStack_21;
                      uVar2 = (uint)bVar1;
                      if (param_10 != 8) {
                        bVar1 = bVar1 | param_9[8] ^ bStack_20;
                        uVar2 = (uint)bVar1;
                        if (param_10 != 9) {
                          bVar1 = bVar1 | param_9[9] ^ bStack_1f;
                          uVar2 = (uint)bVar1;
                          if (param_10 != 10) {
                            bVar1 = bVar1 | param_9[10] ^ bStack_1e;
                            uVar2 = (uint)bVar1;
                            if (param_10 != 0xb) {
                              bVar1 = bVar1 | param_9[0xb] ^ bStack_1d;
                              uVar2 = (uint)bVar1;
                              if (param_10 != 0xc) {
                                bVar1 = bVar1 | param_9[0xc] ^ bStack_1c;
                                uVar2 = (uint)bVar1;
                                if (param_10 != 0xd) {
                                  bVar1 = bVar1 | param_9[0xd] ^ bStack_1b;
                                  uVar2 = (uint)bVar1;
                                  if (param_10 != 0xe) {
                                    bVar1 = bVar1 | param_9[0xe] ^ bStack_1a;
                                    uVar2 = (uint)bVar1;
                                    if (param_10 == 0x10) {
                                      uVar2 = (uint)(byte)(bVar1 | param_9[0xf] ^ bStack_19);
                                    }
                                  }
                                }
                              }
                            }
                          }
                        }
                      }
                    }
                  }
                }
              }
            }
          }
          if (uVar2 != 0) {
            FUN_0ca87d4c(param_8,param_2);
            uVar2 = 0xfffffff1;
          }
        }
      }
    }
  }
  return uVar2;
}


