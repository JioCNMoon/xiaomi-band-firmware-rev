// FUN_0c1f9d54 @ 0xc1f9d54  (thumb)

undefined8 FUN_0c1f9d54(void)

{
  int iVar1;
  int extraout_r1;
  int in_r3;
  undefined4 unaff_r6;
  int unaff_r7;
  int unaff_r8;
  int unaff_r9;
  int unaff_r10;
  
  do {
    unaff_r9 = unaff_r9 + 1;
    if (in_r3 < 0) {
LAB_0c1fa3a8:
      FUN_0c1b8294();
      unaff_r6 = 0;
      *(undefined4 *)(unaff_r7 + 0x14) = 6;
LAB_0c1f9cf4:
      return CONCAT44(*(undefined4 *)(unaff_r7 + 0x14),unaff_r6);
    }
    if (unaff_r9 == unaff_r10) goto LAB_0c1f9cf4;
    iVar1 = peripheral();
    if (iVar1 != 0) goto LAB_0c1fa3a8;
    FUN_0c1f9b9c();
    iVar1 = *(int *)(unaff_r7 + 0x20);
    if (extraout_r1 == 6) {
      if (0xd3 < iVar1) {
        FUN_0c1b64b4(*(undefined4 *)(unaff_r8 + 0x10),iVar1);
      }
      goto LAB_0c1fa3a8;
    }
    in_r3 = FUN_0c1c8f68();
    if (0xd3 < iVar1) {
      *(int *)(unaff_r7 + 0x10) = in_r3;
      FUN_0c1b64b4(*(undefined4 *)(unaff_r8 + 0x10),iVar1);
      in_r3 = *(int *)(unaff_r7 + 0x10);
    }
  } while( true );
}


