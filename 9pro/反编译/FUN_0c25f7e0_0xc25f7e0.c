// FUN_0c25f7e0 @ 0xc25f7e0  (thumb)

uint FUN_0c25f7e0(uint param_1,undefined4 param_2,undefined4 param_3,uint param_4)

{
  uint uVar1;
  bool in_ZR;
  bool in_CY;
  
  if (!in_CY || in_ZR) {
    uVar1 = param_1 >> (param_4 & 0xff) & 1;
  }
  else {
    uVar1 = 0;
  }
  return uVar1;
}


