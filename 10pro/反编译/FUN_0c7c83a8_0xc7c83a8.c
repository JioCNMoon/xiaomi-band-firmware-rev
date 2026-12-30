// FUN_0c7c83a8 @ 0xc7c83a8  (thumb)

int * FUN_0c7c83a8(int param_1)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  int *piVar5;
  int *piVar6;
  int iVar7;
  int *piVar8;
  int *piVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  
  piVar1 = (int *)AggregateError();
  *piVar1 = param_1;
  iVar2 = report_screen_on_count_power_event(param_1 << 2);
  piVar1[1] = iVar2;
  if (0 < param_1) {
    iVar10 = -1;
    iVar11 = -2;
    piVar9 = (int *)0x0;
    iVar2 = 0;
    while( true ) {
      iVar12 = iVar2 + 1;
      *(int **)(piVar1[1] + iVar2 * 4) = piVar9;
      iVar10 = iVar10 + 1;
      iVar11 = iVar11 + 1;
      if (*piVar1 <= iVar12) break;
      piVar9 = (int *)GetHIDSvcInfo();
      *piVar9 = iVar12;
      if (iVar10 == 0) {
        piVar3 = (int *)0x0;
      }
      else {
        piVar3 = (int *)GetHIDSvcInfo();
        *piVar3 = iVar10;
        if (iVar11 == 0) {
          piVar4 = (int *)0x0;
        }
        else {
          piVar4 = (int *)GetHIDSvcInfo();
          piVar8 = (int *)(iVar2 + -2);
          *piVar4 = iVar11;
          piVar5 = piVar8;
          if (piVar8 != (int *)0x0) {
            piVar5 = (int *)GetHIDSvcInfo();
            *piVar5 = (int)piVar8;
            iVar7 = iVar2 + -3;
            if (iVar7 == 0) {
              piVar6 = (int *)0x0;
            }
            else {
              piVar6 = (int *)GetHIDSvcInfo();
              *piVar6 = iVar7;
              iVar2 = FUN_0c7c829c(iVar2 + -4);
              piVar6[1] = iVar2;
              iVar2 = FUN_0c7c83a8(iVar7);
              piVar6[2] = iVar2;
            }
            piVar5[1] = (int)piVar6;
            iVar2 = FUN_0c7c83a8(piVar8);
            piVar5[2] = iVar2;
          }
          piVar4[1] = (int)piVar5;
          iVar2 = FUN_0c7c83a8(iVar11);
          piVar4[2] = iVar2;
        }
        piVar3[1] = (int)piVar4;
        iVar2 = FUN_0c7c83a8(iVar10);
        piVar3[2] = iVar2;
      }
      piVar9[1] = (int)piVar3;
      iVar2 = FUN_0c7c83a8(iVar12);
      piVar9[2] = iVar2;
      iVar2 = iVar12;
    }
  }
  return piVar1;
}


