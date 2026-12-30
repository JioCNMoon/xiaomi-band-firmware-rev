// FUN_0c5b0098 @ 0xc5b0098  (thumb)

void FUN_0c5b0098(undefined2 param_1,undefined2 param_2)

{
  undefined1 uVar1;
  int unaff_r4;
  undefined2 *unaff_r7;
  
  uVar1 = *(undefined1 *)(unaff_r4 + 0xc);
  *unaff_r7 = param_2;
  unaff_r7[4] = param_1;
  *(undefined1 *)(unaff_r7 + 6) = uVar1;
  FUN_0c9e5204();
  switch(*(undefined1 *)(unaff_r4 + 0xc)) {
  case 0:
    circlularInOut(0x2cbe7d44,0x10);
    if (iRam2011ff68 == 0) {
      iRam2011ff68 = FUN_0c9e5048(0x2cdc3088,&UNK_0c6701e5);
      if (iRam2011ff68 == 0) {
        FUN_0c130d20(3,0x2cbe9568,0x2cbe6f9c,0x2cd3ed18);
      }
      else {
        FUN_0c130d20(6,0x2cbe9540,0x2cbe6f9c,0x2cd3ed18);
      }
    }
    else {
      FUN_0c130d20(6,0x2cbe958c,0x2cbe6f9c,0x2cd3ed18);
    }
    FUN_0c981584(0x410001,0);
    FUN_0c5a9fc8(1);
    break;
  case 1:
    uRam2011ff0d = 1;
    FUN_0c130d20(6,0x2cbe95b4,0x2cbe6f9c,0x2cd3ec08);
    FUN_0c5a9ecc();
    FUN_0c5a9fc8(4);
    break;
  case 2:
    FUN_0c5adf60(1);
    FUN_0c5af994(*(undefined1 *)(unaff_r4 + 0xc));
    break;
  case 3:
    if (iRam2011ff68 == 0) {
      iRam2011ff68 = FUN_0c9e5048(0x2cdc3088,&UNK_0c6701e5);
      if (iRam2011ff68 == 0) {
        FUN_0c130d20(3,0x2cbe9568,0x2cbe6f9c,0x2cd3ed18);
      }
      else {
        FUN_0c130d20(6,0x2cbe9540,0x2cbe6f9c,0x2cd3ed18);
      }
    }
    else {
      FUN_0c130d20(6,0x2cbe958c,0x2cbe6f9c,0x2cd3ed18);
    }
    FUN_0c5af994(*(undefined1 *)(unaff_r4 + 0xc));
    break;
  case 4:
    FUN_0c5af994(4);
    break;
  default:
    FUN_0c130d20(6,0x2cbe95d0,0x2cbe6f9c,0x2cd3ec08);
  }
  return;
}


