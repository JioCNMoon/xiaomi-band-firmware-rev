// FUN_0c6529f0 @ 0xc6529f0  (thumb)

void FUN_0c6529f0(void)

{
  if (iRam20106c20 != 0) {
    if ((*(int *)(iRam20106c20 + 8) != 0) && (FUN_0c87eca4(), iRam20106c20 == 0)) {
      return;
    }
    if (*(int *)(iRam20106c20 + 4) != 0) {
                    /* WARNING: Could not recover jumptable at 0x0c652a12. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)(*(int *)(iRam20106c20 + 4) + 0x10))();
      return;
    }
  }
  return;
}


