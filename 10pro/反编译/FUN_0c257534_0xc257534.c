// FUN_0c257534 @ 0xc257534  (thumb)

undefined4 FUN_0c257534(void)

{
  int iVar1;
  int unaff_r4;
  int unaff_r5;
  int unaff_r6;
  int unaff_r7;
  undefined4 unaff_r8;
  
  do {
    FUN_0c249610(unaff_r4,*(undefined4 *)(unaff_r4 + 0x70));
    *(undefined4 *)(unaff_r4 + 0x70) = unaff_r8;
    *(char *)(unaff_r4 + 0x74) = (char)unaff_r8;
    *(undefined4 *)(unaff_r4 + 0x800) = unaff_r8;
    *(undefined4 *)(unaff_r4 + 0x78) = unaff_r8;
    unaff_r4 = unaff_r6;
    while( true ) {
      if (unaff_r4 == 0) {
        FUN_0c23a510(unaff_r5 + 0x90);
        FUN_0c24873c(unaff_r5 + 0x74,unaff_r7 + 4);
        iVar1 = FUN_0c248750(unaff_r7 + 4);
        while (iVar1 != 0) {
          FUN_0c2485c8(*(undefined4 *)(iVar1 + 0xc));
          iVar1 = FUN_0c248750(unaff_r7 + 4);
        }
        FUN_0c2485c8(unaff_r5 + 0x74);
        FUN_0c239f9c(unaff_r5 + 0x90);
        FUN_0c2485c8(unaff_r5 + 0x54);
        FUN_0c0f9e48(*(undefined4 *)(unaff_r5 + 0x104));
        FUN_0c0f9e48(*(undefined4 *)(unaff_r5 + 0x108));
        FUN_0c26c96c(*(undefined4 *)(unaff_r5 + 0x70));
        (*pcRam200c9aec)();
        return 0;
      }
      unaff_r6 = *(int *)(unaff_r4 + 0x10);
      if (((*(byte *)(unaff_r4 + 0xce1) & 8) == 0) && (*(int *)(unaff_r4 + 0x18) != 0)) {
        FUN_0c25706c(unaff_r4,*(byte *)(unaff_r4 + 0xce1) & 8,1);
      }
      if (*(char *)(unaff_r4 + 0x74) == '\x01') break;
      *(undefined4 *)(unaff_r4 + 0x800) = unaff_r8;
      *(undefined4 *)(unaff_r4 + 0x78) = unaff_r8;
      unaff_r4 = unaff_r6;
    }
  } while( true );
}


