// FUN_0c70b228 @ 0xc70b228  (thumb)

byte FUN_0c70b228(undefined4 param_1,undefined4 *param_2,undefined4 *param_3)

{
  byte bVar1;
  uint uVar2;
  undefined4 unaff_r4;
  uint unaff_r5;
  uint unaff_r6;
  int unaff_r7;
  uint unaff_r8;
  byte *unaff_r9;
  undefined4 unaff_r10;
  undefined1 *puVar3;
  
  do {
    *param_2 = unaff_r4;
    *param_3 = 8;
    bVar1 = FUN_0c70b018();
    *(byte *)(unaff_r7 + 5) = bVar1 & 1;
    puVar3 = (undefined1 *)register0x00000054;
    uVar2 = unaff_r6;
LAB_0c70b200:
    do {
      while( true ) {
        while( true ) {
          if (uVar2 != unaff_r5) break;
          *(undefined4 *)(puVar3 + -0x10) = unaff_r10;
          *(undefined4 *)(puVar3 + -8) = unaff_r4;
          *(undefined4 *)(puVar3 + -0x18) = 8;
          FUN_0c70b018();
          puVar3 = puVar3 + -0x18;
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
      if (0x4d6adbce < uVar2) {
        if ((uVar2 == unaff_r8) &&
           (uVar2 = 0x2888f059,
           ((*(byte *)(unaff_r7 + 7) ^ *(byte *)(unaff_r7 + 6) |
            *(byte *)(unaff_r7 + 7) & *(byte *)(unaff_r7 + 6)) & 1) == 0)) {
          uVar2 = unaff_r5;
        }
        goto LAB_0c70b200;
      }
      if (uVar2 == 0x266cfcb9) {
        return *unaff_r9 & 1;
      }
    } while (uVar2 != 0x2888f059);
    unaff_r9 = puVar3 + -8;
    param_2 = (undefined4 *)(puVar3 + -0x10);
    register0x00000054 = (BADSPACEBASE *)(puVar3 + -0x20);
    param_3 = (undefined4 *)(puVar3 + -0x20);
    *(undefined4 *)(puVar3 + -0x18) = unaff_r10;
  } while( true );
}


