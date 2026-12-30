// FUN_0c2c15d6 @ 0xc2c15d6  (thumb)

undefined4 FUN_0c2c15d6(void)

{
  uint unaff_r4;
  int unaff_r5;
  int unaff_r6;
  int unaff_r7;
  
  do {
    FUN_0c2cae10();
    if (*(byte *)(unaff_r6 + 0x17c) < 9) {
      if (unaff_r4 <= *(uint *)(*(int *)(unaff_r7 + 0x20) + 0x18)) {
        *(uint *)(*(int *)(unaff_r7 + 0x20) + 0x18) = unaff_r4;
LAB_0c2c14aa:
        *(undefined4 *)(unaff_r5 + 0x28) = 0;
        return 1;
      }
    }
    else {
      FUN_0c2c2af0();
      if (unaff_r4 <= *(uint *)(*(int *)(unaff_r7 + 0x20) + 0x18)) {
        *(uint *)(*(int *)(unaff_r7 + 0x20) + 0x18) = unaff_r4;
        goto LAB_0c2c14aa;
      }
    }
    FUN_0c2be4d4();
  } while( true );
}


