// FUN_0c722aec @ 0xc722aec  (thumb)

undefined4 FUN_0c722aec(undefined4 param_1)

{
  undefined4 uVar1;
  int iVar2;
  
  iVar2 = *(int *)(iRam2010bf0c + 0x74);
  if (iVar2 != 0) {
                    /* WARNING: Could not recover jumptable at 0x0c722b04. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar1 = (**(code **)(iVar2 + 0x14))(iVar2,param_1);
    return uVar1;
  }
  return 0;
}


