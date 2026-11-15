//  @ 0xc361110  (thumb)

undefined4 FUN_0c361110(undefined4 param_1,undefined4 param_2)

{
  int unaff_r7;
  
  *(undefined4 *)(unaff_r7 + 4) = param_2;
  FUN_0c35d024(unaff_r7 + 8);
  if (*(int *)(unaff_r7 + 4) == 6) {
    FUN_0c35baf8();
    param_1 = 0;
  }
  else {
    *(int *)(unaff_r7 + 4) = *(int *)(unaff_r7 + 4);
    func_0x0c4713a8();
    FUN_0c35baf8();
  }
  FUN_0c35d024(unaff_r7 + 8);
  return param_1;
}


