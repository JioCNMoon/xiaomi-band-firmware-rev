// FUN_0c820228 @ 0xc820228  (thumb)

void FUN_0c820228(void)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  
  if (iRam20115508 != 0) {
    iVar2 = iRam20115508;
    if (uRam20115504 != 0) {
      uVar3 = 0;
      uVar5 = uRam20115504;
      do {
        while (*(int *)(iVar2 + uVar3 * 4) == 0) {
          uVar3 = uVar3 + 1;
          if (uVar5 <= uVar3) {
            if (iVar2 != 0) goto LAB_0c820330;
            goto LAB_0c82025e;
          }
        }
        func_0x0c596b38();
        *(undefined4 *)(iRam20115508 + uVar3 * 4) = 0;
        uVar3 = uVar3 + 1;
        uVar5 = uRam20115504;
        iVar2 = iRam20115508;
      } while (uVar3 < uRam20115504);
      if (iRam20115508 == 0) goto LAB_0c82025e;
    }
LAB_0c820330:
    func_0x0c596b38(iVar2);
    iRam20115508 = 0;
  }
LAB_0c82025e:
  if (iRam20115528 != 0) {
    iVar2 = iRam20115528;
    if (uRam20115524 != 0) {
      iVar4 = 0;
      uVar5 = 0;
      do {
        while( true ) {
          if (*(int *)(iVar2 + iVar4) != 0) {
            func_0x0c596b38();
            *(undefined4 *)(iRam20115528 + iVar4) = 0;
            iVar2 = iRam20115528;
          }
          iVar1 = iVar2 + iVar4;
          if (*(int *)(iVar1 + 4) != 0) {
            func_0x0c596b38();
            *(undefined4 *)(iRam20115528 + iVar4 + 4) = 0;
            iVar1 = iRam20115528 + iVar4;
            iVar2 = iRam20115528;
          }
          if (*(int *)(iVar1 + 8) == 0) break;
          func_0x0c596b38();
          uVar5 = uVar5 + 1;
          *(undefined4 *)(iRam20115528 + iVar4 + 8) = 0;
          iVar4 = iVar4 + 0x14;
          iVar2 = iRam20115528;
          if (uRam20115524 <= uVar5) {
            if (iRam20115528 != 0) goto LAB_0c820324;
            goto LAB_0c8202ba;
          }
        }
        uVar5 = uVar5 + 1;
        iVar4 = iVar4 + 0x14;
      } while (uVar5 < uRam20115524);
      if (iVar2 == 0) goto LAB_0c8202ba;
    }
LAB_0c820324:
    func_0x0c596b38(iVar2);
    iRam20115528 = 0;
  }
LAB_0c8202ba:
  if (iRam20115510 != 0) {
    iVar2 = iRam20115510;
    if (uRam2011550c != 0) {
      uVar3 = 0;
      uVar5 = uRam2011550c;
      do {
        while (*(int *)(iVar2 + uVar3 * 4) == 0) {
          uVar3 = uVar3 + 1;
          if (uVar5 <= uVar3) {
            if (iVar2 != 0) goto LAB_0c82031c;
            goto SUB_0c596e18;
          }
        }
        func_0x0c596b38();
        *(undefined4 *)(iRam20115510 + uVar3 * 4) = 0;
        uVar3 = uVar3 + 1;
        uVar5 = uRam2011550c;
        iVar2 = iRam20115510;
      } while (uVar3 < uRam2011550c);
      if (iRam20115510 == 0) goto SUB_0c596e18;
    }
LAB_0c82031c:
    func_0x0c596b38(iVar2);
  }
SUB_0c596e18:
  (*(code *)0x2767f5)(0x201154c0,0,0x6c);
  return;
}


