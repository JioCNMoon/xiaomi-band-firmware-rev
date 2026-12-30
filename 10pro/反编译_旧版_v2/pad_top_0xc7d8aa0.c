// pad_top @ 0xc7d8aa0  (FUN_0c3a2658)

undefined4
pad_top(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
       undefined4 param_5)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 uVar3;
  
  puVar1 = (undefined4 *)set_flex_grow();
  if ((puVar1 == (undefined4 *)0x0) || (iVar2 = func_0x0c7d62a8(*puVar1,puVar1[1]), iVar2 != 0)) {
    uVar3 = 0xffffffff;
  }
  else {
    uVar3 = remove_prop(param_1,param_2,*puVar1,puVar1[1],param_5);
  }
  return uVar3;
}


