// FUN_0c73e8a8 @ 0xc73e8a8  (thumb)

void FUN_0c73e8a8(undefined4 param_1)

{
  char cVar1;
  int iVar2;
  
  iVar2 = func_0x0c596998();
  if (((iVar2 == 7) && (cVar1 = func_0x0c597408(param_1), cVar1 == '\0')) && (iRam2010cc28 != 0)) {
                    /* WARNING: Could not recover jumptable at 0x0c73e8d4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(iRam2010cc28 + 0xc))();
    return;
  }
  return;
}


