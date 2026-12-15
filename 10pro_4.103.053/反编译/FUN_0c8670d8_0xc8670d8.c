// FUN_0c8670d8 @ 0xc8670d8  (thumb)

void FUN_0c8670d8(int *param_1,undefined4 param_2,int *param_3)

{
  int *piVar1;
  int *piVar2;
  int *piVar3;
  int iVar4;
  undefined4 *puVar5;
  int iVar6;
  int iVar7;
  char cVar8;
  int iVar9;
  
  switch(param_2) {
  case 3:
    cVar8 = '\x02';
    break;
  default:
    goto LAB_0c8670fa;
  case 5:
    cVar8 = '\x04';
    break;
  case 0xc:
    cVar8 = '\v';
    break;
  case 0xe:
    cVar8 = '\r';
  }
  piVar3 = *(int **)*param_1;
  piVar2 = (undefined4 *)*param_1;
  while (piVar1 = piVar3, param_1 != piVar2) {
    if (*(char *)(piVar2 + 2) == cVar8) {
      iVar4 = *param_3;
      if (piVar2[3] == iVar4) {
        if (piVar2[3] < 1) {
          iVar7 = 0;
        }
        else {
          iVar7 = 0;
          iVar6 = 0;
          do {
            iVar9 = 0;
            do {
              iVar4 = FUN_0ca4ed90(piVar2[4] + iVar6 * 0xc,param_3[1] + iVar9 * 0xc,0xc);
              iVar9 = iVar9 + 1;
              if (iVar4 == 0) {
                iVar7 = iVar7 + 1;
              }
              iVar4 = *param_3;
            } while (iVar9 < iVar4);
            iVar6 = iVar6 + 1;
          } while ((iVar6 < piVar2[3]) && (0 < iVar4));
        }
        if (iVar4 == iVar7) {
          if (piVar2[4] != 0) {
            FUN_0ca57f88();
          }
          puVar5 = (undefined4 *)piVar2[1];
          *(undefined4 **)(*piVar2 + 4) = puVar5;
          *puVar5 = *piVar2;
          FUN_0ca57f88(piVar2);
        }
      }
    }
    piVar3 = (int *)*piVar1;
    piVar2 = piVar1;
  }
LAB_0c8670fa:
  return;
}


