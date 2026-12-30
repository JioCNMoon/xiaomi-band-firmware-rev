// FUN_0c307a38 @ 0xc307a38  (thumb)

void FUN_0c307a38(undefined4 param_1,undefined4 param_2,undefined4 param_3,int param_4,
                 undefined2 param_5)

{
  undefined4 uStack_3c;
  undefined2 uStack_38;
  undefined1 uStack_36;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined2 uStack_24;
  
  uStack_38 = (undefined2)uRam2cd00654;
  uStack_3c = uRam2cd00650;
  uStack_36 = (undefined1)((uint)uRam2cd00654 >> 0x10);
  uStack_34 = 0;
  uStack_30 = 0;
  uStack_2c = 0;
  uStack_28 = 0;
  uStack_24 = 0;
  FUN_0c2e8f68(param_2,&uStack_34);
  FUN_0c12a810(0x2cb5a780,0x2cd004fc,&uStack_34,param_5);
  if (param_4 != 0) {
    uStack_3c = CONCAT31(uStack_3c._1_3_,(char)param_4);
  }
  SIZE_CHANGED(param_1,param_2,param_3,&uStack_3c,7);
  return;
}


