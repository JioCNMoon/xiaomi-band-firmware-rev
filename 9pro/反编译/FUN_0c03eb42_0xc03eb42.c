// FUN_0c03eb42 @ 0xc03eb42  (thumb)

int FUN_0c03eb42(int *param_1)

{
  int iVar1;
  float in_s15;
  float unaff_s16;
  
  if ((int)((uint)(in_s15 < unaff_s16) << 0x1f) < 0) {
    FUN_0c486028();
    FUN_0c486028();
    FUN_0c06b0e8(3,0x2c5d9773,0x2c5da2d6);
    iVar1 = -1;
  }
  else {
    iVar1 = (**(code **)(*param_1 + 0x10))();
    if (iVar1 != 0) {
      FUN_0c06b0e8(3,0x2c5d97a2,0x2c5da2d6,iVar1);
    }
  }
  return iVar1;
}


