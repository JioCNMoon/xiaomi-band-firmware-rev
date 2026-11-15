//  @ 0xc39ee38  (thumb)

void FUN_0c39ee38(void)

{
  int iVar1;
  int unaff_r4;
  int *unaff_r5;
  int unaff_r6;
  int *unaff_r7;
  int unaff_r8;
  int unaff_r9;
  int unaff_r10;
  int unaff_r11;
  
  do {
    func_0x0c38ec3c(unaff_r5);
    while( true ) {
      unaff_r10 = *(int *)(unaff_r10 + 4);
      unaff_r9 = unaff_r9 + 1;
      if (unaff_r10 == unaff_r11) {
        return;
      }
      unaff_r5 = *(int **)(*(int *)(unaff_r4 + 0x24c) + *(int *)(unaff_r10 + 8) * 4);
      if (*(char *)(unaff_r4 + 0x2ac) == '\0') {
        unaff_r6 = unaff_r7[2] * unaff_r9;
      }
      else {
        unaff_r8 = unaff_r7[3] * unaff_r9;
      }
      func_0x0c1baf42(unaff_r5[5],(int)(short)unaff_r6,(int)(short)unaff_r8);
      if (*(char *)(unaff_r4 + 0x26c) != '\0') break;
      unaff_r5[0x2c] = unaff_r6;
      unaff_r5[0x2d] = unaff_r8;
    }
    *unaff_r7 = unaff_r6;
    unaff_r7[1] = unaff_r8;
    func_0x0c418628(unaff_r5);
    iVar1 = (**(code **)(*unaff_r5 + 0xcc))(unaff_r5);
    if (iVar1 != 0) {
      func_0x0c3ef868(unaff_r5[0x8b]);
    }
    func_0x0c38ec46(unaff_r5);
    func_0x0c4690dc(unaff_r5[0x8b]);
  } while( true );
}


