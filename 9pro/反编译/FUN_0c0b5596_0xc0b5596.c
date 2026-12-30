// FUN_0c0b5596 @ 0xc0b5596  (thumb)

uint FUN_0c0b5596(uint param_1,uint param_2)

{
  int iVar1;
  char in_NG;
  char in_OV;
  
  if (in_NG == in_OV) {
    iVar1 = 1;
  }
  else {
    iVar1 = -1;
    param_1 = -param_1;
  }
  if ((int)param_2 < 0) {
    param_2 = -param_2;
    iVar1 = -iVar1;
  }
  if (param_2 == 0) {
    param_2 = 0x7fffffff;
  }
  else if (0xffff - (param_2 >> 0x11) < param_1) {
    param_2 = FUN_0c0b529e((uint)CARRY4(param_1 * 0x10000,param_2 >> 1) + (param_1 >> 0x10));
  }
  else {
    param_2 = (param_1 * 0x10000 + (param_2 >> 1)) / param_2;
  }
  if (iVar1 == -1) {
    param_2 = -param_2;
  }
  return param_2;
}


