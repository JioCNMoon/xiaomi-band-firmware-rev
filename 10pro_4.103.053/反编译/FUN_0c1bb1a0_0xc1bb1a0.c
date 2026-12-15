// FUN_0c1bb1a0 @ 0xc1bb1a0  (thumb)

undefined4 FUN_0c1bb1a0(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined8 uVar7;
  
  iVar1 = FUN_0c19d7c8(param_1,1,param_3,param_4,param_4);
  if (iVar1 != 0) {
    FUN_0c19d3c4(param_1);
    FUN_0c19e0d4(0,param_1);
    return 2;
  }
  uVar7 = FUN_0c1a02a8(param_1,1);
  uVar5 = (undefined4)((ulonglong)uVar7 >> 0x20);
  uVar6 = (undefined4)uVar7;
  iVar1 = FUN_0ca9d8f0(uVar6,uVar5,0,0);
  if (iVar1 == 0) {
    uVar7 = FUN_0caa4820(uVar6);
    uVar4 = (undefined4)((ulonglong)uVar7 >> 0x20);
    uVar3 = (undefined4)uVar7;
  }
  else {
    uVar7 = FUN_0caa46d8();
    uVar4 = (undefined4)((ulonglong)uVar7 >> 0x20);
    uVar3 = (undefined4)uVar7;
  }
  iVar1 = FUN_0ca9d918(uVar3,uVar4,0,0xc3e00000);
  if ((iVar1 == 0) || (iVar1 = FUN_0ca9d8f0(uVar3,uVar4,0,0x43e00000), iVar1 == 0)) {
    FUN_0c19e0d4(uVar3,param_1);
  }
  else {
    uVar7 = FUN_0ca9de14(uVar3,uVar4);
    uVar2 = (undefined4)((ulonglong)uVar7 >> 0x20);
    FUN_0c19e0f0(param_1,uVar2,(int)uVar7,uVar2);
  }
  iVar1 = FUN_0ca9d8dc(uVar6,uVar5,uVar3,uVar4);
  if (iVar1 == 0) {
    uVar5 = FUN_0ca9d09c(uVar6,uVar5,uVar3,uVar4);
  }
  else {
    uVar5 = 0;
  }
  FUN_0c19e0d4(uVar5,param_1);
  return 2;
}


