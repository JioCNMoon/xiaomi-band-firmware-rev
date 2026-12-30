// FUN_0c9daf38 @ 0xc9daf38  (thumb)

undefined4 FUN_0c9daf38(int *param_1)

{
  undefined4 uVar1;
  int unaff_r4;
  int unaff_r5;
  int unaff_r6;
  
  while( true ) {
    if (param_1[1] == unaff_r6 && *param_1 == unaff_r5) {
      uVar1 = func_0x0ca00448(unaff_r4);
      return uVar1;
    }
    unaff_r4 = func_0x0ca00fb8();
    if (unaff_r4 == 0) break;
    param_1 = (int *)func_0x0ca00c98(unaff_r4);
  }
  return 0;
}


