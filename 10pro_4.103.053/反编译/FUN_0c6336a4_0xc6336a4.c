// FUN_0c6336a4 @ 0xc6336a4  (thumb)

void FUN_0c6336a4(void)

{
  int iVar1;
  
  if (iRam20106730 != 0) {
    iVar1 = FUN_0c8a9a38(0x530000);
    if (iVar1 != 0) {
      FUN_0c8a991c(0x530000);
    }
    if ((iRam20106730 != 0) && (*(int *)(iRam20106730 + 4) != 0)) {
                    /* WARNING: Could not recover jumptable at 0x0c6336d4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)(*(int *)(iRam20106730 + 0xc) + 0x14))(*(int *)(iRam20106730 + 0xc),0x200eaec8);
      return;
    }
  }
  return;
}


