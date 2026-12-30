// FUN_0c09db9c @ 0xc09db9c  (thumb)

int FUN_0c09db9c(undefined4 param_1,int param_2,uint param_3)

{
  undefined4 uVar1;
  
  if ((param_3 & 3) == 1) {
    uVar1 = 0x2c65c1cc;
  }
  else if ((int)(param_3 << 0x1d) < 0) {
    uVar1 = 0x2c6264a1;
  }
  else {
    if ((param_3 & 8) == 0) {
      return 0;
    }
    uVar1 = 0x2c65c164;
  }
  if (param_2 != 0) {
    param_2 = FUN_0c064ea8(param_2,uVar1);
  }
  return param_2;
}


