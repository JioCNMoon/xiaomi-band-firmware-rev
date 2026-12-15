// transit_card_lanzhou @ 0xc6f12fd  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void transit_card_lanzhou(void)

{
  int iVar1;
  
  if (((int *)*_LAB_0c6f1320 == (int *)0x0) || (iVar1 = *(int *)*_LAB_0c6f1320, iVar1 == 0)) {
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x0c6f1314. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(iVar1 + 0x14))(iVar1,0);
  return;
}


