// FUN_0c9c4544 @ 0xc9c4544  (thumb)

undefined4 FUN_0c9c4544(undefined4 *param_1)

{
  int unaff_r4;
  
  *param_1 = *(undefined4 *)(unaff_r4 + 0x10);
  param_1[1] = (undefined4 *)(unaff_r4 + 0x10);
  *(undefined4 **)(*(int *)(unaff_r4 + 0x10) + 4) = param_1;
  *(undefined4 **)(unaff_r4 + 0x10) = param_1;
  FUN_0c981584(0x32,0,1);
  return 0;
}


