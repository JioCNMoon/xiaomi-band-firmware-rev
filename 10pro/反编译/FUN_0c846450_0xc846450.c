// FUN_0c846450 @ 0xc846450  (thumb)

undefined8 FUN_0c846450(undefined4 param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined8 uVar3;
  int in_stack_00000000;
  undefined4 *in_stack_00000004;
  
  if (in_stack_00000000 - 1U < 2) {
    uVar3 = FUN_0c81f69c();
    iVar1 = (int)uVar3;
    if (iVar1 != 0) {
      uVar2 = FUN_0c7d6d04(param_1,(int)((ulonglong)uVar3 >> 0x20),*in_stack_00000004,
                           in_stack_00000004[1]);
      if (in_stack_00000000 == 1) {
        FUN_0c81fa40(iVar1,uVar2,0,3);
      }
      else {
        FUN_0c81fa40(iVar1,uVar2,in_stack_00000004[2],in_stack_00000004[3]);
      }
      detail_refresh(param_1,uVar2);
      return 0x300000000;
    }
    FUN_0c85475c(2,0x2cc9d79c,0x2cb81714,0x35);
  }
  return 0x300000000;
}


