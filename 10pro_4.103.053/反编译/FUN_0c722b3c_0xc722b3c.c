// FUN_0c722b3c @ 0xc722b3c  (thumb)

void FUN_0c722b3c(undefined4 param_1)

{
  int iVar1;
  
  iVar1 = *(int *)(iRam2010bf0c + 0x74);
  if (iVar1 != 0) {
                    /* WARNING: Could not recover jumptable at 0x0c722b54. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(iVar1 + 0x1c))(iVar1,param_1);
    return;
  }
  return;
}


