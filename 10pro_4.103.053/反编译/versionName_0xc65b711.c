// versionName @ 0xc65b711  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void versionName(void)

{
  int iVar1;
  
  iVar1 = *_LAB_0c65b738;
                    /* WARNING: Could not recover jumptable at 0x0c65b734. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*(int *)(iVar1 + 8) + 0x14))
            (*(int *)(iVar1 + 8),*(char *)(iVar1 + 0x1b4) == '\x01',iVar1 + 0xac,0);
  return;
}


