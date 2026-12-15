// FUN_0c4be97c @ 0xc4be97c  (thumb)

void FUN_0c4be97c(undefined4 param_1)

{
  undefined4 uVar1;
  undefined4 extraout_r1;
  undefined4 *in_stack_00000000;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  
  if (in_stack_00000000 != (undefined4 *)0x0) {
    uVar1 = FUN_0c3a09f4();
    FUN_0c3a0150(&uStack_20,uVar1,0x2ccef414);
    FUN_0c4bb128(param_1,*in_stack_00000000,&uStack_20,in_stack_00000000[1],in_stack_00000000[2],
                 in_stack_00000000[3],in_stack_00000000[4],0);
    FUN_0c3a0250(uVar1,extraout_r1,uStack_20,uStack_1c);
  }
  return;
}


