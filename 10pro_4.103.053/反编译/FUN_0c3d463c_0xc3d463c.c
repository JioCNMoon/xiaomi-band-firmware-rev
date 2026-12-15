// FUN_0c3d463c @ 0xc3d463c  (thumb)

void FUN_0c3d463c(uint *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 unaff_r7;
  undefined4 in_lr;
  
  if (param_1 == (uint *)0x0) {
    return;
  }
  if ((int)((uint)(byte)*param_1 << 0x1f) < 0) {
    FUN_0c9c1eac(param_1[2],*param_1 & 0xfffffffe);
  }
  FUN_0c9c1e9c(param_1,0x18,param_3,param_4,unaff_r7,in_lr);
  return;
}


