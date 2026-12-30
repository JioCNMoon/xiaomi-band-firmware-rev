// FUN_0c8ddb78 @ 0xc8ddb78  (thumb)

undefined4
FUN_0c8ddb78(undefined4 param_1,code *param_2,undefined4 param_3,undefined4 param_4,byte *param_5,
            byte *param_6,undefined1 param_7)

{
  byte *pbStack_34;
  byte *pbStack_30;
  undefined1 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  byte **ppbStack_20;
  
  if ((*param_5 & 1) == 0) {
    pbStack_34 = param_5 + 1;
  }
  else {
    pbStack_34 = *(byte **)(param_5 + 8);
  }
  if ((int)((uint)*param_6 << 0x1f) < 0) {
    pbStack_30 = *(byte **)(param_6 + 8);
  }
  else {
    pbStack_30 = param_6 + 1;
  }
  ppbStack_20 = &pbStack_34;
  uStack_2c = param_7;
  uStack_28 = param_3;
  uStack_24 = param_4;
  (*param_2)(param_1,&uStack_28);
  return 0;
}


