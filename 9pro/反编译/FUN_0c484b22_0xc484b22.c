// FUN_0c484b22 @ 0xc484b22  (thumb)

void FUN_0c484b22(undefined4 param_1,uint param_2)

{
  int iStack_18;
  undefined4 uStack_14;
  undefined4 uStack_10;
  undefined1 *puStack_c;
  
  puStack_c = (undefined1 *)&iStack_18;
  iStack_18 = (param_2 ^ (int)param_2 >> 0x1f) - ((int)param_2 >> 0x1f);
  if ((int)param_2 < 0) {
    uStack_14 = 0xffffffff;
  }
  else {
    uStack_14 = 1;
  }
  uStack_10 = 1;
  FUN_0c484a9e(param_1,&uStack_14);
  return;
}


