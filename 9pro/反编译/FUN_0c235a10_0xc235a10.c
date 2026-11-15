//  @ 0xc235a10  (thumb)

undefined4 FUN_0c235a10(void)

{
  int in_r3;
  int *unaff_r4;
  int unaff_r5;
  int *unaff_r6;
  undefined4 unaff_r8;
  char in_ZR;
  
  do {
    if (in_ZR != '\0') {
LAB_0c2359cc:
      *(int *)(unaff_r5 + 100) = in_r3;
      *(int *)(unaff_r5 + 0x68) = unaff_r6[0x27];
      *(undefined4 *)(unaff_r5 + 0x6c) = unaff_r8;
      *(int *)(unaff_r6[0x27] + 4) = unaff_r5 + 0x68;
      unaff_r6[0x27] = unaff_r5 + 0x68;
      *unaff_r6 = *unaff_r6 + 1;
      func_0x0c3b7478(0x2c68a7c3,0x2c68a7a6,0x200c90dc,4);
      FUN_0c22ecc4(*(undefined4 *)(unaff_r5 + 100));
      func_0x0c3b7478(0x2c68a7c3,0x200c90e0);
      return 0;
    }
    unaff_r4 = unaff_r4 + 1;
    if (*unaff_r4 != 0xaa) {
      unaff_r6[in_r3 + 0x1d] = 0xaa;
      goto LAB_0c2359cc;
    }
    in_r3 = in_r3 + 1;
    in_ZR = in_r3 == 10;
  } while( true );
}


