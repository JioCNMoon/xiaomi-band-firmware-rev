// FUN_0c70b254 @ 0xc70b254  (thumb)

byte FUN_0c70b254(void)

{
  byte bVar1;
  byte in_r3;
  uint uVar2;
  undefined4 unaff_r4;
  uint unaff_r5;
  uint unaff_r6;
  int unaff_r7;
  uint unaff_r8;
  byte *unaff_r9;
  undefined4 unaff_r10;
  
  do {
    uVar2 = 0x2888f059;
    if ((in_r3 & 1) == 0) {
      uVar2 = unaff_r5;
    }
LAB_0c70b200:
    do {
      while( true ) {
        while( true ) {
          if (uVar2 != unaff_r5) break;
          *(undefined4 *)((int)register0x00000054 + -0x10) = unaff_r10;
          *(undefined4 *)((int)register0x00000054 + -8) = unaff_r4;
          *(undefined4 *)((int)register0x00000054 + -0x18) = 8;
          FUN_0c70b018();
          register0x00000054 = (BADSPACEBASE *)((int)register0x00000054 + -0x18);
          uVar2 = 0x2888f059;
        }
        if (uVar2 <= unaff_r5) break;
        if (uVar2 == unaff_r6) {
          uVar2 = 0x853bc0f5;
          if ((*(byte *)(unaff_r7 + 5) & 1) == 0) {
            uVar2 = 0xb3605f08;
          }
        }
        else if (unaff_r6 < uVar2) {
          if (uVar2 == 0xc6078136) {
            *unaff_r9 = 1;
            uVar2 = 0x4d6adbce;
          }
        }
        else if (uVar2 == 0x853bc0f5) {
          uVar2 = 0xc6078136;
        }
        else if (uVar2 == 0xb3605f08) {
          *unaff_r9 = 0;
LAB_0c70b274:
          uVar2 = 0x266cfcb9;
        }
      }
      if (uVar2 == 0x4d6adbce) goto LAB_0c70b274;
      if (uVar2 < 0x4d6adbcf) {
        if (uVar2 == 0x266cfcb9) {
          return *unaff_r9 & 1;
        }
        if (uVar2 == 0x2888f059) {
          unaff_r9 = (byte *)((int)register0x00000054 + -8);
          *(undefined4 *)((int)register0x00000054 + -0x18) = unaff_r10;
          *(undefined4 *)((int)register0x00000054 + -0x10) = unaff_r4;
          *(undefined4 *)((int)register0x00000054 + -0x20) = 8;
          bVar1 = FUN_0c70b018();
          *(byte *)(unaff_r7 + 5) = bVar1 & 1;
          register0x00000054 = (BADSPACEBASE *)((int)register0x00000054 + -0x20);
          uVar2 = unaff_r6;
        }
        goto LAB_0c70b200;
      }
    } while (uVar2 != unaff_r8);
    in_r3 = *(byte *)(unaff_r7 + 7) ^ *(byte *)(unaff_r7 + 6) |
            *(byte *)(unaff_r7 + 7) & *(byte *)(unaff_r7 + 6);
  } while( true );
}


