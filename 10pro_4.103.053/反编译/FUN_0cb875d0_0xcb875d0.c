// FUN_0cb875d0 @ 0xcb875d0  (thumb)

void FUN_0cb875d0(undefined2 param_1,undefined4 param_2)

{
  undefined4 uVar1;
  
  if (pcRam2014f89c != (code *)0x0) {
    uVar1 = FUN_0cb861ec(param_2);
                    /* WARNING: Could not recover jumptable at 0x0cb875f2. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*pcRam2014f89c)(param_1,uVar1);
    return;
  }
  return;
}


