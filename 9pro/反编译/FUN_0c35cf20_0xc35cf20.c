// FUN_0c35cf20 @ 0xc35cf20  (thumb)

undefined4 FUN_0c35cf20(undefined4 param_1)

{
  int iVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined4 in_stack_00000000;
  
  uVar2 = FUN_0c35ceb0();
  iVar1 = (int)((ulonglong)uVar2 >> 0x20);
  if (iVar1 == 3) {
    uVar3 = 0x300000000;
  }
  else {
    uVar3 = FUN_0c35c2f8(param_1,iVar1,(int)uVar2,iVar1,in_stack_00000000);
  }
  FUN_0c35baf8(param_1,(int)((ulonglong)uVar3 >> 0x20),(int)uVar2,iVar1);
  return (int)uVar3;
}


