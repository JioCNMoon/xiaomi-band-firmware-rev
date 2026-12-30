// FUN_0c2415d8 @ 0xc2415d8  (thumb)

void FUN_0c2415d8(int *param_1)

{
  int *apiStack_44 [2];
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined1 auStack_28 [4];
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  byte bStack_14;
  
  if ((param_1 != (int *)0x0) && (*param_1 == -0x3f212453)) {
    bStack_14 = *(byte *)((int)param_1 + 0x65e) >> 7;
    apiStack_44[0] = param_1;
    if (-1 < *(char *)((int)param_1 + 0x65e)) {
      FUN_0c1478b4(0xd,0,auStack_28);
      uStack_38 = uStack_24;
      uStack_34 = uStack_20;
      uStack_30 = uStack_1c;
      uStack_2c = uStack_18;
      uStack_3c = 0;
      FUN_0c1478b4(0xd,&uStack_3c,0);
    }
    FUN_0c263cb0(apiStack_44);
    if (bStack_14 == 0) {
      FUN_0c1478b4(0xd,auStack_28);
    }
  }
  return;
}


