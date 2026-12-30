// FUN_0c6c98f8 @ 0xc6c98f8  (thumb)

uint FUN_0c6c98f8(uint param_1,int param_2)

{
  char cVar1;
  
  if (param_2 == 0) {
    return (uint)(0 < (int)param_1);
  }
  if ((param_2 < 2) || (param_1 != 0)) {
    if (2 < (param_1 - param_2) + 1) {
      if (param_2 < (int)param_1) {
        cVar1 = (char)param_2 + '\x01';
      }
      else {
        cVar1 = (char)param_2 + -1;
      }
      return (int)cVar1;
    }
  }
  else {
    param_1 = 2;
  }
  return param_1;
}


