// FUN_0c867c48 @ 0xc867c48  (thumb)

void FUN_0c867c48(int param_1,undefined4 param_2,int *param_3)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  undefined4 *puVar4;
  int *piVar5;
  int iVar6;
  int iVar7;
  char cVar8;
  int iVar9;
  
  switch(param_2) {
  case 3:
    cVar8 = '\x02';
    break;
  default:
    goto LAB_0c867c68;
  case 5:
    cVar8 = '\x04';
    break;
  case 0xc:
    cVar8 = '\v';
    break;
  case 0xe:
    cVar8 = '\r';
  }
  piVar5 = *(int **)(param_1 + 8);
  piVar2 = (int *)*piVar5;
  while (piVar1 = piVar2, (int *)(param_1 + 8) != piVar5) {
    if (*(char *)(piVar5 + 2) == cVar8) {
      iVar3 = *param_3;
      if (piVar5[3] == iVar3) {
        iVar9 = 0;
        if (0 < piVar5[3]) {
          iVar6 = 0;
          do {
            iVar7 = 0;
            do {
              iVar3 = FUN_0ca4ed90(piVar5[4] + iVar6 * 0xc,param_3[1] + iVar7 * 0xc,0xc);
              iVar7 = iVar7 + 1;
              if (iVar3 == 0) {
                iVar9 = iVar9 + 1;
              }
              iVar3 = *param_3;
            } while (iVar7 < iVar3);
            iVar6 = iVar6 + 1;
          } while ((iVar6 < piVar5[3]) && (0 < iVar3));
        }
        if (iVar3 == iVar9) {
          if (piVar5[4] != 0) {
            FUN_0ca57f88();
          }
          puVar4 = (undefined4 *)piVar5[1];
          *(undefined4 **)(*piVar5 + 4) = puVar4;
          *puVar4 = *piVar5;
          FUN_0ca57f88(piVar5);
        }
      }
    }
    piVar2 = (int *)*piVar1;
    piVar5 = piVar1;
  }
LAB_0c867c68:
  return;
}


