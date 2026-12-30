// FUN_0c0d4748 @ 0xc0d4748  (thumb)

undefined4 FUN_0c0d4748(int param_1,int param_2,int param_3)

{
  undefined4 uVar1;
  int *unaff_r4;
  int unaff_r6;
  int unaff_r7;
  
  *unaff_r4 = param_1;
  unaff_r4[1] = param_2;
  unaff_r4[2] = param_3;
  unaff_r4[3] = (int)unaff_r4;
  unaff_r4[4] = unaff_r6;
  unaff_r4[5] = unaff_r7;
  software_bkpt(0xf5);
  if (unaff_r4 == (int *)0x63) {
    param_1 = FUN_0c045370();
  }
  if (param_1 < 0) {
    uVar1 = 0;
  }
  else {
    if (param_1 == 1) {
      uVar1 = 0x2c63bf3a;
    }
    else {
      uVar1 = 0x2c63bf54;
    }
    FUN_0c0d2228(uVar1);
    FUN_0c0d2228(0x2c63bf71);
    uVar1 = 1;
  }
  return uVar1;
}


