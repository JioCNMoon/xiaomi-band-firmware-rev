// FUN_0c4ae284 @ 0xc4ae284  (thumb)

uint FUN_0c4ae284(undefined4 param_1,uint *param_2)

{
  uint uVar1;
  uint uVar2;
  
  uVar2 = param_2[0xd] & 0x4b;
  uVar1 = uVar2;
  if (uVar2 != 0) {
    uVar1 = param_2[0x20];
    if ((int)(uVar1 << 0x16) < 0) {
      *param_2 = *param_2 | 0x20;
      param_2[1] = param_2[1] & 0xfffff7ff;
      param_2[1] = param_2[1] & 0xfffffbff;
    }
    if ((param_2[0xd] & 0xb) != 0) {
      func_0x0c434630(0x43,0x2c7ac952,0x2c7acd36,param_1,param_2[0x1c]);
      uVar1 = uVar1 | 0x20000000;
      func_0x0c434630(0x45,0x2c7ac968,0x2c7acd36,param_1,uVar1,param_2[0x1d],param_2[0x1e]);
      func_0x0c434630(0x44,0x2c7ac99c,0x2c7acd36,param_1,uVar1,uVar2);
    }
  }
  return uVar1;
}


