// FUN_0c194120 @ 0xc194120  (FUN_0c3a2658)

uint FUN_0c194120(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
         undefined4 param_5,undefined4 param_6,byte *param_7,int param_8,undefined4 param_9,
         undefined4 param_10)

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
  
  uVar2 = func_0x0c1939bc(param_1,0);
  if ((uVar2 == 0) && (uVar2 = func_0x0c193b18(param_1,param_5,param_6), uVar2 == 0)) {
    uVar2 = func_0x0c193cb0(param_1,param_9,param_2,param_10,param_2,auStack_2c);
    if (uVar2 == 0) {
      uVar2 = func_0x0c193f34(param_1,0,0,auStack_2c,&bStack_28,param_8);
      if ((uVar2 == 0) && (param_8 != 0)) {
        uVar2 = (uint)(bStack_28 ^ *param_7);
        if (param_8 != 1) {
          bVar1 = bStack_28 ^ *param_7 | bStack_27 ^ param_7[1];
          uVar2 = (uint)bVar1;
          if (param_8 != 2) {
            bVar1 = bVar1 | param_7[2] ^ bStack_26;
            uVar2 = (uint)bVar1;
            if (param_8 != 3) {
              bVar1 = bVar1 | param_7[3] ^ bStack_25;
              uVar2 = (uint)bVar1;
              if (param_8 != 4) {
                bVar1 = bVar1 | param_7[4] ^ bStack_24;
                uVar2 = (uint)bVar1;
                if (param_8 != 5) {
                  bVar1 = bVar1 | param_7[5] ^ bStack_23;
                  uVar2 = (uint)bVar1;
                  if (param_8 != 6) {
                    bVar1 = bVar1 | param_7[6] ^ bStack_22;
                    uVar2 = (uint)bVar1;
                    if (param_8 != 7) {
                      bVar1 = bVar1 | param_7[7] ^ bStack_21;
                      uVar2 = (uint)bVar1;
                      if (param_8 != 8) {
                        bVar1 = bVar1 | param_7[8] ^ bStack_20;
                        uVar2 = (uint)bVar1;
                        if (param_8 != 9) {
                          bVar1 = bVar1 | param_7[9] ^ bStack_1f;
                          uVar2 = (uint)bVar1;
                          if (param_8 != 10) {
                            bVar1 = bVar1 | param_7[10] ^ bStack_1e;
                            uVar2 = (uint)bVar1;
                            if (param_8 != 0xb) {
                              bVar1 = bVar1 | param_7[0xb] ^ bStack_1d;
                              uVar2 = (uint)bVar1;
                              if (param_8 != 0xc) {
                                bVar1 = bVar1 | param_7[0xc] ^ bStack_1c;
                                uVar2 = (uint)bVar1;
                                if (param_8 != 0xd) {
                                  bVar1 = bVar1 | param_7[0xd] ^ bStack_1b;
                                  uVar2 = (uint)bVar1;
                                  if (param_8 != 0xe) {
                                    bVar1 = bVar1 | param_7[0xe] ^ bStack_1a;
                                    uVar2 = (uint)bVar1;
                                    if (param_8 != 0xf) {
                                      uVar2 = (uint)(byte)(bVar1 | param_7[0xf] ^ bStack_19);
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
        }
        if (uVar2 != 0) {
          func_0x0c1996f0(param_10,param_2);
          uVar2 = 0xffffffee;
        }
      }
    }
  }
  return uVar2;
}


