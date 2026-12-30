// FUN_0c9fc4f4 @ 0xc9fc4f4  (thumb)

void FUN_0c9fc4f4(int param_1,undefined4 param_2,int *param_3)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  char cVar11;
  int iVar12;
  
  switch(param_2) {
  case 3:
    cVar11 = '\x02';
    break;
  default:
    goto LAB_0c9fc514;
  case 5:
    cVar11 = '\x04';
    break;
  case 0xc:
    cVar11 = '\v';
    break;
  case 0xe:
    cVar11 = '\r';
  }
  piVar5 = (int *)(*(int **)(param_1 + 0xc))[1];
  piVar2 = *(int **)(param_1 + 0xc);
  while (piVar1 = piVar5, piVar2 != (int *)(param_1 + 8)) {
    if (((char)piVar2[2] == cVar11) && (iVar10 = *param_3, piVar2[3] == iVar10)) {
      if (iVar10 < 1) {
        iVar7 = 0;
      }
      else {
        iVar12 = piVar2[4];
        iVar4 = param_3[1];
        iVar6 = iVar12 + iVar10 * 0xc;
        iVar7 = 0;
        do {
          iVar8 = 0;
          iVar9 = iVar4;
          do {
            iVar3 = FUN_0c130b48(iVar12,iVar9,0xc);
            iVar8 = iVar8 + 1;
            iVar9 = iVar9 + 0xc;
            if (iVar3 == 0) {
              iVar7 = iVar7 + 1;
            }
          } while (iVar8 < iVar10);
          iVar12 = iVar12 + 0xc;
        } while (iVar12 != iVar6);
      }
      if (iVar10 == iVar7) {
        piVar5 = piVar1;
        if (piVar2[4] != 0) {
          aod_alarm_cb();
          piVar5 = (int *)piVar2[1];
        }
        iVar10 = *piVar2;
        *piVar5 = iVar10;
        *(int *)(iVar10 + 4) = piVar2[1];
        aod_alarm_cb(piVar2);
      }
    }
    piVar5 = (int *)piVar1[1];
    piVar2 = piVar1;
  }
LAB_0c9fc514:
  return;
}


