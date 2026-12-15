// FUN_0c13b16a @ 0xc13b16a  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c13b1d0) */

void FUN_0c13b16a(void)

{
  undefined4 uVar1;
  int iVar2;
  int *piVar3;
  int *extraout_r1;
  int iVar4;
  int in_r12;
  char in_ZR;
  
  if (in_ZR == '\0') {
    if (-1 < iRam20120674 << 0x1d) {
      if (-1 < iRam20120670) {
        if (iRam20120670 == 0x7fffffff) {
          return;
        }
        ExclusiveAccess(0x20120670);
        iRam20120670 = iRam20120670 + 1;
        return;
      }
      uVar1 = 0x20120670;
      goto LAB_0c13b18e;
    }
LAB_0c13b17c:
    iVar4 = 0;
    func_0x0c195c04(0x2ce14262,0x2a5);
    piVar3 = extraout_r1;
  }
  else {
    piVar3 = (int *)0x20120660;
    iVar4 = iRam20120660;
    if (iRam20120664 << 0x1d < 0) goto LAB_0c13b17c;
  }
  if (-1 < iVar4) {
    if (iVar4 == 0x7fffffff) {
      return;
    }
    ExclusiveAccess(piVar3);
    iVar2 = *piVar3;
    if (iVar2 == iVar4) {
      *piVar3 = iVar4 + 1;
      in_r12 = 0;
    }
    if (iVar2 == iVar4 && in_r12 == 0) {
      return;
    }
  }
  uVar1 = 0x20120660;
LAB_0c13b18e:
  FUN_0ca67ffc(uVar1);
  return;
}


