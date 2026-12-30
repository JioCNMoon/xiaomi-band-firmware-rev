// FUN_0c9ae534 @ 0xc9ae534  (thumb)

void FUN_0c9ae534(undefined4 param_1)

{
  int iVar1;
  int unaff_r4;
  int unaff_r6;
  
  *(short *)(unaff_r6 + 8) = (short)unaff_r4;
  func_0x0ca00c08(0x2013ef10,0,0x230,*(undefined4 *)(unaff_r4 + 4));
  uRam2013ef14 = 0x2013ef14;
  uRam2013ef18 = 0x2013ef14;
  uRam2013ef10 = param_1;
  backIn(&UNK_0ca6da21);
  FUN_0c223994(uRam2013ef10,0x2013ef30);
  FUN_0c223994(uRam2013ef10,0x2013f098);
  FUN_0c2239dc(0x2013f098);
  FUN_0c21bd0c(uRam2013ef10);
  FUN_0c223b84(0x2013f098,&UNK_0ca6dbc9,86400000,0,0);
  uRam200eb77e = 0xffffffff;
  uRam200eb782 = 0xffffffff;
  uRam200eb77c = 0x214;
  iVar1 = FUN_0c2265f8(param_1,0x2013efc8,0x2ccdb920,&UNK_0ca6dce1);
  if (iVar1 < 0) {
    FUN_0c130d20(3,0x2ccace60,0x2cb88b28,0x2cdbb68c);
  }
  uRam2013efbc = 0;
  uRam2013efc0 = 0;
  uRam2013efb8 = 0;
  return;
}


