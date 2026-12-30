// FUN_0c21f47c @ 0xc21f47c  (thumb)

void FUN_0c21f47c(int param_1,short param_2)

{
  short sVar1;
  
  uRam200a1cc5 = 0;
  FUN_0c44f1ac(param_1,(int)param_2);
  uRam200a1cc5 = 1;
  FUN_0c1bb38a(param_1);
  sVar1 = *(short *)(param_1 + 0x16);
  FUN_0c1d7a1e(param_1 + 0x14,0);
  watch_sport_result(param_1,0,(int)(short)(param_2 - sVar1),0);
  FUN_0c1bb38a(param_1);
  return;
}


