// FUN_0c484d3c @ 0xc484d3c  (thumb)

void FUN_0c484d3c(undefined4 param_1,undefined4 param_2,uint param_3)

{
  int iStack_18;
  undefined4 uStack_14;
  undefined4 uStack_10;
  undefined1 *puStack_c;
  
  puStack_c = (undefined1 *)&iStack_18;
  iStack_18 = (param_3 ^ (int)param_3 >> 0x1f) - ((int)param_3 >> 0x1f);
  if ((int)param_3 < 0) {
    uStack_14 = 0xffffffff;
  }
  else {
    uStack_14 = 1;
  }
  uStack_10 = 1;
  FUN_0c484d00(param_1,param_2,&uStack_14);
  return;
}


