// FUN_0cafe62c @ 0xcafe62c  (thumb)

uint FUN_0cafe62c(uint param_1,int param_2)

{
  char cVar1;
  
  if (param_2 == 0) {
    return (uint)(0 < (int)param_1);
  }
  if ((param_2 == 1) || (param_1 != 0)) {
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


