// FUN_0c793fbc @ 0xc793fbc  (thumb)

void FUN_0c793fbc(void)

{
  int iVar1;
  
  iVar1 = (**(code **)(iRam200eb21c + 4))(0xf);
  if (iVar1 != 0) {
                    /* WARNING: Could not recover jumptable at 0x0c793fd4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*pcRam200eb22c)();
    return;
  }
  return;
}


