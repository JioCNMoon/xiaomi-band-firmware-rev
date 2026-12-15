// FUN_0c1bbc08 @ 0xc1bbc08  (thumb)

undefined4 FUN_0c1bbc08(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined8 uVar4;
  
  iVar1 = FUN_0c19d7c8(param_1,1,param_3,param_4,param_4);
  if (iVar1 != 0) {
    FUN_0c19d3c4(param_1);
    return 1;
  }
  FUN_0c1a02a8(param_1,1);
  uVar4 = FUN_0caa46d8();
  uVar2 = (undefined4)((ulonglong)uVar4 >> 0x20);
  uVar3 = (undefined4)uVar4;
  iVar1 = FUN_0ca9d918(uVar3,uVar2,0,0xc3e00000);
  if ((iVar1 != 0) && (iVar1 = FUN_0ca9d8f0(uVar3,uVar2,0,0x43e00000), iVar1 != 0)) {
    uVar4 = FUN_0ca9de14(uVar3,uVar2);
    uVar2 = (undefined4)((ulonglong)uVar4 >> 0x20);
    FUN_0c19e0f0(param_1,uVar2,(int)uVar4,uVar2);
    return 1;
  }
  FUN_0c19e0d4(uVar3,param_1);
  return 1;
}


