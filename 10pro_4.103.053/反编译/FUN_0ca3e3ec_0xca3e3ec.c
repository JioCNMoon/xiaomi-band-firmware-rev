// FUN_0ca3e3ec @ 0xca3e3ec  (thumb)

undefined4 FUN_0ca3e3ec(undefined4 *param_1)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  
  if (param_1 == (undefined4 *)0x0) {
    puVar2 = (undefined4 *)FUN_0ca40254();
    uVar1 = 0xffffffff;
    *puVar2 = 9;
  }
  else {
    uVar1 = FUN_0ca2661c(*param_1);
    FUN_0ca57f88(param_1);
  }
  return uVar1;
}


