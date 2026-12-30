// FUN_0c108788 @ 0xc108788  (thumb)

undefined4 FUN_0c108788(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  uint uVar1;
  uint uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  
  uVar3 = calculate_whether_have_fes(param_1,1,param_3,param_4,param_4);
  uVar1 = (uint)((ulonglong)uVar3 >> 0x20);
  uVar4 = calculate_whether_have_fes(param_1,2);
  uVar2 = (uint)((ulonglong)uVar4 >> 0x20);
  FUN_0c108770(param_1,uVar1 <= uVar2 && (uint)((uint)uVar4 <= (uint)uVar3) <= uVar1 - uVar2);
  return 1;
}


