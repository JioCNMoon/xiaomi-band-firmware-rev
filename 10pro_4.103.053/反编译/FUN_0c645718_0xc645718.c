// FUN_0c645718 @ 0xc645718  (thumb)

/* WARNING: Possible PIC construction at 0x0c645734: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x0c645738) */
/* WARNING: Removing unreachable block (ram,0x0c64573c) */
/* WARNING: Removing unreachable block (ram,0x0c645742) */
/* WARNING: Removing unreachable block (ram,0x0c645750) */
/* WARNING: Removing unreachable block (ram,0x0c645756) */
/* WARNING: Removing unreachable block (ram,0x0c6452e8) */
/* WARNING: Removing unreachable block (ram,0x0c64531a) */
/* WARNING: Removing unreachable block (ram,0x0c6452f0) */
/* WARNING: Removing unreachable block (ram,0x0c64531c) */
/* WARNING: Removing unreachable block (ram,0x0c645326) */
/* WARNING: Removing unreachable block (ram,0x0c645332) */
/* WARNING: Removing unreachable block (ram,0x0c6453ca) */
/* WARNING: Removing unreachable block (ram,0x0c645340) */
/* WARNING: Removing unreachable block (ram,0x0c64535e) */
/* WARNING: Removing unreachable block (ram,0x0c64538a) */
/* WARNING: Removing unreachable block (ram,0x0c64536a) */
/* WARNING: Removing unreachable block (ram,0x0c64540c) */
/* WARNING: Removing unreachable block (ram,0x0c64537a) */
/* WARNING: Removing unreachable block (ram,0x0c6452fe) */
/* WARNING: Removing unreachable block (ram,0x0c645392) */
/* WARNING: Removing unreachable block (ram,0x0c64539a) */
/* WARNING: Removing unreachable block (ram,0x0c6453b6) */
/* WARNING: Removing unreachable block (ram,0x0c645302) */
/* WARNING: Removing unreachable block (ram,0x0c6453bc) */
/* WARNING: Removing unreachable block (ram,0x0c645412) */
/* WARNING: Removing unreachable block (ram,0x0c64541c) */
/* WARNING: Removing unreachable block (ram,0x0c64543a) */
/* WARNING: Removing unreachable block (ram,0x0c6453d0) */
/* WARNING: Removing unreachable block (ram,0x0c6453fa) */
/* WARNING: Removing unreachable block (ram,0x0c6453c2) */
/* WARNING: Removing unreachable block (ram,0x0c645306) */
/* WARNING: Removing unreachable block (ram,0x0c645314) */

void FUN_0c645718(int param_1)

{
  int iVar1;
  int iVar2;
  
  iVar2 = *(int *)(param_1 + 0xc);
  if (iVar2 != 0) {
    iVar1 = norflash_calib_seq_pattern_valid_4();
    (*(code *)0x1c065829)(iVar2 + 0x11c,iVar1 == 2);
    return;
  }
  return;
}


