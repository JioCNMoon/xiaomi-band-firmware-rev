// FUN_0c2d5610 @ 0xc2d5610  (thumb)

void FUN_0c2d5610(void)

{
  undefined4 in_r3;
  undefined4 uVar1;
  
  uVar1 = in_r3;
  if (iRam200d031c != 0) {
    FUN_0c1d8698();
    in_r3 = 0;
    iRam200d031c = 0;
  }
  bg_img_opa(0x3c0001,0,0,in_r3,uVar1);
  if (iRam200d0650 != 0) {
    FUN_0c1bba44(iRam200d0650,0x10);
  }
  return;
}


