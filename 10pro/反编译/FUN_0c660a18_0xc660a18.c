// FUN_0c660a18 @ 0xc660a18  (thumb)

void FUN_0c660a18(int param_1,uint param_2,undefined4 param_3)

{
  char in_ZR;
  
  if ((in_ZR == '\0') && (param_2 != 0x8000)) {
    param_2 = 1 << (param_2 & 0xff) & 0xffff;
  }
  uRam201279d0 = 0;
  uRam201279c8 = param_2;
  uRam201279cc = param_3;
  if (param_1 != 0) {
    FUN_0c65605c(0,0x201279c8,0);
    return;
  }
  FUN_0c65605c(*(undefined4 *)(iRam20128844 + 4),0x201279c8,0);
  return;
}


