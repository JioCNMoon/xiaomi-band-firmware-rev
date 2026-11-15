/* demo_state_change @ 0xc05ad2c */

int demo_state_change(undefined4 param_1,undefined4 param_2,short param_3)

{
  short sVar1;
  int iVar2;
  uint in_r12;
  int iVar3;
  
  iVar3 = 0xc05ad31;
  sVar1 = func_0x0c25e20c();
  iVar2 = (int)(short)(sVar1 + param_3 + 0xe2);
  if ((int)in_r12 < 0x11) {
    in_r12 = 0x10 - in_r12;
  }
  else {
    iVar2 = iVar2 >> (0xfU - iVar3 & 0xff);
  }
  return iVar2 << (in_r12 & 0xff);
}

