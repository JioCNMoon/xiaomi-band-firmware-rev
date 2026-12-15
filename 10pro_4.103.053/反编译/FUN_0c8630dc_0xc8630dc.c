// FUN_0c8630dc @ 0xc8630dc  (thumb)

undefined8 FUN_0c8630dc(int param_1)

{
  undefined8 uVar1;
  
  if ((param_1 != 0) && (*(code **)(param_1 + 8) != (code *)0x0)) {
                    /* WARNING: Could not recover jumptable at 0x0c8630ec. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar1 = (**(code **)(param_1 + 8))();
    return uVar1;
  }
  return 0;
}


