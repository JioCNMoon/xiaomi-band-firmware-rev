// FUN_0c8fbe2c @ 0xc8fbe2c  (thumb)

undefined4 FUN_0c8fbe2c(undefined4 param_1,uint param_2,undefined4 param_3,uint param_4)

{
  int *unaff_r4;
  int unaff_r5;
  int *unaff_r6;
  uint in_r12;
  
  do {
    if (param_2 != param_4) {
      return param_1;
    }
    while( true ) {
      unaff_r4 = (int *)*unaff_r4;
      if (unaff_r4 == (int *)0x0) {
        return param_1;
      }
      param_4 = in_r12 & unaff_r4[1];
      if (unaff_r4[1] != 0xb1) break;
      if (unaff_r4[2] == 0xb1) {
        if (*(char *)(unaff_r4 + 3) != '\x01') {
          return param_1;
        }
        *unaff_r6 = (unaff_r4[4] * unaff_r5 + 0x32) / 100;
        return 1;
      }
    }
  } while( true );
}


