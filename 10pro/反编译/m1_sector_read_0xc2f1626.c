// m1_sector_read @ 0xc2f1626  (FUN_0c3a2658)

char m1_sector_read(undefined4 param_1,undefined4 param_2,undefined4 *param_3,undefined2 param_4)

{
  char cVar1;
  undefined1 auStack_2cc [12];
  char cStack_2c0;
  undefined4 uStack_28c;
  undefined2 uStack_288;
  undefined2 uStack_286;
  
  uStack_28c = *param_3;
  uStack_288 = *(undefined2 *)(param_3 + 1);
  uStack_286 = param_4;
  cVar1 = func_0x0c2ec47c(param_1,auStack_2cc,0xf7);
  if (cVar1 == '\0' && cStack_2c0 == '\0') {
    cStack_2c0 = '\0';
  }
  return cStack_2c0;
}


