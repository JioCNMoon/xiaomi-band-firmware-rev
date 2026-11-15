/* kpRF @ 0xc164bac */

void kpRF(int param_1)

{
  undefined4 uVar1;
  
  if (param_1 == 0) {
    uVar1 = 0x60;
  }
  else {
    uVar1 = 200;
  }
                    /* WARNING: Could not recover jumptable at 0x0c4c8344. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*pcRam0c4c8348)(uVar1);
  return;
}

