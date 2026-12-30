// FUN_0c27aa30 @ 0xc27aa30  (thumb)

bool FUN_0c27aa30(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  uint uVar1;
  uint uVar2;
  
  if (param_1 == 10) {
    uVar2 = 2;
  }
  else if (param_1 == 0x11) {
    uVar2 = 4;
  }
  else {
    if (param_1 != 9) {
      return false;
    }
    uVar2 = 1;
  }
  uVar1 = FUN_0c41d95c(0x2c6b998f,0,param_3,param_4,param_4);
  return (uVar2 & ~uVar1) != 0;
}


