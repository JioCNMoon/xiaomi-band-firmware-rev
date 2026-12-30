// FUN_0c70b1d6 @ 0xc70b1d6  (thumb)

byte FUN_0c70b1d6(undefined4 param_1,undefined4 param_2,undefined4 param_3,byte param_4)

{
  byte bVar1;
  uint uVar2;
  byte *unaff_r9;
  undefined1 *puVar3;
  undefined1 auStack_30 [5];
  byte bStack_2b;
  byte bStack_2a;
  byte bStack_29;
  
  bStack_29 = param_4;
  bStack_2a = param_4;
  puVar3 = auStack_30;
  uVar2 = 0x61cc6f85;
LAB_0c70b200:
  do {
    while( true ) {
      while (uVar2 == 0x744f373e) {
        *(undefined4 *)(puVar3 + -0x10) = param_2;
        *(undefined4 *)(puVar3 + -8) = param_1;
        *(undefined4 *)(puVar3 + -0x18) = 8;
        FUN_0c70b018(param_1,param_2);
        puVar3 = puVar3 + -0x18;
        uVar2 = 0x2888f059;
      }
      if (0x744f373e < uVar2) break;
      if (uVar2 == 0x4d6adbce) {
LAB_0c70b274:
        uVar2 = 0x266cfcb9;
      }
      else if (uVar2 < 0x4d6adbcf) {
        if (uVar2 == 0x266cfcb9) {
          return *unaff_r9 & 1;
        }
        if (uVar2 == 0x2888f059) {
          unaff_r9 = puVar3 + -8;
          *(undefined4 *)(puVar3 + -0x18) = param_2;
          *(undefined4 *)(puVar3 + -0x10) = param_1;
          *(undefined4 *)(puVar3 + -0x20) = 8;
          bVar1 = FUN_0c70b018(param_1,param_2);
          bStack_2b = bVar1 & 1;
          puVar3 = puVar3 + -0x20;
          uVar2 = 0xb8d26167;
        }
      }
      else if ((uVar2 == 0x61cc6f85) &&
              (uVar2 = 0x2888f059, ((bStack_29 ^ bStack_2a | bStack_29 & bStack_2a) & 1) == 0)) {
        uVar2 = 0x744f373e;
      }
    }
    if (uVar2 != 0xb8d26167) {
      if (uVar2 < 0xb8d26168) {
        if (uVar2 == 0x853bc0f5) {
          uVar2 = 0xc6078136;
        }
        else if (uVar2 == 0xb3605f08) {
          *unaff_r9 = 0;
          goto LAB_0c70b274;
        }
      }
      else if (uVar2 == 0xc6078136) {
        *unaff_r9 = 1;
        uVar2 = 0x4d6adbce;
      }
      goto LAB_0c70b200;
    }
    uVar2 = 0x853bc0f5;
    if ((bStack_2b & 1) == 0) {
      uVar2 = 0xb3605f08;
    }
  } while( true );
}


