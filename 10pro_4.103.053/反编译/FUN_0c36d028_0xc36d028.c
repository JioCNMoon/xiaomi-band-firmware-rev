// FUN_0c36d028 @ 0xc36d028  (thumb)

void FUN_0c36d028(undefined4 param_1,undefined4 param_2,undefined4 param_3,int param_4,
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
  
  uStack_38 = (undefined2)uRam2cda1d6c;
  uStack_3c = uRam2cda1d68;
  uStack_36 = (undefined1)((uint)uRam2cda1d6c >> 0x10);
  uStack_34 = 0;
  uStack_30 = 0;
  uStack_2c = 0;
  uStack_28 = 0;
  uStack_24 = 0;
  FUN_0c347c04(param_2,&uStack_34);
  FUN_0ca4ef40(6,0,0x2cc04c4c,0x2cda1c0c,&uStack_34,param_3,param_4,param_5);
  if (param_4 - 1U < 2) {
    uStack_3c = CONCAT31(uStack_3c._1_3_,(char)param_4);
    FUN_0c34e038(uRam200fde64,param_2,param_3,&uStack_3c,7);
    return;
  }
  FUN_0c34e094(uRam200fde64,param_2,2);
  return;
}


