/* NF @ 0xc03d0fc */

/* WARNING: Removing unreachable block (ram,0x0c044372) */

undefined4 NF(void)

{
  undefined4 uVar1;
  
                    /* WARNING: Could not recover jumptable at 0x0c0442ae. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  uVar1 = (*(code *)((uint)uRam0c0442be * 2 + 0xc0442b2))();
  return uVar1;
}

