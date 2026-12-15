// FUN_0c4ba85c @ 0xc4ba85c  (thumb)

void FUN_0c4ba85c(undefined4 param_1)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  undefined4 extraout_r1;
  undefined4 *in_stack_00000000;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  
  puVar2 = *(undefined4 **)*in_stack_00000000;
  if (puVar2 != (undefined4 *)0x0) {
    uVar1 = FUN_0c3a09f4();
    FUN_0c3a0150(&uStack_20,uVar1,0x2ccef414);
    FUN_0c4bb128(param_1,*puVar2,&uStack_20,puVar2[1],puVar2[2],puVar2[3],puVar2[4],0);
    FUN_0c3a0250(uVar1,extraout_r1,uStack_20,uStack_1c);
  }
  return;
}


