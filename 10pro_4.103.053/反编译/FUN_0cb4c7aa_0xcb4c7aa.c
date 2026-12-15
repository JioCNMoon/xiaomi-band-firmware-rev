// FUN_0cb4c7aa @ 0xcb4c7aa  (thumb)

byte FUN_0cb4c7aa(undefined4 param_1,undefined4 param_2,undefined4 param_3,byte param_4)

{
  uint uVar1;
  byte bVar2;
  uint uVar3;
  byte *unaff_r8;
  undefined1 *puVar4;
  undefined1 auStack_30 [4];
  byte bStack_2c;
  byte bStack_2b;
  byte bStack_2a;
  byte bStack_29;
  
  bStack_29 = param_4;
  bStack_2a = param_4;
  puVar4 = auStack_30;
  uVar1 = 0xc4490b1d;
LAB_0cb4c7d2:
  do {
    while (uVar3 = uVar1, uVar3 == 0xa6520a38) {
LAB_0cb4c806:
      uVar1 = 0x1b0bce90;
    }
    uVar1 = uVar3;
    if (0xa6520a38 < uVar3) {
      uVar1 = 0xaaa42984;
      if (uVar3 != 0xeaac6309) {
        if (uVar3 < 0xeaac630a) {
          if (uVar3 == 0xc4490b1d) {
            uVar1 = 0x377a1831;
            if (((bStack_29 | bStack_2a) & 1) != 0) {
              uVar1 = 0xf2ecedff;
            }
          }
          else if (uVar3 == 0xc62e89f1) {
            uVar1 = 0xfe4b3a5f;
            if ((bStack_2b & 1) == 0) {
              uVar1 = 0xeaac6309;
            }
          }
          else {
            uVar1 = uVar3;
            if (uVar3 == 0xaaa42984) {
              *unaff_r8 = 0;
              uVar1 = 0x6181de29;
            }
          }
        }
        else if (uVar3 == 0xf2ecedff) {
          unaff_r8 = puVar4 + -8;
          *(undefined4 *)(puVar4 + -0x10) = param_1;
          *(undefined4 *)(puVar4 + -0x18) = param_2;
          *(undefined4 *)(puVar4 + -0x20) = param_3;
          bVar2 = FUN_0cb4c470(param_1,param_2,param_3);
          bStack_2b = bVar2 & 1;
          puVar4 = puVar4 + -0x20;
          uVar1 = 0xc62e89f1;
        }
        else {
          uVar1 = uVar3;
          if (uVar3 == 0xfe4b3a5f) {
            uVar1 = 0x6a89991a;
          }
        }
      }
      goto LAB_0cb4c7d2;
    }
    if (uVar3 == 0x377a1831) {
      *(undefined4 *)(puVar4 + -8) = param_1;
      *(undefined4 *)(puVar4 + -0x10) = param_2;
      *(undefined4 *)(puVar4 + -0x18) = param_3;
      FUN_0cb4c470(param_1,param_2,param_3);
      puVar4 = puVar4 + -0x18;
      uVar1 = 0xf2ecedff;
    }
    else if (uVar3 < 0x377a1832) {
      if (uVar3 == 0x1b0bce90) {
        bStack_2c = *unaff_r8 & 1;
        uVar1 = 0x188bf16d;
      }
      else {
        if (uVar3 == 0x2d4231e3) goto LAB_0cb4c81e;
        if (uVar3 == 0x188bf16d) {
          return bStack_2c & 1;
        }
      }
    }
    else if (uVar3 == 0x6a89991a) {
      *unaff_r8 = 1;
      uVar1 = 0x2d4231e3;
    }
    else {
      if (uVar3 == 0x8a30fbd6) goto LAB_0cb4c806;
      if (uVar3 == 0x6181de29) {
LAB_0cb4c81e:
        uVar1 = 0xa6520a38;
      }
    }
  } while( true );
}


