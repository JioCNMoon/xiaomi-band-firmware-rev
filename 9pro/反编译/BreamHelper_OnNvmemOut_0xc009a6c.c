// BreamHelper_OnNvmemOut @ 0xc009a6c  (thumb)

/* WARNING: Possible PIC construction at 0x0c009a8a: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x0c009a8e) */
/* WARNING: Removing unreachable block (ram,0x0c009298) */
/* WARNING: Removing unreachable block (ram,0x0c0092aa) */
/* WARNING: Removing unreachable block (ram,0x0c0092b0) */
/* WARNING: Removing unreachable block (ram,0x0c009376) */
/* WARNING: Removing unreachable block (ram,0x0c0092b8) */
/* WARNING: Removing unreachable block (ram,0x0c00937c) */
/* WARNING: Removing unreachable block (ram,0x0c0092bc) */
/* WARNING: Removing unreachable block (ram,0x0c009384) */
/* WARNING: Removing unreachable block (ram,0x0c009378) */
/* WARNING: Removing unreachable block (ram,0x0c0092c2) */
/* WARNING: Removing unreachable block (ram,0x0c009388) */
/* WARNING: Removing unreachable block (ram,0x0c0092c6) */
/* WARNING: Removing unreachable block (ram,0x0c0092ce) */
/* WARNING: Removing unreachable block (ram,0x0c0092d0) */
/* WARNING: Removing unreachable block (ram,0x0c0092d2) */
/* WARNING: Removing unreachable block (ram,0x0c0092d4) */
/* WARNING: Removing unreachable block (ram,0x0c0092d6) */
/* WARNING: Removing unreachable block (ram,0x0c0092e4) */
/* WARNING: Removing unreachable block (ram,0x0c0092e6) */
/* WARNING: Removing unreachable block (ram,0x0c0093b0) */
/* WARNING: Removing unreachable block (ram,0x0c0093cc) */
/* WARNING: Removing unreachable block (ram,0x0c009320) */
/* WARNING: Removing unreachable block (ram,0x0c009332) */
/* WARNING: Removing unreachable block (ram,0x0c009334) */
/* WARNING: Removing unreachable block (ram,0x0c00938e) */
/* WARNING: Removing unreachable block (ram,0x0c009390) */
/* WARNING: Removing unreachable block (ram,0x0c00939e) */
/* WARNING: Removing unreachable block (ram,0x0c0093a0) */
/* WARNING: Removing unreachable block (ram,0x0c0093a6) */
/* WARNING: Removing unreachable block (ram,0x0c0093ac) */
/* WARNING: Removing unreachable block (ram,0x0c00933e) */
/* WARNING: Removing unreachable block (ram,0x0c009346) */
/* WARNING: Removing unreachable block (ram,0x0c009348) */
/* WARNING: Removing unreachable block (ram,0x0c009356) */
/* WARNING: Removing unreachable block (ram,0x0c009358) */
/* WARNING: Removing unreachable block (ram,0x0c009364) */
/* WARNING: Removing unreachable block (ram,0x0c00936a) */

uint BreamHelper_OnNvmemOut(uint param_1)

{
  bool bVar1;
  byte bVar2;
  
  bVar2 = func_0x0c00b14c();
  if (param_1 < 60000000) {
    uRam20082c88 = uRam20082c88 & 0xfdff;
  }
  else {
    uRam20082c88 = uRam20082c88 | 0x200;
  }
  bVar1 = (bool)isCurrentModePrivileged();
  if (bVar1) {
    setBasePriority((uint)bVar2);
  }
  return (uint)bVar2;
}


