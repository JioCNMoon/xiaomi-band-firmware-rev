// FUN_0c4425e4 @ 0xc4425e4  (thumb)

void FUN_0c4425e4(void)

{
  undefined4 uVar1;
  undefined4 *unaff_r4;
  undefined4 *unaff_r7;
  
  unaff_r4[2] = 0x2cb96530;
  unaff_r4[3] = 0x2cb96530;
  uVar1 = FUN_0c125c38(0x2cb96564);
  unaff_r4[4] = uVar1;
  uVar1 = FUN_0c125c38(0x2cb9657c);
  unaff_r4[5] = uVar1;
  uVar1 = FUN_0c125c38(0x2cb96598);
  unaff_r4[6] = uVar1;
  readjust_scroll();
  uVar1 = unaff_r7[1];
  *unaff_r4 = *unaff_r7;
  unaff_r4[1] = uVar1;
  return;
}


