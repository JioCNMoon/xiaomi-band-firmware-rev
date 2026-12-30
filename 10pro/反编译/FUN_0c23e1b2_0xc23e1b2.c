// FUN_0c23e1b2 @ 0xc23e1b2  (thumb)

int FUN_0c23e1b2(int param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  char *pcVar5;
  int *piVar6;
  int iVar7;
  int iVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  
  FUN_0c25fcb0(param_1,param_3);
  iVar4 = *(int *)(param_1 + 0x668);
  if ((iVar4 == 0) || (*(int *)(iVar4 + 0x108) == 0)) {
LAB_0c23e290:
    iVar7 = 0;
  }
  else {
    iVar7 = 0;
    iVar8 = 0;
    while( true ) {
      for (piVar6 = *(int **)(iVar4 + iVar8 * 4); piVar6 != (int *)0x0; piVar6 = (int *)*piVar6) {
        pcVar5 = (char *)piVar6[5];
        iVar4 = iVar7;
        if (pcVar5 != (char *)0x0) {
          uVar2 = 0x2cb41678;
          if (*(char *)((int)piVar6 + 0x23) == '\0') {
            uVar2 = 0x2cb31d9c;
          }
          uVar3 = 0x2cb31d9c;
          uVar9 = 0x2cb4168c;
          if ((*(char *)(piVar6 + 8) != '\0') &&
             (uVar3 = 0x2cb9e350, uVar9 = 0x2cb41684, *pcVar5 == '.')) {
            uVar3 = 0x2cb31d9c;
          }
          iVar4 = piVar6[3];
          uVar10 = 0x2cb41684;
          if (iVar4 == 0) {
            iVar4 = 0x2cb47aa8;
          }
          if (*(char *)((int)piVar6 + 0x21) == '\0') {
            uVar10 = 0x2cb4168c;
          }
          iVar1 = FUN_0c254e04(0x2cb417ac,uVar2,uVar3,pcVar5,uVar9,iVar4,uVar10);
          if (iVar1 == 0) {
            FUN_0c25fd7c(iVar7);
            goto LAB_0c23e290;
          }
          iVar4 = FUN_0c25fd00(iVar7,iVar1);
          if (iVar4 == 0) {
            (*pcRam200c9aec)(iVar1);
            FUN_0c25fd7c(iVar7);
            goto LAB_0c23e290;
          }
        }
        iVar7 = iVar4;
      }
      iVar8 = iVar8 + 1;
      if (iVar8 == 0x3f) break;
      iVar4 = *(int *)(param_1 + 0x668);
    }
  }
  FUN_0c25fcd8(param_1,2);
  return iVar7;
}


