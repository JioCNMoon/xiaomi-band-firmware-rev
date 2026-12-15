// canIUse @ 0xc65b6f1  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void canIUse(void)

{
  int iVar1;
  
  iVar1 = *(int *)(*_LAB_0c65b70c + 8);
                    /* WARNING: Could not recover jumptable at 0x0c65b708. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(iVar1 + 0x14))(iVar1,5,*_LAB_0c65b70c + 0xac,0);
  return;
}


