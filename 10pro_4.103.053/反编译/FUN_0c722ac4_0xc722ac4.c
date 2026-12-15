// FUN_0c722ac4 @ 0xc722ac4  (thumb)

undefined4 FUN_0c722ac4(undefined4 param_1)

{
  undefined4 uVar1;
  int iVar2;
  
  iVar2 = *(int *)(iRam2010bf0c + 0x74);
  if (iVar2 != 0) {
                    /* WARNING: Could not recover jumptable at 0x0c722adc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar1 = (**(code **)(iVar2 + 0x10))(iVar2,param_1);
    return uVar1;
  }
  return 0;
}


