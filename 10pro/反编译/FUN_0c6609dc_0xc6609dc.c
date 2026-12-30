// FUN_0c6609dc @ 0xc6609dc  (thumb)

void FUN_0c6609dc(int param_1,uint param_2,undefined4 param_3)

{
  char in_ZR;
  
  if (((in_ZR == '\0') && (param_2 != 0x40)) && (param_2 != 0x10)) {
    param_2 = 1 << (param_2 & 0xff) & 0xffff;
  }
  uRam201279d0 = 0;
  uRam201279c8 = param_2;
  uRam201279cc = param_3;
  if (param_1 == 0) {
    FUN_0c65605c(*(undefined4 *)(iRam20128844 + 4),0x201279c8,0);
    return;
  }
  FUN_0c65605c(0,0x201279c8,0);
  return;
}


