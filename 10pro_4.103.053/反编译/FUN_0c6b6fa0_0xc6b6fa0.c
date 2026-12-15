// FUN_0c6b6fa0 @ 0xc6b6fa0  (thumb)

/* WARNING: Possible PIC construction at 0x0c6b6fb0: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x0c6b6fb4) */

void FUN_0c6b6fa0(void)

{
  int *piVar1;
  int *piVar2;
  
  piVar1 = (int *)func_0x0c597408();
  if (piVar1 == (int *)0x0) {
    return;
  }
  piVar2 = (int *)*piVar1;
  if ((piVar2 == (int *)0x0) && (piVar2 = piVar1, piVar1[2] != 0)) {
    func_0x0c596b38();
    piVar1[2] = 0;
  }
  (*(code *)0x1c066089)(piVar2);
  return;
}


