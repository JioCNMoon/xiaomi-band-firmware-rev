/* Error @ 0xc83bdc8 */

void Error(int *param_1,int param_2,undefined4 param_3,code *param_4)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  int unaff_r5;
  int unaff_r6;
  int unaff_r7;
  int unaff_r8;
  int unaff_r9;
  int aiStack_28 [4];
  int *piStack_18;
  int iStack_10;
  
  do {
    (*param_4)(param_1,param_2);
    piVar4 = *(int **)(unaff_r7 + 0xc);
    if ((piVar4 != (int *)0x0) && (iVar2 = piVar4[1], piVar4[1] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)(*piVar4 + 8))(piVar4);
      func_0x0c15cab4(piVar4);
    }
    iVar2 = *(int *)(unaff_r9 + 0x28);
    do {
      piVar4 = *(int **)(iVar2 + -4);
      iVar2 = iVar2 + -8;
      if ((piVar4 != (int *)0x0) && (iVar3 = piVar4[1], piVar4[1] = iVar3 + -1, iVar3 == 0)) {
        iVar3 = *piVar4;
        *(int **)(unaff_r7 + 4) = piVar4;
        (**(code **)(iVar3 + 8))();
        func_0x0c15cab4(*(undefined4 *)(unaff_r7 + 4));
      }
      unaff_r8 = unaff_r8 + -1;
      *(int *)(unaff_r9 + 0x28) = iVar2;
      if (unaff_r8 <= unaff_r6) {
        return;
      }
      param_1 = *(int **)(unaff_r5 + 0x10);
    } while (param_1 == (int *)0x0);
    iVar3 = *(int *)(*(int *)(unaff_r9 + 0x24) + unaff_r8 * 8 + 4);
    *(undefined4 *)(unaff_r7 + 8) = *(undefined4 *)(*(int *)(unaff_r9 + 0x24) + unaff_r8 * 8);
    *(int *)(unaff_r7 + 0xc) = iVar3;
    if (iVar3 != 0) {
      piVar4 = (int *)(iVar3 + 4);
      do {
        ExclusiveAccess(piVar4);
        bVar1 = (bool)hasExclusiveAccess(piVar4);
      } while (!bVar1);
      *piVar4 = *piVar4 + 1;
      param_1 = *(int **)(unaff_r5 + 0x10);
      if (param_1 == (int *)0x0) {
        iVar3 = func_0x0c12bd0c();
        iStack_10 = iVar2;
        func_0x0c8547b0(1,uRam0c83be78,uRam0c83be74,0xa0);
        aiStack_28[0] = iRam0c83be7c;
        piStack_18 = aiStack_28;
        func_0x0c83bd4c(iVar3,0xffffffff,aiStack_28);
        if (piStack_18 != aiStack_28) {
          if (piStack_18 != (int *)0x0) {
            (**(code **)(*piStack_18 + 0x14))();
          }
          func_0x0c80930c(iVar3 + 0x30);
          return;
        }
        (**(code **)(aiStack_28[0] + 0x10))();
        func_0x0c80930c(iVar3 + 0x30);
        return;
      }
    }
    param_2 = unaff_r7 + 8;
    param_4 = *(code **)(*param_1 + 0x18);
  } while( true );
}

