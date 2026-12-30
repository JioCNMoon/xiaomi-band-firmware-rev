// FUN_0c22f508 @ 0xc22f508  (thumb)

char FUN_0c22f508(undefined4 param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  char cVar1;
  
  cVar1 = cRam200cba75;
  if (**(int **)(param_2 + 0xc) == 0x2000003) {
    if (cRam200cba75 != '\0') {
      FUN_0c06b0e8(6,0x2c6a1adf,0x2c69592c,0x2c6a471d,param_4);
      FUN_0c22e7d4(0);
    }
  }
  else {
    cVar1 = '\0';
  }
  return cVar1;
}


