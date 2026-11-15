// m1_sector_gather @ 0xc2f15bc  (FUN_0c3a2658)

char m1_sector_gather(int param_1,undefined4 param_2,undefined4 *param_3,undefined2 param_4,
                     undefined4 *param_5,undefined2 *param_6)

{
  char cVar1;
  undefined1 auStack_2d4 [12];
  char cStack_2c8;
  undefined4 uStack_294;
  undefined2 uStack_290;
  undefined2 uStack_28e;
  undefined4 uStack_28c;
  undefined4 uStack_288;
  undefined4 uStack_284;
  undefined4 uStack_280;
  undefined4 uStack_27c;
  undefined2 uStack_278;
  
  if (param_1 != 0) {
    uStack_294 = *param_3;
    uStack_290 = *(undefined2 *)(param_3 + 1);
    uStack_288 = param_5[1];
    uStack_284 = param_5[2];
    uStack_28c = *param_5;
    uStack_280 = param_5[3];
    uStack_27c = param_5[4];
    uStack_28e = param_4;
    cVar1 = func_0x0c2ec47c(param_1,auStack_2d4,0xf6);
    if (cVar1 == '\0' && cStack_2c8 == '\0') {
      *param_6 = uStack_278;
      cStack_2c8 = '\0';
    }
    return cStack_2c8;
  }
  return '\a';
}


