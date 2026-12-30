// FUN_0c693634 @ 0xc693634  (thumb)

undefined4 FUN_0c693634(void)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  int in_r3;
  int unaff_r4;
  int unaff_r6;
  undefined1 unaff_r7;
  int iStack00000000;
  
code_r0x0c693634:
  puVar2 = (undefined4 *)(unaff_r4 + 0x114);
  puVar4 = (undefined4 *)(unaff_r4 + 0x13c);
  do {
    puVar3 = puVar4 + 1;
    *puVar2 = *puVar4;
    puVar2 = puVar2 + 1;
    puVar4 = puVar3;
  } while (puVar3 != (undefined4 *)(unaff_r4 + 0x164));
  puVar2 = (undefined4 *)(unaff_r4 + 0xec);
  puVar4 = (undefined4 *)(unaff_r4 + 0x100);
  do {
    puVar3 = puVar4 + 1;
    *puVar2 = *puVar4;
    puVar2 = puVar2 + 1;
    puVar4 = puVar3;
  } while (puVar3 != (undefined4 *)(unaff_r4 + 0x114));
  do {
    *(short *)(unaff_r4 + 0x17e) = (short)in_r3 + -1;
    do {
      if (*(char *)(unaff_r4 + 0x62) == '\x01') {
        unaff_r7 = 1;
      }
      unaff_r6 = (int)(short)((short)unaff_r6 + 0x100);
      if ((int)*(short *)(unaff_r4 + 0x54) + (int)*(short *)(unaff_r4 + 0x8f8) <= unaff_r6) {
        *(undefined1 *)(unaff_r4 + 0x62) = unaff_r7;
        return 0;
      }
      iStack00000000 = (int)*(short *)(unaff_r4 + 0x2ec);
      iVar1 = FUN_0c693d5c();
      if (iVar1 == -1) {
        return 0xffffff1a;
      }
      if ((*(short *)(unaff_r4 + 0x4c) < 3) &&
         ((*(short *)(unaff_r4 + 0x2ec) == 0 || (*(short *)(unaff_r4 + 0x4c) != 2)))) {
        iStack00000000 = (int)*(short *)(unaff_r4 + 0x60);
        iVar1 = FUN_0c692f90();
        if (iVar1 == -1) {
          return 0xffffff19;
        }
      }
      in_r3 = (int)*(short *)(unaff_r4 + 0x17e);
      if (1 < in_r3) goto code_r0x0c693634;
    } while (in_r3 != 1);
  } while( true );
}


