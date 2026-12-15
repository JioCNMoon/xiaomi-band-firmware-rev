// FUN_0c2ecc18 @ 0xc2ecc18  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c2db52a) */

int FUN_0c2ecc18(undefined4 param_1,int param_2)

{
  int iVar1;
  int *piVar2;
  
  if ((param_2 != 0) && (piVar2 = (int *)0x2cd9af1c, iVar1 = iRam2cd9af1c, iRam2cd9af1c != 0)) {
    do {
      iVar1 = func_0x0c597140(iVar1,param_2);
      if (iVar1 == 0) {
        return piVar2[1];
      }
      piVar2 = piVar2 + 2;
      iVar1 = *piVar2;
    } while (iVar1 != 0);
  }
  return 0;
}


