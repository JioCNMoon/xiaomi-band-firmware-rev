// FUN_0c693670 @ 0xc693670  (thumb)

undefined4 FUN_0c693670(void)

{
  short sVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  int in_r3;
  int unaff_r4;
  int unaff_r6;
  undefined1 unaff_r7;
  int iStack00000000;
  
  do {
    if (in_r3 == 2) goto LAB_0c69362c;
    do {
      iStack00000000 = (int)*(short *)(unaff_r4 + 0x60);
      iVar3 = FUN_0c692f90();
      if (iVar3 == -1) {
        return 0xffffff19;
      }
LAB_0c69362c:
      do {
        sVar1 = *(short *)(unaff_r4 + 0x17e);
        if (sVar1 < 2) {
          if (sVar1 == 1) goto LAB_0c693662;
        }
        else {
          puVar2 = (undefined4 *)(unaff_r4 + 0x114);
          puVar5 = (undefined4 *)(unaff_r4 + 0x13c);
          do {
            puVar4 = puVar5 + 1;
            *puVar2 = *puVar5;
            puVar2 = puVar2 + 1;
            puVar5 = puVar4;
          } while (puVar4 != (undefined4 *)(unaff_r4 + 0x164));
          puVar2 = (undefined4 *)(unaff_r4 + 0xec);
          puVar5 = (undefined4 *)(unaff_r4 + 0x100);
          do {
            puVar4 = puVar5 + 1;
            *puVar2 = *puVar5;
            puVar2 = puVar2 + 1;
            puVar5 = puVar4;
          } while (puVar4 != (undefined4 *)(unaff_r4 + 0x114));
LAB_0c693662:
          *(short *)(unaff_r4 + 0x17e) = sVar1 + -1;
        }
        if (*(char *)(unaff_r4 + 0x62) == '\x01') {
          unaff_r7 = 1;
        }
        unaff_r6 = (int)(short)((short)unaff_r6 + 0x100);
        if ((int)*(short *)(unaff_r4 + 0x54) + (int)*(short *)(unaff_r4 + 0x8f8) <= unaff_r6) {
          *(undefined1 *)(unaff_r4 + 0x62) = unaff_r7;
          return 0;
        }
        iStack00000000 = (int)*(short *)(unaff_r4 + 0x2ec);
        iVar3 = FUN_0c693d5c();
        if (iVar3 == -1) {
          return 0xffffff1a;
        }
        in_r3 = (int)*(short *)(unaff_r4 + 0x4c);
      } while (2 < in_r3);
    } while (*(short *)(unaff_r4 + 0x2ec) == 0);
  } while( true );
}


