//  @ 0xc39ee18  (thumb)

void FUN_0c39ee18(int *param_1,undefined4 param_2,undefined4 param_3,int param_4)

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
    iVar1 = (**(code **)(param_4 + 0xcc))(param_1);
    if (iVar1 != 0) {
      func_0x0c3ef868(unaff_r5[0x8b]);
    }
    func_0x0c38ec46(unaff_r5);
    func_0x0c4690dc(unaff_r5[0x8b]);
    func_0x0c38ec3c(unaff_r5);
    while( true ) {
      unaff_r10 = *(int *)(unaff_r10 + 4);
      unaff_r9 = unaff_r9 + 1;
      if (unaff_r10 == unaff_r11) {
        return;
      }
      param_1 = *(int **)(*(int *)(unaff_r4 + 0x24c) + *(int *)(unaff_r10 + 8) * 4);
      if (*(char *)(unaff_r4 + 0x2ac) == '\0') {
        unaff_r6 = unaff_r7[2] * unaff_r9;
      }
      else {
        unaff_r8 = unaff_r7[3] * unaff_r9;
      }
      func_0x0c1baf42(param_1[5],(int)(short)unaff_r6,(int)(short)unaff_r8);
      if (*(char *)(unaff_r4 + 0x26c) != '\0') break;
      param_1[0x2c] = unaff_r6;
      param_1[0x2d] = unaff_r8;
    }
    *unaff_r7 = unaff_r6;
    unaff_r7[1] = unaff_r8;
    func_0x0c418628(param_1);
    param_4 = *param_1;
    unaff_r5 = param_1;
  } while( true );
}


