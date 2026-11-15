/* _5_4 @ 0xc0220e6 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Removing unreachable block (ram,0x0c0221e0) */
/* WARNING: Removing unreachable block (ram,0x0c02217c) */
/* WARNING: Removing unreachable block (ram,0x0c0221b4) */
/* WARNING: Removing unreachable block (ram,0x0c0221b8) */
/* WARNING: Removing unreachable block (ram,0x0c0221bc) */
/* WARNING: Removing unreachable block (ram,0x0c0221c0) */
/* WARNING: Removing unreachable block (ram,0x0c0221d8) */
/* WARNING: Removing unreachable block (ram,0x0c022282) */
/* WARNING: Removing unreachable block (ram,0x0c02227c) */
/* WARNING: Removing unreachable block (ram,0x0c0221ea) */
/* WARNING: Removing unreachable block (ram,0x0c0221f2) */
/* WARNING: Removing unreachable block (ram,0x0c022306) */
/* WARNING: Removing unreachable block (ram,0x0c022288) */
/* WARNING: Removing unreachable block (ram,0x0c022310) */
/* WARNING: Removing unreachable block (ram,0x0c022208) */
/* WARNING: Removing unreachable block (ram,0x0c022242) */
/* WARNING: Removing unreachable block (ram,0x0c022246) */
/* WARNING: Removing unreachable block (ram,0x0c02224c) */
/* WARNING: Removing unreachable block (ram,0x0c022290) */
/* WARNING: Removing unreachable block (ram,0x0c0222a8) */
/* WARNING: Removing unreachable block (ram,0x0c021ebc) */
/* WARNING: Removing unreachable block (ram,0x0c0222ae) */
/* WARNING: Removing unreachable block (ram,0x0c0222b4) */
/* WARNING: Removing unreachable block (ram,0x002964c4) */
/* WARNING: Removing unreachable block (ram,0x002964c0) */
/* WARNING: Removing unreachable block (ram,0x002964bc) */
/* WARNING: Removing unreachable block (ram,0x002964b8) */
/* WARNING: Removing unreachable block (ram,0x002964b4) */
/* WARNING: Removing unreachable block (ram,0x002964ac) */
/* WARNING: Removing unreachable block (ram,0x002964a8) */
/* WARNING: Removing unreachable block (ram,0x00296096) */
/* WARNING: Removing unreachable block (ram,0x002964b0) */
/* WARNING: Removing unreachable block (ram,0x0c021ec6) */
/* WARNING: Removing unreachable block (ram,0x0c021ece) */
/* WARNING: Removing unreachable block (ram,0x0c022300) */
/* WARNING: Removing unreachable block (ram,0x0c021ed8) */
/* WARNING: Removing unreachable block (ram,0x0c021ee2) */
/* WARNING: Removing unreachable block (ram,0x0c021e10) */
/* WARNING: Recovered jumptable eliminated as dead code */

undefined4 _5_4(void)

{
  undefined4 uVar1;
  char in_r3;
  int unaff_r5;
  
  *(char *)(unaff_r5 + 0x43) = in_r3 + -1;
  *(undefined1 *)(unaff_r5 + 0x40) = 8;
                    /* WARNING: Could not recover jumptable at 0x0c022046. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  uVar1 = (*(code *)((uint)uRam0c022058 * 2 + 0xc02204a))();
  return uVar1;
}

