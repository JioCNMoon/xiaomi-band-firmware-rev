// miwear_session_decrypt @ 0xc07433e  (FUN_0c3a2658)

undefined4
miwear_session_decrypt(undefined4 param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  undefined4 uVar1;
  char in_ZR;
  
  if (in_ZR == '\0') {
    if (param_4 != 4) {
      func_0x0c0c8010(0x44,0x2cccc224,0x2ccd4258,0x290,param_1,param_4,param_3);
      return 0;
    }
    uVar1 = 0x200f7724;
  }
  else {
    uVar1 = 0x200f7730;
  }
  func_0x0c0c7940(uVar1);
  return 0;
}


