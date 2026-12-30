// FUN_0c7897f0 @ 0xc7897f0  (thumb)

undefined2 * FUN_0c7897f0(undefined4 param_1,undefined4 param_2,int param_3)

{
  undefined2 uVar1;
  undefined2 *puVar2;
  undefined4 uVar3;
  
  puVar2 = (undefined2 *)async_complete_screen_state_change(1,param_3 + 0xc);
  if (puVar2 != (undefined2 *)0x0) {
    uVar1 = FUN_0c12892c(param_1);
    *puVar2 = uVar1;
    uVar1 = FUN_0c12892c(param_2);
    puVar2[2] = uVar1;
    uVar3 = FUN_0c12894c(param_3);
    *(undefined4 *)(puVar2 + 4) = uVar3;
  }
  return puVar2;
}


