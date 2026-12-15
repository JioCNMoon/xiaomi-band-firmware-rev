// FUN_0c7d5340 @ 0xc7d5340  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c7d4f58) */
/* WARNING: Removing unreachable block (ram,0x0c7d4f5a) */
/* WARNING: Removing unreachable block (ram,0x0c7d4f6a) */
/* WARNING: Removing unreachable block (ram,0x0c7d4f72) */
/* WARNING: Removing unreachable block (ram,0x0c7d4f76) */

void FUN_0c7d5340(void)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int *piVar6;
  int iVar7;
  int *piVar8;
  int iVar9;
  
  iVar5 = func_0x0c596998();
  if (1 < (iVar5 - 0x41U & 0xffff)) {
    if ((iVar5 == 0x43) && (cRam20112180 != '\0')) {
      cRam20112180 = 0;
      if ((iRam201121a0 != 0) && (*(int *)(iRam201121a0 + 4) != 0)) {
        FUN_0c895cec();
      }
      piVar8 = (int *)0x20112184;
      do {
        piVar6 = piVar8 + 1;
        iVar5 = *piVar8;
        if (iVar5 != 0) {
          FUN_0c8749c4(iVar5);
          FUN_0c874948(iVar5);
        }
        piVar8 = piVar6;
      } while (piVar6 != (int *)0x2011219c);
      return;
    }
    return;
  }
  if (cRam20112180 == '\x01') {
    return;
  }
  cRam20112180 = 1;
  iVar5 = iRam201121a0;
  if ((iRam201121a0 == 0) || (iVar5 = *(int *)(iRam201121a0 + 4), iVar5 == 0)) {
    iVar1 = -1;
  }
  else {
    iVar1 = FUN_0c895cec(iVar5);
  }
  piVar8 = (int *)0x20112184;
  do {
    iVar7 = *piVar8;
    while (piVar8 = piVar8 + 1, iVar7 != 0) {
      if (iVar5 != 0) {
        iVar2 = func_0x0c597298(iVar7);
        iVar3 = FUN_0c899f14(iVar5);
        if (0 < iVar3) {
          iVar9 = 0;
          do {
            iVar4 = FUN_0c899f88(iVar5,iVar9);
            if ((iVar4 != 0) && (iVar2 == *(int *)(iVar4 + 0x30))) {
              if ((-1 < iVar1) && ((iVar9 < iVar1 + -1 || (iVar1 + 1 < iVar9)))) {
                FUN_0c8749c4(iVar7);
                FUN_0c874948(iVar7);
                if (piVar8 == (int *)0x2011219c) {
                  return;
                }
                goto LAB_0c7d4f0e;
              }
              break;
            }
            iVar9 = iVar9 + 1;
          } while (iVar3 != iVar9);
        }
      }
      FUN_0c8749a4(iVar7);
      if (piVar8 == (int *)0x2011219c) {
        return;
      }
LAB_0c7d4f0e:
      iVar7 = *piVar8;
    }
    if (piVar8 == (int *)0x2011219c) {
      return;
    }
  } while( true );
}


