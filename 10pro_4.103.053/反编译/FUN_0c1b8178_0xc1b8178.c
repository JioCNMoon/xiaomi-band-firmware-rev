// FUN_0c1b8178 @ 0xc1b8178  (thumb)

undefined4 FUN_0c1b8178(undefined4 param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  
  iVar1 = FUN_0c1a011c(param_1,1,0x2cc2af14,0x2cd76424);
  uVar4 = *(undefined4 *)(iVar1 * 4 + 0x2cd763fc);
  switch(uVar4) {
  case 3:
    uVar4 = FUN_0c19f0c0(param_1,3);
    FUN_0c19f0c0(param_1,4);
    uVar5 = FUN_0ca9d338();
    uVar5 = FUN_0ca9d40c((int)uVar5,(int)((ulonglong)uVar5 >> 0x20),0,0x3f500000);
    uVar6 = FUN_0ca9d338(uVar4);
    uVar4 = FUN_0ca9d0a0((int)uVar5,(int)((ulonglong)uVar5 >> 0x20),(int)uVar6,
                         (int)((ulonglong)uVar6 >> 0x20));
    FUN_0c19e0d4(uVar4,param_1);
    return 1;
  default:
    uVar5 = FUN_0c19f0c0(param_1,uVar4);
    FUN_0c19e0f0(param_1,(int)((ulonglong)uVar5 >> 0x20),(int)uVar5,(int)uVar5 >> 0x1f);
    return 1;
  case 5:
    uVar4 = FUN_0c1a03b4(param_1,2,0,0);
    uVar4 = FUN_0c19f0c0(param_1,5,uVar4);
    FUN_0c19e274(param_1,uVar4);
    return 1;
  case 6:
  case 7:
    uVar2 = FUN_0c1a03b4(param_1,2,0,0);
    uVar5 = FUN_0c19f0c0(param_1,uVar4,uVar2);
    FUN_0c19e0f0(param_1,(int)((ulonglong)uVar5 >> 0x20),(int)uVar5,(int)uVar5 >> 0x1f);
    return 1;
  case 9:
    uVar4 = FUN_0c19f0c0(param_1,9);
    FUN_0c19e274(param_1,uVar4);
    return 1;
  case 10:
    uVar4 = FUN_0c1a03b4(param_1,2,0,0);
    uVar2 = FUN_0c1a03b4(param_1,3,0,0);
    iVar1 = FUN_0c19f0c0(param_1,10,uVar4,uVar2);
    break;
  case 0xb:
    uVar4 = FUN_0c1a03b4(param_1,2,0,0);
    uVar2 = FUN_0c1a03b4(param_1,3,0,0);
    uVar3 = FUN_0c1a03b4(param_1,4,0,0);
    iVar1 = FUN_0c19f0c0(param_1,0xb,uVar4,uVar2,uVar3);
  }
  if (iVar1 == 0xb) {
    uVar4 = 0x2cbbdbd8;
  }
  else {
    uVar4 = 0x2cbbdbe4;
  }
  FUN_0c19e154(param_1,uVar4);
  return 1;
}


