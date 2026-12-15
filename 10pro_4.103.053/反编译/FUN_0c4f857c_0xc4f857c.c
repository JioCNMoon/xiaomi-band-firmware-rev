// FUN_0c4f857c @ 0xc4f857c  (thumb)

undefined4 FUN_0c4f857c(undefined4 param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 extraout_r1;
  undefined8 uVar3;
  undefined4 in_stack_00000000;
  
  uVar3 = FUN_0c4c2a14();
  uVar2 = (undefined4)((ulonglong)uVar3 >> 0x20);
  uVar1 = FUN_0c4c1968(param_1,uVar2,(int)uVar3,uVar2);
  FUN_0c514d08(in_stack_00000000,uVar1);
  FUN_0c4c19e0(param_1,uVar1);
  FUN_0c4c1044(param_1,extraout_r1,(int)uVar3,uVar2);
  return 1;
}


