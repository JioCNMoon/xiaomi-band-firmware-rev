// FUN_0caa47d8 @ 0xcaa47d8  (thumb)

bool FUN_0caa47d8(int param_1,uint param_2)

{
  uint uVar1;
  
  uVar1 = param_2 & 0x7fffffff;
  if (param_1 == 0 && uVar1 == 0) {
    return (bool)2;
  }
  if (uVar1 - 0x100000 < 0x7fe00000) {
    return (bool)4;
  }
  if ((param_2 & 0x7ff00000) == 0) {
    return (bool)3;
  }
  return param_1 == 0 && uVar1 == 0x7ff00000;
}


