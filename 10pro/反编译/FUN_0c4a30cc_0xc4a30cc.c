// FUN_0c4a30cc @ 0xc4a30cc  (thumb)

void FUN_0c4a30cc(void)

{
  int unaff_r7;
  
  uRam20112d55 = 0;
  uRam20112d56 = 0;
  FUN_0c2ef550();
  FUN_0c130d20(6,0x2cbaca18,0x2cba5818,0x2cd255d4);
  func_0x0c4c8980(unaff_r7 + 4,0,0xa4);
  *(undefined4 *)(unaff_r7 + 4) = 0xb0009;
  *(undefined2 *)(unaff_r7 + 8) = 0x701;
  *(undefined1 *)(unaff_r7 + 0x74) = 1;
  FUN_0c9e52dc(unaff_r7 + 4,0,0);
  SeApi_Set_DefaulCard_lower_layer(0x2cbac8a4);
  return;
}


