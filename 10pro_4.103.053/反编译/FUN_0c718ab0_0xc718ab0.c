// FUN_0c718ab0 @ 0xc718ab0  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c718b74) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_0c718ab0(undefined4 param_1)

{
  int iVar1;
  int iVar2;
  int unaff_r4;
  int *piVar3;
  undefined4 uVar4;
  undefined1 in_CY;
  char in_OV;
  char cVar5;
  
  if (piRam2010a738 != (int *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x0c718abe. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    iVar1 = (**(code **)(*piRam2010a738 + 0x3c))(piRam2010a738,param_1);
    return iVar1;
  }
  uVar4 = 0xc718acf;
  FUN_0ca3dfe4(0x2cc7d76c,0x168);
  if (in_OV != '\0') {
    if (iRam2010a730 == 0) {
      FUN_0c7184d4();
      return iRam2010a730;
    }
    return iRam2010a730;
  }
  if ((bool)in_CY) {
    if (unaff_r4 != 0) {
      for (piVar3 = *(int **)(unaff_r4 + 8); piVar3 != (int *)0x0; piVar3 = (int *)*piVar3) {
        iVar1 = FUN_0c1ff818(piVar3,0x2cce25c4);
        iVar2 = FUN_0c2002b4();
        if (((iVar2 != 0) && (*(int *)(iVar1 + 0x10) != 0)) &&
           (iVar2 = func_0x0c597140(), iVar2 == 0)) {
          FUN_0ca4ef40(6,0,0x2cc7d8c0,0x2cbf0354,0x2cc7d8e4,*(undefined4 *)(iVar1 + 0x10));
          return 1;
        }
      }
    }
    return 0;
  }
  cVar5 = SBORROW4(unaff_r4,199);
  if (piRam2010a738 != (int *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x0c718bc2. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    iVar1 = (**(code **)(*piRam2010a738 + 0x30))(piRam2010a738,0x10);
    return iVar1;
  }
  FUN_0ca3dfe4(0x2cc7d76c,0x1d5,0,0x2010a738,FUN_0c718bb4,uVar4);
  if (cVar5 == '\0') {
    return 0x10;
  }
  iVar1 = FUN_0ca41608(0,0x2cc7d908,0,1,5);
  return iVar1;
}


