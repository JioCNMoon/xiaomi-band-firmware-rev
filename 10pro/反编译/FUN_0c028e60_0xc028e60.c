// FUN_0c028e60 @ 0xc028e60  (FUN_0c3a2658)

/* WARNING: Possible PIC construction at 0x0c028e7e: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x0c028e82) */
/* WARNING: Removing unreachable block (ram,0x0c028e9e) */
/* WARNING: Removing unreachable block (ram,0x0c028e86) */
/* WARNING: Removing unreachable block (ram,0x0c028e94) */
/* WARNING: Removing unreachable block (ram,0x0c026c30) */
/* WARNING: Removing unreachable block (ram,0x0c026c42) */
/* WARNING: Removing unreachable block (ram,0x0c026c48) */
/* WARNING: Removing unreachable block (ram,0x0c026d0a) */
/* WARNING: Removing unreachable block (ram,0x0c026c50) */
/* WARNING: Removing unreachable block (ram,0x0c026d10) */
/* WARNING: Removing unreachable block (ram,0x0c026c54) */
/* WARNING: Removing unreachable block (ram,0x0c026d18) */
/* WARNING: Removing unreachable block (ram,0x0c026d0c) */
/* WARNING: Removing unreachable block (ram,0x0c026c5a) */
/* WARNING: Removing unreachable block (ram,0x0c026d1c) */
/* WARNING: Removing unreachable block (ram,0x0c026c5e) */
/* WARNING: Removing unreachable block (ram,0x0c026c66) */
/* WARNING: Removing unreachable block (ram,0x0c026c68) */
/* WARNING: Removing unreachable block (ram,0x0c026c6a) */
/* WARNING: Removing unreachable block (ram,0x0c026c6c) */
/* WARNING: Removing unreachable block (ram,0x0c026c6e) */
/* WARNING: Removing unreachable block (ram,0x0c026c7c) */
/* WARNING: Removing unreachable block (ram,0x0c026c7e) */
/* WARNING: Removing unreachable block (ram,0x0c026d48) */
/* WARNING: Removing unreachable block (ram,0x0c026d64) */
/* WARNING: Removing unreachable block (ram,0x0c026cb8) */
/* WARNING: Removing unreachable block (ram,0x0c026cca) */
/* WARNING: Removing unreachable block (ram,0x0c026ccc) */
/* WARNING: Removing unreachable block (ram,0x0c026d22) */
/* WARNING: Removing unreachable block (ram,0x0c026d28) */
/* WARNING: Removing unreachable block (ram,0x0c026d36) */
/* WARNING: Removing unreachable block (ram,0x0c026d38) */
/* WARNING: Removing unreachable block (ram,0x0c026d3e) */
/* WARNING: Removing unreachable block (ram,0x0c026d44) */
/* WARNING: Removing unreachable block (ram,0x0c026cd2) */
/* WARNING: Removing unreachable block (ram,0x0c026cda) */
/* WARNING: Removing unreachable block (ram,0x0c026cdc) */
/* WARNING: Removing unreachable block (ram,0x0c026cea) */
/* WARNING: Removing unreachable block (ram,0x0c026cec) */
/* WARNING: Removing unreachable block (ram,0x0c026cf8) */
/* WARNING: Removing unreachable block (ram,0x0c026cfe) */
/* WARNING: Removing unreachable block (ram,0x0c028e8c) */
/* WARNING: Removing unreachable block (ram,0x0c029364) */

uint FUN_0c028e60(uint param_1)

{
  bool bVar1;
  byte bVar2;
  
  bVar2 = func_0x0c028ce8();
  uRam200b2794 = uRam200b2794 & 0xfe7f;
  if (6 < param_1) {
    uRam200b2794 = uRam200b2794 | 0x80;
  }
  bVar1 = (bool)isCurrentModePrivileged();
  if (bVar1) {
    setBasePriority((uint)bVar2);
  }
  return (uint)bVar2;
}


