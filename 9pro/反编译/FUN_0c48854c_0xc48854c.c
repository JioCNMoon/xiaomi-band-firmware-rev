// FUN_0c48854c @ 0xc48854c  (thumb)

undefined8 FUN_0c48854c(undefined4 param_1,undefined4 param_2,uint param_3,uint param_4)

{
  undefined4 uVar1;
  uint uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  
  uVar2 = param_4 & 0x7fffffff;
  if (0x7fefffff < uVar2) {
    uVar5 = FUN_0c4860d8();
    return uVar5;
  }
  if (uVar2 < 0x3fd62e43) {
    FUN_0c48a3a4();
    uVar5 = hal_gpio_pin_set();
    uVar4 = (undefined4)uVar5;
    uVar3 = (undefined4)((ulonglong)uVar5 >> 0x20);
    uVar5 = FUN_0c485d6c(uVar4,uVar3,0,0x3ff00000);
    uVar1 = (undefined4)uVar5;
    if (0x3c7fffff < uVar2) {
      uVar6 = FUN_0c4860d8(uVar1,uVar4,uVar3,uVar4,uVar3);
      uVar5 = FUN_0c485d6c(uVar1,(int)((ulonglong)uVar5 >> 0x20),uVar1);
      uVar5 = FUN_0c48632c((int)uVar6,(int)((ulonglong)uVar6 >> 0x20),(int)uVar5,
                           (int)((ulonglong)uVar5 >> 0x20));
      uVar5 = FUN_0c485d6c((int)uVar5,(int)((ulonglong)uVar5 >> 0x20),0,0x3ff00000);
      return uVar5;
    }
  }
  else if (uVar2 < 0x40360000) {
    FUN_0c48a3a4();
    uVar5 = FUN_0c4886b8();
    uVar1 = (undefined4)((ulonglong)uVar5 >> 0x20);
    uVar6 = FUN_0c4860d8((int)uVar5,uVar1,0,0x3fe00000);
    uVar5 = FUN_0c48632c(0,0x3fe00000,(int)uVar5,uVar1);
    uVar5 = FUN_0c485d6c((int)uVar6,(int)((ulonglong)uVar6 >> 0x20),(int)uVar5,
                         (int)((ulonglong)uVar5 >> 0x20));
  }
  else if (uVar2 < 0x40862e42) {
    FUN_0c48a3a4();
    uVar5 = FUN_0c4886b8();
    uVar5 = FUN_0c4860d8((int)uVar5,(int)((ulonglong)uVar5 >> 0x20),0,0x3fe00000);
  }
  else {
    if ((0x408633cd < uVar2) &&
       ((uVar1 = 0x408633ce, uVar2 != 0x408633ce || (uVar1 = 0x8fb9f87d, 0x8fb9f87d < param_3)))) {
      uVar5 = FUN_0c488468(0,uVar1,0,0x70000000,param_4);
      return uVar5;
    }
    uVar5 = FUN_0c48a3a4(param_3);
    uVar1 = FUN_0c4860d8((int)uVar5,(int)((ulonglong)uVar5 >> 0x20),0,0x3fe00000);
    uVar5 = FUN_0c4886b8(uVar1);
    uVar1 = (undefined4)((ulonglong)uVar5 >> 0x20);
    uVar6 = FUN_0c4860d8((int)uVar5,uVar1,0,0x3fe00000);
    uVar5 = FUN_0c4860d8((int)uVar6,(int)((ulonglong)uVar6 >> 0x20),(int)uVar5,uVar1);
  }
  return uVar5;
}


