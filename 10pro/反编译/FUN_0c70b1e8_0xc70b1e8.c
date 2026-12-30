// FUN_0c70b1e8 @ 0xc70b1e8  (thumb)

byte FUN_0c70b1e8(void)

{
  byte bVar1;
  uint in_r3;
  uint uVar2;
  undefined4 unaff_r4;
  int unaff_r7;
  byte *unaff_r9;
  undefined4 unaff_r10;
  undefined1 *puVar3;
  
  puVar3 = (undefined1 *)register0x00000054;
  uVar2 = in_r3;
LAB_0c70b200:
  do {
    while( true ) {
      while (uVar2 == 0x744f373e) {
        *(undefined4 *)(puVar3 + -0x10) = unaff_r10;
        *(undefined4 *)(puVar3 + -8) = unaff_r4;
        *(undefined4 *)(puVar3 + -0x18) = 8;
        FUN_0c70b018();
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
          *(undefined4 *)(puVar3 + -0x18) = unaff_r10;
          *(undefined4 *)(puVar3 + -0x10) = unaff_r4;
          *(undefined4 *)(puVar3 + -0x20) = 8;
          bVar1 = FUN_0c70b018();
          *(byte *)(unaff_r7 + 5) = bVar1 & 1;
          puVar3 = puVar3 + -0x20;
          uVar2 = 0xb8d26167;
        }
      }
      else if ((uVar2 == in_r3) &&
              (uVar2 = 0x2888f059,
              ((*(byte *)(unaff_r7 + 7) ^ *(byte *)(unaff_r7 + 6) |
               *(byte *)(unaff_r7 + 7) & *(byte *)(unaff_r7 + 6)) & 1) == 0)) {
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
    if ((*(byte *)(unaff_r7 + 5) & 1) == 0) {
      uVar2 = 0xb3605f08;
    }
  } while( true );
}


