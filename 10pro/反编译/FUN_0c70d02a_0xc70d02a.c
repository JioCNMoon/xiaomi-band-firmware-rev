// FUN_0c70d02a @ 0xc70d02a  (thumb)

byte FUN_0c70d02a(undefined4 param_1,undefined4 param_2,undefined4 param_3,byte param_4)

{
  uint uVar1;
  byte bVar2;
  uint uVar3;
  byte *unaff_r5;
  undefined4 *unaff_r6;
  int *unaff_r9;
  undefined1 *puVar4;
  undefined1 auStack_30 [4];
  byte bStack_2c;
  byte bStack_2b;
  byte bStack_2a;
  byte bStack_29;
  
  bStack_29 = param_4;
  bStack_2a = param_4;
  puVar4 = auStack_30;
  uVar1 = 0xe08547bd;
LAB_0c70d04e:
  do {
    while( true ) {
      while( true ) {
        while (uVar3 = uVar1, uVar3 == 0x9d60dd43) {
          uVar1 = 0x77cbe7af;
        }
        uVar1 = uVar3;
        if (uVar3 < 0x9d60dd44) break;
        if (uVar3 == 0xe08547bd) {
          uVar1 = 0x4447294b;
          if (((bStack_29 | bStack_2a) & 1) == 0) {
            uVar1 = 0xd1d5438a;
          }
        }
        else if (uVar3 < 0xe08547be) {
          if (uVar3 == 0xab45c147) {
            bStack_2c = *unaff_r5 & 1;
            uVar1 = 0xf8d9b915;
          }
          else if (uVar3 == 0xd1d5438a) {
            *(undefined4 *)(puVar4 + -8) = param_2;
            puVar4[-0x10] = (char)param_2;
            *(undefined4 *)(puVar4 + -0x18) = param_1;
            FUN_0c70b4b0(8,puVar4 + -0x10,1);
            puVar4 = puVar4 + -0x18;
            uVar1 = 0x4447294b;
          }
        }
        else if (uVar3 == 0xe8d4a0a7) {
          uVar1 = 0x58ccedef;
          if ((bStack_2b & 1) != 0) {
            uVar1 = 0x9d60dd43;
          }
        }
        else if (uVar3 == 0xf8d9b915) {
          return bStack_2c & 1;
        }
      }
      if (uVar3 != 0x58ccedef) break;
      *unaff_r5 = 0;
LAB_0c70d06e:
      uVar1 = 0x35c6dc68;
    }
    uVar1 = 0xab45c147;
    if (uVar3 < 0x58ccedf0) {
      if (uVar3 != 0x35c6dc68) {
        if (uVar3 == 0x4447294b) {
          unaff_r5 = puVar4 + -8;
          unaff_r9 = (int *)(puVar4 + -0x10);
          unaff_r6 = (undefined4 *)(puVar4 + -0x18);
          puVar4[-0x20] = (char)param_2;
          *(undefined4 *)(puVar4 + -0x10) = param_1;
          *(undefined4 *)(puVar4 + -0x18) = param_2;
          bVar2 = FUN_0c70b4b0(8,puVar4 + -0x20,1);
          bStack_2b = bVar2 & 1;
          puVar4 = puVar4 + -0x20;
          uVar1 = 0xe8d4a0a7;
        }
        else {
          uVar1 = uVar3;
          if (uVar3 == 0xa210b55) goto LAB_0c70d06e;
        }
      }
      goto LAB_0c70d04e;
    }
    if ((uVar3 != 0x5d4a13f0) && (uVar1 = uVar3, uVar3 == 0x77cbe7af)) {
      *(undefined4 *)(*unaff_r9 + 4) = *unaff_r6;
      *unaff_r5 = 1;
      uVar1 = 0xa210b55;
    }
  } while( true );
}


