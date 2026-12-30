// FUN_0c711e80 @ 0xc711e80  (thumb)

undefined4 FUN_0c711e80(undefined4 param_1,undefined4 param_2,int param_3)

{
  int unaff_r4;
  int unaff_r5;
  undefined4 *unaff_r6;
  
  while( true ) {
    if (unaff_r4 == param_3) {
      FUN_0c642850(*unaff_r6);
      return 0;
    }
    if (*(int *)(*(int *)(unaff_r4 + 8) + 4) == unaff_r5) break;
    unaff_r4 = *(int *)(unaff_r4 + 4);
  }
  FUN_0c642850(*unaff_r6);
  return *(undefined4 *)(unaff_r4 + 8);
}


