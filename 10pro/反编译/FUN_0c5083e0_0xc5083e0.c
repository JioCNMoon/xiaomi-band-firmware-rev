// FUN_0c5083e0 @ 0xc5083e0  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c5083e0(undefined4 param_1)

{
  undefined4 uVar1;
  int unaff_r4;
  int unaff_r5;
  int *unaff_r6;
  undefined1 in_r12;
  
  uVar1 = _FUN_0c50855c;
  *(undefined1 *)(unaff_r5 + 0x30) = in_r12;
  FUN_0c130d20(param_1,uVar1,0x2cb7aa24,0x2cd2c4a8);
  FUN_0c130d20(6,0x2cbc0c4c,0x2cb7aa24,0x2cd2c4a8);
  if (iRam201175dc != 0) {
    func_0x0c4c8c08();
    iRam201175dc = 0;
  }
  if (*(char *)(unaff_r5 + 0x30) != cRam200d8384) {
    if (iRam20117600 != 0) {
      FUN_0c50822c(iRam20117600,1);
    }
    if (iRam201175e4 != 0) {
      FUN_0c508598(iRam201175e4,1);
    }
  }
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


