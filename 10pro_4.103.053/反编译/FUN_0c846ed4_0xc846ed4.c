// FUN_0c846ed4 @ 0xc846ed4  (thumb)

void FUN_0c846ed4(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  char *pcVar4;
  char *pcVar5;
  undefined1 *puVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  bool bVar11;
  
  if (iRam20116254 != 0) {
    iVar3 = *(int *)(iRam20116254 + 0xa10);
    bVar11 = iVar3 == param_1;
    if (bVar11) {
      iVar3 = 0;
    }
    if (bVar11) {
      *(int *)(iRam20116254 + 0xa10) = iVar3;
    }
  }
  func_0x0c596ec8();
  iVar3 = iRam20116254;
  if ((iRam20116254 != 0) && (cRam20116250 != '\0')) {
    if (*(char *)(iRam20116254 + 0xa0c) != '\0') {
      if (*(char *)(iRam20116254 + 0xa14) == '\0') {
        *(undefined1 *)(iRam20116254 + 0xa14) = 1;
        uVar1 = func_0x0c596ed8(0xc846ed5,0xfa);
        *(undefined4 *)(iVar3 + 0xa10) = uVar1;
        return;
      }
      FUN_0ca4ef40(6,0,0x2ccbb710,0x2ccbb310,0x2cdef930);
      iVar3 = iRam20116254;
      *(undefined1 *)(iRam20116254 + 0xa0c) = 0;
    }
    *(undefined1 *)(iVar3 + 0xa14) = 0;
    FUN_0ca4ef40(6,0,0x2ccbb748,0x2ccbb310,0x2cdef930);
    if (iRam20116254 != 0) {
      iVar9 = 0x638;
      iVar3 = 0;
      do {
        iVar7 = *(int *)(iRam20116254 + iVar3 * 4 + 0xc);
        pcVar5 = (char *)(iVar9 + -0x140 + iRam20116254);
        iVar8 = iVar9 + 0x140 + iRam20116254;
        iVar2 = iVar3 * 0x78 + 0x48 + iRam20116254;
        puVar6 = (undefined1 *)(iVar3 + 0x9f8 + iRam20116254);
        pcVar4 = (char *)(iRam20116254 + iVar3 + 0xa02);
        if (iVar7 == 0) goto LAB_0c846ffe;
        iVar10 = 1;
        while( true ) {
          if ((*pcVar4 != '\0') && (*pcVar5 != '\0')) {
            func_0x0c595d30(iVar2);
            *(undefined2 *)(iVar2 + 0x48) = 1;
            *(undefined4 *)(iVar2 + 0x10) = 0xc846d69;
            func_0x0c597090(iVar7,iVar2,0);
            func_0x0c596ca0(iVar7,3);
            func_0x0c595c20(iVar7,pcVar5);
            *puVar6 = 1;
            FUN_0ca4ee20(iVar8,pcVar5,0x3f);
            *(undefined1 *)(iVar8 + 0x3f) = 0;
            FUN_0ca4ef40(6,0,0x2ccbb774,0x2ccbb310,0x2cdef91c,iVar3,iVar10,pcVar5);
          }
          if (iVar10 == 2) break;
LAB_0c846ffe:
          iVar7 = *(int *)(iRam20116254 + (iVar3 + 8) * 4);
          if (iVar7 == 0) break;
          iVar10 = 2;
          iVar8 = iRam20116254 + iVar9 + 0x280;
          pcVar4 = (char *)(iVar3 + 0xa07 + iRam20116254);
          puVar6 = (undefined1 *)(iVar3 + 0x9fd + iRam20116254);
          pcVar5 = (char *)(iRam20116254 + iVar9);
          iVar2 = iRam20116254 + iVar3 * 0x78 + 0x2a0;
        }
        iVar3 = iVar3 + 1;
        iVar9 = iVar9 + 0x40;
      } while (iVar3 != 5);
    }
  }
  return;
}


