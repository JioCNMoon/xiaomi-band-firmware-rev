// mediumslateblue @ 0xc643385  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void mediumslateblue(void)

{
  int iVar1;
  
  iVar1 = *_LAB_0c6433a8;
  if (iVar1 == 0) {
    return;
  }
  if (*(code **)(iVar1 + 4) == (code *)0x0) {
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x0c64339e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(iVar1 + 4))(*(undefined4 *)(iVar1 + 8),8,0);
  return;
}


