// FUN_0cb26188 @ 0xcb26188  (thumb)

void FUN_0cb26188(int param_1,int param_2,int param_3,uint param_4)

{
  char cVar1;
  byte *pbVar2;
  
  pbVar2 = (byte *)(param_1 + -1);
  for (; param_3 < param_2; param_3 = param_3 + 1) {
    cVar1 = (char)param_4;
    pbVar2 = pbVar2 + 1;
    param_4 = param_3 * param_4 & 0xff;
    *pbVar2 = *pbVar2 ^ cVar1 + 2U;
  }
  return;
}


