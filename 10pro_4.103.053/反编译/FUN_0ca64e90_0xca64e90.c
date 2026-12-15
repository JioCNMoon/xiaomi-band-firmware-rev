// FUN_0ca64e90 @ 0xca64e90  (thumb)

int FUN_0ca64e90(int param_1)

{
  int *piVar1;
  int unaff_r4;
  
  if (param_1 == 0) {
    FUN_0ca3dfe4(0x2ccfc6b0,0xc9,0);
  }
  else {
    FUN_0ca3f478();
    unaff_r4 = FUN_0ca3f534(param_1);
    if (((-1 < unaff_r4) && (unaff_r4 = FUN_0ca3fc9c(param_1), -1 < unaff_r4)) &&
       (unaff_r4 = FUN_0ca3f4c4(param_1), -1 < unaff_r4)) {
      FUN_0ca3f48c();
      return unaff_r4;
    }
  }
  FUN_0ca3f48c();
  piVar1 = (int *)FUN_0ca40254();
  *piVar1 = -unaff_r4;
  return -1;
}


