// FUN_0c6852d4 @ 0xc6852d4  (thumb)

bool FUN_0c6852d4(int param_1,undefined4 param_2,uint param_3,int param_4)

{
  uint in_r12;
  
  if (in_r12 < 0x7fe00000) {
    return (bool)4;
  }
  if ((param_3 & 0x7ff00000) == 0) {
    return (bool)3;
  }
  return param_1 == 0 && param_4 == 0x7ff00000;
}


