// FUN_0c7555a4 @ 0xc7555a4  (thumb)

/* WARNING: Possible PIC construction at 0x0c7420a8: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x0c7420ac) */
/* WARNING: Removing unreachable block (ram,0x0c742074) */
/* WARNING: Removing unreachable block (ram,0x0c74207c) */
/* WARNING: Removing unreachable block (ram,0x0c742094) */
/* WARNING: Removing unreachable block (ram,0x0c7420b8) */

void FUN_0c7555a4(void)

{
  int iVar1;
  undefined4 uVar2;
  
  if (piRam2010d494 == (int *)0x0) {
    uVar2 = 0x2cddaaf0;
  }
  else {
    (**(code **)(piRam2010d494[2] + 0x10))();
    if (piRam2010d494 != (int *)0x0) {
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
    uVar2 = 0x2cddab14;
  }
  FUN_0ca4ef40(3,0,0x2cc847d8,0x2cc87ddc,uVar2,0x2cc89004,0x2cc52434);
  return;
}


