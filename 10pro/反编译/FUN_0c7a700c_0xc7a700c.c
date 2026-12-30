// FUN_0c7a700c @ 0xc7a700c  (thumb)

undefined4 * FUN_0c7a700c(undefined4 param_1,undefined4 *param_2)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  
  puVar1 = (undefined4 *)FUN_0c689664(0x88);
  if (puVar1 != (undefined4 *)0x0) {
    uVar2 = *param_2;
    FUN_0c7a56d8(puVar1,param_1);
    *puVar1 = 0x2cda2ce4;
    uVar2 = picker_confirm_cb(uVar2);
    FUN_0c7a5734(puVar1,uVar2);
  }
  return puVar1;
}


