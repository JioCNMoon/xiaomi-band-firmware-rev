// FUN_0c7d53a8 @ 0xc7d53a8  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c7d4f58) */
/* WARNING: Removing unreachable block (ram,0x0c7d4f5a) */
/* WARNING: Removing unreachable block (ram,0x0c7d4f6a) */
/* WARNING: Removing unreachable block (ram,0x0c7d4f72) */
/* WARNING: Removing unreachable block (ram,0x0c7d4f76) */

void FUN_0c7d53a8(void)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  int *piVar7;
  int iVar8;
  int *piVar9;
  int iVar10;
  
  uVar5 = func_0x0c596998();
  if ((uVar5 & 0xfffd) != 9) {
    if ((uVar5 == 0xd) && (cRam20112180 != '\0')) {
      cRam20112180 = 0;
      if ((iRam201121a0 != 0) && (*(int *)(iRam201121a0 + 4) != 0)) {
        FUN_0c895cec();
      }
      piVar9 = (int *)0x20112184;
      do {
        piVar7 = piVar9 + 1;
        iVar6 = *piVar9;
        if (iVar6 != 0) {
          FUN_0c8749c4(iVar6);
          FUN_0c874948(iVar6);
        }
        piVar9 = piVar7;
      } while (piVar7 != (int *)0x2011219c);
      return;
    }
    return;
  }
  if (cRam20112180 == '\x01') {
    return;
  }
  cRam20112180 = 1;
  iVar6 = iRam201121a0;
  if ((iRam201121a0 == 0) || (iVar6 = *(int *)(iRam201121a0 + 4), iVar6 == 0)) {
    iVar1 = -1;
  }
  else {
    iVar1 = FUN_0c895cec(iVar6);
  }
  piVar9 = (int *)0x20112184;
  do {
    iVar8 = *piVar9;
    while (piVar9 = piVar9 + 1, iVar8 != 0) {
      if (iVar6 != 0) {
        iVar2 = func_0x0c597298(iVar8);
        iVar3 = FUN_0c899f14(iVar6);
        if (0 < iVar3) {
          iVar10 = 0;
          do {
            iVar4 = FUN_0c899f88(iVar6,iVar10);
            if ((iVar4 != 0) && (iVar2 == *(int *)(iVar4 + 0x30))) {
              if ((-1 < iVar1) && ((iVar10 < iVar1 + -1 || (iVar1 + 1 < iVar10)))) {
                FUN_0c8749c4(iVar8);
                FUN_0c874948(iVar8);
                if (piVar9 == (int *)0x2011219c) {
                  return;
                }
                goto LAB_0c7d4f0e;
              }
              break;
            }
            iVar10 = iVar10 + 1;
          } while (iVar3 != iVar10);
        }
      }
      FUN_0c8749a4(iVar8);
      if (piVar9 == (int *)0x2011219c) {
        return;
      }
LAB_0c7d4f0e:
      iVar8 = *piVar9;
    }
    if (piVar9 == (int *)0x2011219c) {
      return;
    }
  } while( true );
}


