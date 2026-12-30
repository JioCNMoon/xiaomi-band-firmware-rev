// FUN_0c46d954 @ 0xc46d954  (thumb)

void FUN_0c46d954(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  
  FUN_0c06b0e8(6,0x2c799a52,0x2c69f2e0,0x2c79b3d7,param_1,param_2);
  iVar1 = FUN_0c3dcc84(param_1,param_2);
  if (iVar1 != 0) {
    uRam200cb740 = 3;
    uRam200cb748 = param_1;
    uRam200cb74c = param_2;
    bg_img_opa(0x1d,0x200cb740,1);
  }
  return;
}


