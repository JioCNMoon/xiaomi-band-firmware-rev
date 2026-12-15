// scrollamount @ 0xc6529b8  (thumb)

void scrollamount(void)

{
  if (iRam20106c20 != 0) {
    if ((*(int *)(iRam20106c20 + 8) != 0) && (FUN_0c87eda8(), iRam20106c20 == 0)) {
      return;
    }
    if ((*(int *)(iRam20106c20 + 0xc) != 0) && (FUN_0c87eda8(), iRam20106c20 == 0)) {
      return;
    }
    if (*(int *)(iRam20106c20 + 4) != 0) {
                    /* WARNING: Could not recover jumptable at 0x0c6529e6. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)(*(int *)(iRam20106c20 + 4) + 0x14))();
      return;
    }
  }
  return;
}


