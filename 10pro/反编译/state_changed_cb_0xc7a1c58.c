// state_changed_cb @ 0xc7a1c58  (FUN_0c3a2658)

undefined4 * state_changed_cb(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  
  puVar1 = (undefined4 *)func_0x0c13903c(param_1 + 8);
  if (puVar1 == (undefined4 *)0x0) {
    func_0x0c7a1978(3,0x2cc8847c,0x2cc8846c,0x3b,param_4);
    puVar2 = (undefined4 *)0x0;
  }
  else {
    puVar2 = puVar1 + 2;
    puVar1[1] = param_2;
    *puVar1 = 1;
    func_0x0c4c8980(puVar2,0,param_1);
  }
  return puVar2;
}


