// FUN_0c3a0c34 @ 0xc3a0c34  (thumb)

undefined4 FUN_0c3a0c34(int *param_1)

{
  undefined4 uVar1;
  
  if (param_1 == (int *)0x0) {
    FUN_0c3a0318(3,0x2cc0aedc,0x2cc0afe8,0x2e6);
  }
  else {
    if (-1 < *(char *)((int)param_1 + 0x13)) {
                    /* WARNING: Could not recover jumptable at 0x0c3a0c4c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      uVar1 = (**(code **)(*param_1 + 8))();
      return uVar1;
    }
    FUN_0c3a0318(3,0x2cc0afc0,0x2cc0afe8,0x2e6);
  }
  return 0;
}


