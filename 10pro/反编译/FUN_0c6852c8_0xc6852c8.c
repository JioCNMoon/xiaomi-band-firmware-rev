// FUN_0c6852c8 @ 0xc6852c8  (thumb)

bool FUN_0c6852c8(int param_1,uint param_2,undefined4 param_3,int param_4)

{
  if (param_1 == 0 && param_4 == 0) {
    return (bool)2;
  }
  if (param_4 - 0x100000U < 0x7fe00000) {
    return (bool)4;
  }
  if ((param_2 & 0x7ff00000) == 0) {
    return (bool)3;
  }
  return param_1 == 0 && param_4 == 0x7ff00000;
}


