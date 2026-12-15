// FUN_0c74add4 @ 0xc74add4  (thumb)

/* WARNING: Possible PIC construction at 0x0c7420a8: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x0c7420ac) */
/* WARNING: Removing unreachable block (ram,0x0c742074) */
/* WARNING: Removing unreachable block (ram,0x0c74207c) */
/* WARNING: Removing unreachable block (ram,0x0c742094) */
/* WARNING: Removing unreachable block (ram,0x0c7420b8) */

void FUN_0c74add4(int param_1)

{
  int iVar1;
  int iVar2;
  
  if (piRam2010d234 == (int *)0x0) {
    FUN_0ca4ef40(3,0,0x2cc847d8,0x2cc87ddc,0x2cdd9f1c,0x2cc877b8,0x2cc52434);
  }
  else if ((*piRam2010d234 != 0) && (param_1 == 4)) {
    FUN_0c74acf0();
    iVar1 = piRam2010d234[1];
    if ((char)piRam2010d234[0x22] == '\0') {
      iVar2 = 3;
    }
    else {
      iVar2 = 5;
    }
    if (iVar1 == 0) {
      return;
    }
    if (iVar2 == 0) {
      return;
    }
    FUN_0c88a7c0();
    func_0x0c596038(iVar1);
    (*(code *)0x1c02cdb5)(iVar1);
    return;
  }
  return;
}


