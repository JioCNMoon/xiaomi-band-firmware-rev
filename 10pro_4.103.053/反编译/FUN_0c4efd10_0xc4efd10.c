// FUN_0c4efd10 @ 0xc4efd10  (thumb)

undefined4
FUN_0c4efd10(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5,undefined4 param_6,undefined4 param_7,undefined4 param_8)

{
  undefined4 uVar1;
  undefined4 extraout_r1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 *puVar6;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined8 uStack_20;
  
  puVar6 = &uStack_40;
  uStack_30 = param_5;
  uStack_2c = param_6;
  uStack_38 = param_5;
  uStack_34 = param_6;
  uStack_40 = param_5;
  uStack_3c = param_6;
  uVar4 = 3;
  uStack_20 = 0x200000000;
  uVar5 = 5;
  uStack_28 = param_7;
  uStack_24 = param_8;
  uVar2 = FUN_0c4c19b0(param_2);
  uVar1 = (undefined4)((ulonglong)uVar2 >> 0x20);
  uVar3 = FUN_0c4c0edc();
  if ((int)uVar3 == 0) {
    FUN_0c4c1044(param_2,(int)((ulonglong)uVar3 >> 0x20),(int)uVar2,uVar1);
    return 1;
  }
  FUN_0ca4ef40(3,0,0x2cc241f8,0x2cc241ec,0x7d,uVar4,uVar5,puVar6);
  FUN_0c4c1d40(param_2);
  FUN_0c4c1044(param_2,extraout_r1,(int)uVar2,uVar1);
  return 0;
}


