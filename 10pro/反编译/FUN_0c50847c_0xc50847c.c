// FUN_0c50847c @ 0xc50847c  (thumb)

void FUN_0c50847c(void)

{
  undefined1 uVar1;
  undefined4 uVar2;
  int unaff_r4;
  int unaff_r5;
  int *unaff_r6;
  int in_fpscr;
  undefined8 uVar3;
  float in_s15;
  
  if (in_fpscr < 0) {
    uVar1 = 1;
  }
  else {
    uVar2 = FUN_0c67ddfc(in_s15 * 100.0);
    uVar3 = FUN_0c685550(uVar2);
    uVar1 = FUN_0c67e45c((int)uVar3,(int)((ulonglong)uVar3 >> 0x20));
  }
  *(undefined1 *)(unaff_r5 + 0x30) = uVar1;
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


