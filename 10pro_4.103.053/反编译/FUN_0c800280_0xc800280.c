// FUN_0c800280 @ 0xc800280  (thumb)

void FUN_0c800280(void)

{
  int iVar1;
  
  iVar1 = iRam2011411c;
  if (*(int *)(iRam2011411c + 0xb4) != 0) {
    func_0x0c596ec8();
    iVar1 = iRam2011411c;
    *(undefined4 *)(iRam2011411c + 0xb4) = 0;
  }
                    /* WARNING: Could not recover jumptable at 0x0c8002a8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*(int *)(iVar1 + 0xb8) + 0xc))(*(int *)(iVar1 + 0xb8),0x2ccaa634);
  return;
}


