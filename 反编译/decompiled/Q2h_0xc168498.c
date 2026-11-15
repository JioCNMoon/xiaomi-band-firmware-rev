/* Q2h @ 0xc168498 */

/* WARNING: Possible PIC construction at 0x0c1684a8: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c1684b8: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x0c1684ac) */
/* WARNING: Removing unreachable block (ram,0x0c1684bc) */
/* WARNING: Removing unreachable block (ram,0x0c1683e4) */
/* WARNING: Removing unreachable block (ram,0x0c1683b8) */
/* WARNING: Removing unreachable block (ram,0x0c168094) */
/* WARNING: Removing unreachable block (ram,0x0c1680f2) */
/* WARNING: Removing unreachable block (ram,0x0c1680a2) */
/* WARNING: Removing unreachable block (ram,0x0c1680a6) */
/* WARNING: Removing unreachable block (ram,0x0c16814c) */
/* WARNING: Removing unreachable block (ram,0x0c1680aa) */
/* WARNING: Removing unreachable block (ram,0x0c168130) */
/* WARNING: Removing unreachable block (ram,0x0c16810c) */
/* WARNING: Removing unreachable block (ram,0x0c1680e4) */
/* WARNING: Removing unreachable block (ram,0x0c1683c8) */

void Q2h(void)

{
  func_0x0c1682b8();
  func_0x0c1682b8(6);
                    /* WARNING: Could not recover jumptable at 0x0c1683a8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)((uint)bRam0c1683ac * 2 + 0xc1683ac))();
  return;
}

