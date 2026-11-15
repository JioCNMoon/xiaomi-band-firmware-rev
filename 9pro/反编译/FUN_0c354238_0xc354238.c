//  @ 0xc354238  (thumb)

uint FUN_0c354238(undefined4 param_1)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 in_stack_00000000;
  
  puVar1 = (undefined4 *)func_0x0c15235c();
  if (puVar1 != (undefined4 *)0x0) {
    if (puVar1[1] != 3) {
      iVar2 = func_0x0c14d940(param_1,in_stack_00000000,*puVar1,puVar1[1],in_stack_00000000);
      if (iVar2 == -1) {
        func_0x0c35f0d4(param_1);
      }
      return (uint)(iVar2 == 1);
    }
  }
  return 0xffffffff;
}


