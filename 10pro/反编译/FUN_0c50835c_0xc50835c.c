// FUN_0c50835c @ 0xc50835c  (thumb)

void FUN_0c50835c(undefined1 param_1,undefined4 param_2,undefined4 param_3)

{
  int unaff_r4;
  int unaff_r5;
  int *unaff_r6;
  undefined4 uStack00000000;
  
  *(undefined1 *)(unaff_r5 + 0x30) = param_1;
  uStack00000000 = param_3;
  FUN_0c130d20(6,0x2cbc0bc4,0x2cb7aa24,0x2cd2c4a8);
  FUN_0c9a40c8(*unaff_r6);
  FUN_0c9a39d8(*unaff_r6,0x2cba5d94);
  if (*(char *)(unaff_r5 + 0x30) == cRam200d8384) {
    return;
  }
  if (iRam20117600 == 0) {
    if (iRam201175e4 == 0) {
      return;
    }
  }
  else {
    FUN_0c50822c(iRam20117600,1);
    if (iRam201175e4 == 0) goto LAB_0c50839e;
  }
  FUN_0c508598(iRam201175e4,1);
LAB_0c50839e:
  if (unaff_r4 < 1) {
    if (*unaff_r6 != 0) {
      FUN_0c9a40c8(*unaff_r6,0);
      FUN_0c9a39d8(*unaff_r6,0x2cba5d94);
    }
    if (iRam201175dc != 0) {
      func_0x0c4c8c08();
      iRam201175dc = 0;
    }
  }
  return;
}


