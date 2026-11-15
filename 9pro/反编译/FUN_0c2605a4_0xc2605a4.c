//  @ 0xc2605a4  (thumb)

void FUN_0c2605a4(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined8 uVar1;
  undefined2 auStack_48 [2];
  undefined2 auStack_44 [2];
  undefined2 auStack_40 [2];
  undefined2 uStack_3c;
  undefined1 uStack_3a;
  undefined4 uStack_38;
  undefined2 *puStack_34;
  undefined2 *puStack_30;
  undefined2 *puStack_2c;
  undefined2 *puStack_28;
  undefined4 uStack_24;
  
  auStack_40[0] = 0;
  func_0x0c4785a4(param_1,auStack_40,10);
  auStack_44[0] = 0;
  func_0x0c4785a4(param_2,auStack_44,10);
  auStack_48[0] = 0;
  func_0x0c4785a4(param_3,auStack_48,10);
  uStack_3c = uRam2c6b67f5;
  uStack_3a = 0;
  func_0x0c4785a4(param_4,&uStack_3c,10);
  uStack_38 = 0x2c642cb4;
  uStack_24 = 0;
  puStack_34 = auStack_40;
  puStack_30 = auStack_44;
  puStack_2c = auStack_48;
  puStack_28 = &uStack_3c;
  uVar1 = func_0x0c06b470(0);
  func_0x0c3e2870(3,0x18,(int)uVar1,(int)((ulonglong)uVar1 >> 0x20),0,&uStack_38,6);
  return;
}


