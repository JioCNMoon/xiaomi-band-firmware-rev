/* one @ 0xc7a616c */

int * one(void)

{
  int *piVar1;
  int iVar2;
  int unaff_r5;
  
  piVar1 = (int *)func_0x0c7a7060();
  if (piVar1 != (int *)0x0) {
    if ((*(code **)(*piVar1 + 0x14) == pcRam0c7a61b8) ||
       (iVar2 = (**(code **)(*piVar1 + 0x14))(), iVar2 != 0)) {
      if (piVar1[2] == 0) {
        return piVar1;
      }
      func_0x0c7a0f98(piVar1[2],*(undefined4 *)(unaff_r5 + 4));
      return piVar1;
    }
    if (*(code **)(*piVar1 + 4) == pcRam0c7a61bc) {
      func_0x0c7a5f08();
      func_0x0c6888b8(piVar1,0x88);
    }
    else {
      (**(code **)(*piVar1 + 4))(piVar1);
    }
  }
  return (int *)0x0;
}

