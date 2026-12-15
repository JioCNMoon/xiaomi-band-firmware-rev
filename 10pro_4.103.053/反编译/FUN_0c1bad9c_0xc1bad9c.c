// FUN_0c1bad9c @ 0xc1bad9c  (thumb)

undefined4 FUN_0c1bad9c(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  uint uVar1;
  uint uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  
  uVar3 = FUN_0c1a034c(param_1,1,param_3,param_4,param_4);
  uVar1 = (uint)((ulonglong)uVar3 >> 0x20);
  uVar4 = FUN_0c1a034c(param_1,2);
  uVar2 = (uint)((ulonglong)uVar4 >> 0x20);
  FUN_0c19e274(param_1,uVar1 <= uVar2 && (uint)((uint)uVar4 <= (uint)uVar3) <= uVar1 - uVar2);
  return 1;
}


