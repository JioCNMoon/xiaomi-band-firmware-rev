// FUN_0c7ee91c @ 0xc7ee91c  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c7f5106) */
/* WARNING: Removing unreachable block (ram,0x0c7f50fe) */
/* WARNING: Removing unreachable block (ram,0x0c7f5104) */
/* WARNING: Removing unreachable block (ram,0x0c7f5134) */
/* WARNING: Removing unreachable block (ram,0x0c7f5118) */

void FUN_0c7ee91c(void)

{
  int iVar1;
  
  iVar1 = FUN_0c7f010c();
                    /* WARNING: Could not recover jumptable at 0x0c7f5132. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(iVar1 + 4))();
  return;
}


