// FUN_0c29b7da @ 0xc29b7da  (thumb)

int FUN_0c29b7da(int param_1,undefined4 param_2,undefined4 param_3)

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
  
  FUN_0c2bcf0c(param_1,param_3);
  iVar4 = *(int *)(param_1 + 0x668);
  if ((iVar4 == 0) || (*(int *)(iVar4 + 0x108) == 0)) {
LAB_0c29b8b8:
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
          uVar2 = 0x2cbe8c98;
          if (*(char *)((int)piVar6 + 0x23) == '\0') {
            uVar2 = 0x2ccef414;
          }
          uVar3 = 0x2ccef414;
          uVar9 = 0x2cbe8cac;
          if ((*(char *)(piVar6 + 8) != '\0') &&
             (uVar3 = 0x2cc774f8, uVar9 = 0x2cbe8ca4, *pcVar5 == '.')) {
            uVar3 = 0x2ccef414;
          }
          iVar4 = piVar6[3];
          uVar10 = 0x2cbe8ca4;
          if (iVar4 == 0) {
            iVar4 = 0x2cbef188;
          }
          if (*(char *)((int)piVar6 + 0x21) == '\0') {
            uVar10 = 0x2cbe8cac;
          }
          iVar1 = FUN_0c2b2178(0x2cbe8dcc,uVar2,uVar3,pcVar5,uVar9,iVar4,uVar10);
          if (iVar1 == 0) {
            FUN_0c2bcfd8(iVar7);
            goto LAB_0c29b8b8;
          }
          iVar4 = FUN_0c2bcf5c(iVar7,iVar1);
          if (iVar4 == 0) {
            (*pcRam200d3014)(iVar1);
            FUN_0c2bcfd8(iVar7);
            goto LAB_0c29b8b8;
          }
        }
        iVar7 = iVar4;
      }
      iVar8 = iVar8 + 1;
      if (iVar8 == 0x3f) break;
      iVar4 = *(int *)(param_1 + 0x668);
    }
  }
  FUN_0c2bcf34(param_1,2);
  return iVar7;
}


