// FUN_0c722b14 @ 0xc722b14  (thumb)

void FUN_0c722b14(undefined4 param_1)

{
  int iVar1;
  
  iVar1 = *(int *)(iRam2010bf0c + 0x74);
  if (iVar1 != 0) {
                    /* WARNING: Could not recover jumptable at 0x0c722b2c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(iVar1 + 0x18))(iVar1,param_1);
    return;
  }
  return;
}


