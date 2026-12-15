// FUN_0c9e3150 @ 0xc9e3150  (thumb)

void FUN_0c9e3150(void)

{
  int iVar1;
  
  iVar1 = iRam2012bc0c;
  *(undefined1 *)(iRam2012bc0c + 1) = 0;
  if (*(int *)(iVar1 + 8) != 0) {
                    /* WARNING: Could not recover jumptable at 0x0c9e316a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(iVar1 + 8))(*(undefined4 *)(iVar1 + 0xc));
    return;
  }
  return;
}


