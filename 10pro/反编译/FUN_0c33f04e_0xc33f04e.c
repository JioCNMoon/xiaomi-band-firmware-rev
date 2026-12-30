// FUN_0c33f04e @ 0xc33f04e  (thumb)

undefined4 FUN_0c33f04e(undefined4 param_1)

{
  int iVar1;
  int unaff_r5;
  int unaff_r7;
  
  do {
    FUN_0c135d0c(param_1);
    if (unaff_r5 == 1) {
      return 0xffffffed;
    }
    unaff_r5 = 1;
    iVar1 = FUN_0c340bac();
    if (iVar1 < 0) {
      FUN_0c130d20(3,0x2cb684d8,0x2cd076ec,0x1ca);
    }
    else if (*(char *)(unaff_r7 + 7) == '6') {
      FUN_0c130d20(6,0x2cb68504,0x2cd076ec,0x1d0);
      return 0;
    }
    param_1 = 2000;
  } while( true );
}


