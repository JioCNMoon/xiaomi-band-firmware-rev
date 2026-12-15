// FUN_0c8579f8 @ 0xc8579f8  (thumb)

void FUN_0c8579f8(int param_1)

{
  int iVar1;
  undefined4 *puVar2;
  
  if (puRam20116620 == (undefined4 *)0x0) {
    FUN_0ca4ef40(3,0,0x2cc4d550,0x2ccbe0f8,0x2cdf6100,0x2ccbdbe4);
  }
  else {
    if (param_1 == 0) {
      iVar1 = FUN_0c8599d0();
      (**(code **)(iVar1 + 4))();
      puVar2 = (undefined4 *)FUN_0c85b15c();
                    /* WARNING: Could not recover jumptable at 0x0c857a66. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*(code *)*puVar2)(*puRam20116620,puRam20116620[1],0,0xc85796d);
      return;
    }
    if (param_1 == 1) {
      iVar1 = FUN_0c85b15c();
      (**(code **)(iVar1 + 4))();
      puVar2 = (undefined4 *)FUN_0c8599d0();
                    /* WARNING: Could not recover jumptable at 0x0c857a2c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*(code *)*puVar2)(*puRam20116620,puRam20116620[1],0x200eaec8,0xc85796d);
      return;
    }
  }
  return;
}


