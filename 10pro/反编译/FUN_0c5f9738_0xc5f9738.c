// FUN_0c5f9738 @ 0xc5f9738  (thumb)

void FUN_0c5f9738(int param_1)

{
  undefined4 uVar1;
  
  if (param_1 == 0) {
    uRam201253e8 = 0x3c00000a000;
    uVar1 = 0xa000;
    uRam20125458 = 0x9ab4;
  }
  else {
    uRam201253e8 = 0xe000001180;
    uVar1 = 0x1180;
    uRam20125458 = 0x1184;
  }
  uRam201253cc = (undefined1)param_1;
  FUN_0c130d20(6,0x2cc00fa8,param_1,uRam20125458,uVar1);
  return;
}


