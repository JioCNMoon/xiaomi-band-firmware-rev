// FUN_0c745738 @ 0xc745738  (thumb)

/* WARNING: Possible PIC construction at 0x0c7420a8: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x0c7420ac) */
/* WARNING: Removing unreachable block (ram,0x0c742074) */
/* WARNING: Removing unreachable block (ram,0x0c74207c) */
/* WARNING: Removing unreachable block (ram,0x0c742094) */
/* WARNING: Removing unreachable block (ram,0x0c7420b8) */

void FUN_0c745738(void)

{
  int iVar1;
  undefined4 uVar2;
  
  if (piRam2010d000 == (int *)0x0) {
    uVar2 = 0x2cc52434;
LAB_0c7457aa:
    FUN_0ca4ef40(3,0,0x2cc847d8,0x2cc87ddc,0x2cdd9934,0x2cc870a0,uVar2);
    return;
  }
  iVar1 = piRam2010d000[0x21];
  if (iVar1 == 0) {
    uVar2 = 0x2cc6581c;
    goto LAB_0c7457aa;
  }
  if (piRam2010d000[0x23] != 0) {
    (**(code **)(iVar1 + 0xc))();
    iVar1 = func_0x0c596428(*(undefined4 *)piRam2010d000[0x23]);
    if (iVar1 == 1) {
      (**(code **)(piRam2010d000[0x21] + 0x6c))(piRam2010d000[0x21],2);
      goto joined_r0x0c7457a2;
    }
    iVar1 = piRam2010d000[0x21];
  }
  (**(code **)(iVar1 + 0x6c))(iVar1,1);
joined_r0x0c7457a2:
  if ((piRam2010d000 == (int *)0x0) || (*piRam2010d000 == 0)) {
    return;
  }
  FUN_0c7449ec();
  FUN_0c744bf4();
  iVar1 = piRam2010d000[1];
  if (iVar1 == 0) {
    return;
  }
  if (iRam2010ce60 < 1) {
    return;
  }
  FUN_0c88a7c0();
  func_0x0c596038(iVar1);
  (*(code *)0x1c02cdb5)(iVar1);
  return;
}


