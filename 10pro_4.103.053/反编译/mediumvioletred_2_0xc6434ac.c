// mediumvioletred_2 @ 0xc6434ac  (thumb)

void mediumvioletred_2(void)

{
  int iVar1;
  
  if (iRam20106890 != 0) {
    iVar1 = FUN_0c54c764(0x2cc52754,0);
    if (iVar1 != 0) {
      iVar1 = 1;
    }
                    /* WARNING: Could not recover jumptable at 0x0c6434d6. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(iRam20106890 + 4))(*(undefined4 *)(iRam20106890 + 8),7,iVar1);
    return;
  }
  return;
}


