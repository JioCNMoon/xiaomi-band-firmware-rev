/* fKfJmI @ 0xc028eb8 */

/* WARNING: Possible PIC construction at 0x0c028ed2: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x0c028ed6) */
/* WARNING: Removing unreachable block (ram,0x0c028ef2) */
/* WARNING: Removing unreachable block (ram,0x0c028eda) */
/* WARNING: Removing unreachable block (ram,0x0c028ee8) */
/* WARNING: Removing unreachable block (ram,0x0c026c84) */
/* WARNING: Removing unreachable block (ram,0x0c026c96) */
/* WARNING: Removing unreachable block (ram,0x0c026c9c) */
/* WARNING: Removing unreachable block (ram,0x0c026d5e) */
/* WARNING: Removing unreachable block (ram,0x0c026ca4) */
/* WARNING: Removing unreachable block (ram,0x0c026d64) */
/* WARNING: Removing unreachable block (ram,0x0c026ca8) */
/* WARNING: Removing unreachable block (ram,0x0c026d6c) */
/* WARNING: Removing unreachable block (ram,0x0c026d60) */
/* WARNING: Removing unreachable block (ram,0x0c026cae) */
/* WARNING: Removing unreachable block (ram,0x0c026d70) */
/* WARNING: Removing unreachable block (ram,0x0c026cb2) */
/* WARNING: Removing unreachable block (ram,0x0c026cba) */
/* WARNING: Removing unreachable block (ram,0x0c026cbc) */
/* WARNING: Removing unreachable block (ram,0x0c026cbe) */
/* WARNING: Removing unreachable block (ram,0x0c026cc0) */
/* WARNING: Removing unreachable block (ram,0x0c026cc2) */
/* WARNING: Removing unreachable block (ram,0x0c026cd0) */
/* WARNING: Removing unreachable block (ram,0x0c026cd2) */
/* WARNING: Removing unreachable block (ram,0x0c026d9c) */
/* WARNING: Removing unreachable block (ram,0x0c026db8) */
/* WARNING: Removing unreachable block (ram,0x0c026d0c) */
/* WARNING: Removing unreachable block (ram,0x0c026d1e) */
/* WARNING: Removing unreachable block (ram,0x0c026d20) */
/* WARNING: Removing unreachable block (ram,0x0c026d76) */
/* WARNING: Removing unreachable block (ram,0x0c026d7c) */
/* WARNING: Removing unreachable block (ram,0x0c026d8a) */
/* WARNING: Removing unreachable block (ram,0x0c026d8c) */
/* WARNING: Removing unreachable block (ram,0x0c026d92) */
/* WARNING: Removing unreachable block (ram,0x0c026d98) */
/* WARNING: Removing unreachable block (ram,0x0c026d26) */
/* WARNING: Removing unreachable block (ram,0x0c026d2e) */
/* WARNING: Removing unreachable block (ram,0x0c026d30) */
/* WARNING: Removing unreachable block (ram,0x0c026d3e) */
/* WARNING: Removing unreachable block (ram,0x0c026d40) */
/* WARNING: Removing unreachable block (ram,0x0c026d4c) */
/* WARNING: Removing unreachable block (ram,0x0c026d52) */
/* WARNING: Removing unreachable block (ram,0x0c028ee0) */
/* WARNING: Removing unreachable block (ram,0x0c0293b8) */

uint fKfJmI(void)

{
  bool bVar1;
  byte bVar2;
  ushort uVar3;
  uint unaff_r4;
  
  bVar2 = func_0x0c028d3c();
  uVar3 = *puRam0c028ef4 & 0xfe7f;
  if (6 < unaff_r4) {
    uVar3 = uVar3 | 0x80;
  }
  *puRam0c028ef4 = uVar3;
  bVar1 = (bool)isCurrentModePrivileged();
  if (bVar1) {
    setBasePriority((uint)bVar2);
  }
  return (uint)bVar2;
}

