// FUN_0c7c829c @ 0xc7c829c  (thumb)

int * FUN_0c7c829c(int param_1)

{
  int *piVar1;
  int *piVar2;
  int *piVar3;
  int *piVar4;
  int *piVar5;
  int *piVar6;
  int *piVar7;
  int iVar8;
  int *piVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  
  if (param_1 != 0) {
    piVar1 = (int *)GetHIDSvcInfo();
    iVar13 = param_1 + -1;
    *piVar1 = param_1;
    if (iVar13 == 0) {
      piVar2 = (int *)0x0;
    }
    else {
      piVar2 = (int *)GetHIDSvcInfo();
      iVar14 = param_1 + -2;
      *piVar2 = iVar13;
      if (iVar14 == 0) {
        piVar3 = (int *)0x0;
      }
      else {
        piVar3 = (int *)GetHIDSvcInfo();
        iVar10 = param_1 + -3;
        *piVar3 = iVar14;
        if (iVar10 == 0) {
          piVar4 = (int *)0x0;
        }
        else {
          piVar4 = (int *)GetHIDSvcInfo();
          *piVar4 = iVar10;
          iVar11 = param_1 + -4;
          if (iVar11 == 0) {
            piVar5 = (int *)0x0;
          }
          else {
            piVar5 = (int *)GetHIDSvcInfo();
            *piVar5 = iVar11;
            iVar12 = param_1 + -5;
            if (iVar12 == 0) {
              piVar6 = (int *)0x0;
            }
            else {
              piVar6 = (int *)GetHIDSvcInfo();
              piVar9 = (int *)(param_1 + -6);
              *piVar6 = iVar12;
              piVar7 = piVar9;
              if (piVar9 != (int *)0x0) {
                piVar7 = (int *)GetHIDSvcInfo();
                *piVar7 = (int)piVar9;
                iVar8 = FUN_0c7c829c(param_1 + -7);
                piVar7[1] = iVar8;
                iVar8 = FUN_0c7c83a8(piVar9);
                piVar7[2] = iVar8;
              }
              piVar6[1] = (int)piVar7;
              iVar12 = FUN_0c7c83a8(iVar12);
              piVar6[2] = iVar12;
            }
            piVar5[1] = (int)piVar6;
            iVar11 = FUN_0c7c83a8(iVar11);
            piVar5[2] = iVar11;
          }
          piVar4[1] = (int)piVar5;
          iVar10 = FUN_0c7c83a8(iVar10);
          piVar4[2] = iVar10;
        }
        piVar3[1] = (int)piVar4;
        iVar14 = FUN_0c7c83a8(iVar14);
        piVar3[2] = iVar14;
      }
      piVar2[1] = (int)piVar3;
      iVar13 = FUN_0c7c83a8(iVar13);
      piVar2[2] = iVar13;
    }
    piVar1[1] = (int)piVar2;
    iVar13 = FUN_0c7c83a8(param_1);
    piVar1[2] = iVar13;
    return piVar1;
  }
  return (int *)0x0;
}


