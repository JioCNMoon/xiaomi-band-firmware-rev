// FUN_0c0a6e2a @ 0xc0a6e2a  (thumb)

undefined4 FUN_0c0a6e2a(undefined4 *param_1,int param_2,undefined4 param_3,uint param_4)

{
  undefined4 uVar1;
  byte *pbVar2;
  
  pbVar2 = (byte *)*param_1;
  if (param_2 - (int)pbVar2 < 1) {
    uVar1 = 0xffffffa0;
  }
  else if (*pbVar2 == param_4) {
    *param_1 = pbVar2 + 1;
    uVar1 = lv_disp_set_theme();
  }
  else {
    uVar1 = 0xffffff9e;
  }
  return uVar1;
}


