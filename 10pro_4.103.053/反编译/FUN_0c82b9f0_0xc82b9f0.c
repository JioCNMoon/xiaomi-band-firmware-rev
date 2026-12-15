// FUN_0c82b9f0 @ 0xc82b9f0  (thumb)

void FUN_0c82b9f0(int param_1)

{
  if (*(int *)(param_1 + 0xc) == 0) {
    if (iRam20115754 == 0) {
      return;
    }
    (**(code **)(iRam20115754 + 0x15c))(iRam20115754);
  }
  else {
    if (iRam20115754 == 0) {
      return;
    }
    (**(code **)(iRam20115754 + 0x15c))(iRam20115754,1);
  }
  if (iRam20115754 == 0) {
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x0c82ba14. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(iRam20115754 + 0x50))();
  return;
}


