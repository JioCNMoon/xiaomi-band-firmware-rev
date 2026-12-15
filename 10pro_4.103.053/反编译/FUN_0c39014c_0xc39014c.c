// FUN_0c39014c @ 0xc39014c  (thumb)

int FUN_0c39014c(int param_1,int *param_2)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iStack_30;
  int iStack_2c;
  
  piVar3 = *(int **)(param_1 + 0x224);
  if (piVar3 == (int *)0x0) {
    func_0x0c596c78(2,0x2cc096ec,0x116,0x2cda4118,0x2cc098e0);
  }
  else {
    iStack_30 = *param_2;
    iStack_2c = param_2[1];
    iVar8 = piVar3[1];
    if (0 < iVar8) {
      iVar4 = 0;
      while( true ) {
        iVar7 = *piVar3 + iVar4 * 0x28;
        iVar1 = func_0x0c597140(*param_2,iVar7);
        iVar4 = iVar4 + 1;
        if (iVar1 == 0) break;
        if (iVar8 == iVar4) {
          return 0;
        }
        piVar3 = *(int **)(param_1 + 0x224);
      }
      iVar8 = *(int *)(iVar7 + 0x24);
      if (0 < iVar8) {
        iVar4 = 0;
        iVar1 = 0;
        iVar5 = 0;
        do {
          iStack_30 = *(int *)(iVar7 + 0x20) + iVar4 * 0x20;
          iVar2 = FUN_0c38fe50(param_1,&iStack_30);
          iVar6 = iVar5;
          if (iVar2 != 0) {
            if (iVar1 == 0) {
              iVar1 = iVar2;
            }
            iVar6 = iVar2;
            if (iVar5 != 0) {
              *(int *)(iVar5 + 0x1c) = iVar2;
            }
          }
          iVar4 = iVar4 + 1;
          iVar5 = iVar6;
        } while (iVar8 != iVar4);
        return iVar1;
      }
    }
  }
  return 0;
}


