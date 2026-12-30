// FUN_0c2d8b1c @ 0xc2d8b1c  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c2d8b1c(undefined4 param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  FUN_0c06b0e8(6,0x2c6e2e92,0x2c6e4987,0x2c6e4a73,param_4);
  if (param_2 == 0) {
    FUN_0c06b0e8(3,0x2c695c9a,0x2c6e4987,0x2c6e4a73,param_4);
  }
  else {
    iRam200d0650 = param_2;
    FUN_0c2d86c4(param_2,param_3,0);
    FUN_0c3c8980(&UNK_0c35630d);
    arc_img_src(param_2,0x3c0001,_FUN_0c2d8ba0,param_1);
    FUN_0c2d5648(1);
    if (iRam200d031c != 0) {
      FUN_0c1d8698();
      iRam200d031c = 0;
    }
    iRam200d031c = FUN_0c1da288(&UNK_0c355611,0x514,0);
  }
  return;
}


