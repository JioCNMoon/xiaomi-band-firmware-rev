// transform_pivot_y @ 0xc7d8a60  (FUN_0c3a2658)

undefined4 transform_pivot_y(undefined4 param_1)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 in_stack_00000000;
  
  puVar1 = (undefined4 *)set_flex_grow();
  if ((puVar1 != (undefined4 *)0x0) && (iVar2 = func_0x0c7d62a8(*puVar1,puVar1[1]), iVar2 == 0)) {
    uVar3 = func_0x0c7d71b0(param_1,in_stack_00000000,*puVar1,puVar1[1],in_stack_00000000);
    return uVar3;
  }
  return 0xffffffff;
}


