// FUN_0c718b14 @ 0xc718b14  (thumb)

undefined4 FUN_0c718b14(undefined4 param_1)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  
  if ((iRam2010a730 != 0) || (FUN_0c7184d4(), iRam2010a730 != 0)) {
    iVar1 = FUN_0c1ff818(iRam2010a730,0x2cc28ea4);
    iVar2 = FUN_0c2002d0();
    if (iVar2 == 0) {
      FUN_0c1feff0(iRam2010a730);
      iRam2010a730 = 0;
    }
    else if (iVar1 != 0) {
      for (piVar3 = *(int **)(iVar1 + 8); piVar3 != (int *)0x0; piVar3 = (int *)*piVar3) {
        iVar1 = FUN_0c1ff818(piVar3,0x2cce25c4);
        iVar2 = FUN_0c2002b4();
        if (((iVar2 != 0) && (*(int *)(iVar1 + 0x10) != 0)) &&
           (iVar2 = func_0x0c597140(*(int *)(iVar1 + 0x10),param_1), iVar2 == 0)) {
          FUN_0ca4ef40(6,0,0x2cc7d8c0,0x2cbf0354,0x2cc7d8e4,*(undefined4 *)(iVar1 + 0x10));
          return 1;
        }
      }
    }
  }
  return 0;
}


