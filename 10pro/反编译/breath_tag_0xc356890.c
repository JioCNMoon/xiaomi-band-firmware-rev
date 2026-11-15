// breath_tag @ 0xc356890  (FUN_0c3a2658)

void breath_tag(byte *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  uint uVar1;
  
  uVar1 = (uint)*param_1;
  if ((int)(uVar1 << 0x1f) < 0) {
    FUN_0c354920(0x43,1,param_3,uVar1,param_4);
    FUN_0c354920(0x45,param_1[0x16]);
    FUN_0c354920(0x43,3);
    FUN_0c354920(0x45,param_1[0x16]);
    FUN_0c354920(0x43,4);
    FUN_0c354920(0x45,param_1[0x18]);
    FUN_0c354920(0x43,5);
    FUN_0c354920(0x45,param_1[0x1a]);
    uVar1 = (uint)*param_1;
  }
  if ((int)(uVar1 << 0x1e) < 0) {
    FUN_0c354920(0x43,1);
    FUN_0c354920(0x48,param_1[2]);
    FUN_0c354920(0x43,3);
    FUN_0c354920(0x48,param_1[4]);
    FUN_0c354920(0x43,4);
    FUN_0c354920(0x48,param_1[6]);
    FUN_0c354920(0x43,5);
    FUN_0c354920(0x48,param_1[8]);
    uVar1 = (uint)*param_1;
  }
  if ((int)(uVar1 << 0x1d) < 0) {
    FUN_0c354920(0x43,0,uVar1 << 0x1d,uVar1,param_4);
    FUN_0c354920(0x48,param_1[0xc]);
    FUN_0c354920(0x43,2);
    FUN_0c354920(0x48,param_1[0xe]);
    uVar1 = (uint)*param_1;
  }
  if (-1 < (int)(uVar1 << 0x1c)) {
    return;
  }
  FUN_0c354920(0x43,0);
  FUN_0c354920(0x44,param_1[0x1e] | 0x40);
  FUN_0c354920(0x43,1);
  FUN_0c354920(0x44,param_1[0x1e] | 0x40);
  FUN_0c354920(0x43,2);
  FUN_0c354920(0x44,param_1[0x1e] | 0x40);
  FUN_0c354920(0x43,3);
  FUN_0c354920(0x44,param_1[0x1e] | 0x40);
  FUN_0c354920(0x43,4);
  FUN_0c354920(0x44,param_1[0x1f] | 0x40);
  FUN_0c354920(0x43,5);
  FUN_0c354920(0x44,param_1[0x20] | 0x40);
  return;
}


