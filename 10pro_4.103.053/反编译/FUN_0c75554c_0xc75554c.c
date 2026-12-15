// FUN_0c75554c @ 0xc75554c  (thumb)

/* WARNING: Possible PIC construction at 0x0c7420a8: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x0c7420ac) */
/* WARNING: Removing unreachable block (ram,0x0c742074) */
/* WARNING: Removing unreachable block (ram,0x0c74207c) */
/* WARNING: Removing unreachable block (ram,0x0c742094) */
/* WARNING: Removing unreachable block (ram,0x0c7420b8) */

void FUN_0c75554c(int param_1)

{
  int iVar1;
  
  if (((piRam2010d494 == (int *)0x0) || ((char)piRam2010d494[6] == '\0')) || (param_1 != 0)) {
    return;
  }
  FUN_0c754e88();
  iVar1 = *piRam2010d494;
  if (iVar1 == 0) {
    return;
  }
  if (0 < iRam2010d388) {
    FUN_0c88a7c0();
    func_0x0c596038(iVar1);
    (*(code *)0x1c02cdb5)(iVar1);
    return;
  }
  return;
}


