// FUN_0c57a790 @ 0xc57a790  (thumb)

void FUN_0c57a790(void)

{
  bool bVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  
  if (iRam2010480c != iRam20104808) {
    uVar5 = 0;
    iVar6 = iRam2010480c;
    iVar7 = iRam20104808;
    do {
      while( true ) {
        iVar8 = iVar7 + uVar5 * 0x84;
        uVar2 = (iRam2010482c - iRam20104828 >> 3) * -0x33333333;
        if (iRam2010482c == iRam20104828) {
          return;
        }
        uVar3 = 0;
        bVar1 = true;
        iVar9 = 0;
        iVar4 = iRam20104828;
        do {
          uVar3 = uVar3 + 1;
          if ((*(int *)(iVar7 + uVar5 * 0x84) == *(int *)(iVar4 + 0x10)) &&
             (iVar9 = iVar9 + 1, *(char *)(iVar4 + 0x20) == '\0')) {
            bVar1 = false;
          }
          iVar4 = iVar4 + 0x28;
        } while (uVar3 <= uVar2 && uVar2 - uVar3 != 0);
        if (iVar9 != 0) break;
        uVar5 = uVar5 + 1;
        if ((uint)((iVar6 - iVar7 >> 2) * 0x3e0f83e1) <= uVar5) {
          return;
        }
      }
      if (bVar1) {
        FUN_0ca4ef40(6,0,0x2cc33e24,0x2cc31fd8,iVar8 + 4,iVar9);
        FUN_0ca2a488(iRam20104808 + uVar5 * 0x84 + 4);
      }
      else {
        FUN_0ca4ef40(4,0,0x2cc33e3c,0x2cc31fd8,iVar8 + 4);
      }
      uVar5 = uVar5 + 1;
      iVar6 = iRam2010480c;
      iVar7 = iRam20104808;
    } while (uVar5 < (uint)((iRam2010480c - iRam20104808 >> 2) * 0x3e0f83e1));
  }
  return;
}


