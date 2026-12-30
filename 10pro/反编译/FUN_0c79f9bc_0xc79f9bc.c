// FUN_0c79f9bc @ 0xc79f9bc  (thumb)

int FUN_0c79f9bc(int param_1,int *param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iStack_30;
  int iStack_2c;
  
  piVar4 = *(int **)(param_1 + 0x224);
  if (piVar4 == (int *)0x0) {
    func_0x0c4c88b8(2,0x2cc879c0,0x116,0x2cda29c0,0x2cc87c44);
  }
  else {
    iVar1 = *param_2;
    iStack_2c = param_2[1];
    iVar8 = piVar4[1];
    if (0 < iVar8) {
      iVar6 = 0;
      iVar5 = *piVar4;
      iStack_30 = iVar1;
      do {
        iVar2 = func_0x0c4c9518(iVar1,iVar5);
        iVar6 = iVar6 + 1;
        if (iVar2 == 0) {
          iVar1 = *(int *)(iVar5 + 0x24);
          if (iVar1 < 1) {
            return 0;
          }
          iVar8 = 0;
          iVar6 = 0;
          iVar2 = 0;
          do {
            iStack_30 = *(int *)(iVar5 + 0x20) + iVar8 * 0x20;
            iVar3 = FUN_0c79f6cc(param_1,&iStack_30);
            iVar7 = iVar2;
            if (iVar3 != 0) {
              if (iVar6 == 0) {
                iVar6 = iVar3;
              }
              iVar7 = iVar3;
              if (iVar2 != 0) {
                *(int *)(iVar2 + 0x1c) = iVar3;
              }
            }
            iVar8 = iVar8 + 1;
            iVar2 = iVar7;
          } while (iVar1 != iVar8);
          return iVar6;
        }
        iVar5 = iVar5 + 0x28;
      } while (iVar8 != iVar6);
    }
  }
  return 0;
}


