// FUN_0c7456b0 @ 0xc7456b0  (thumb)

/* WARNING: Possible PIC construction at 0x0c7420a8: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x0c7420ac) */
/* WARNING: Removing unreachable block (ram,0x0c742074) */
/* WARNING: Removing unreachable block (ram,0x0c74207c) */
/* WARNING: Removing unreachable block (ram,0x0c742094) */
/* WARNING: Removing unreachable block (ram,0x0c7420b8) */

void FUN_0c7456b0(void)

{
  int iVar1;
  
  func_0x0c597748();
  iVar1 = iRam200e0900;
  if (iRam200e0900 == 0) {
    iVar1 = 2;
  }
  (**(code **)(piRam2010d000[0x21] + 0x6c))(piRam2010d000[0x21],iVar1);
  if ((piRam2010d000 == (int *)0x0) || (*piRam2010d000 == 0)) {
    return;
  }
  FUN_0c7449ec();
  FUN_0c744bf4();
  iVar1 = piRam2010d000[1];
  if (iVar1 == 0) {
    return;
  }
  if (0 < iRam2010ce60) {
    FUN_0c88a7c0();
    func_0x0c596038(iVar1);
    (*(code *)0x1c02cdb5)(iVar1);
    return;
  }
  return;
}


