// FUN_0c54107c @ 0xc54107c  (thumb)

int FUN_0c54107c(int param_1)

{
  char cVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  int *piVar5;
  int *piVar6;
  undefined4 uVar7;
  int iVar8;
  
  iVar2 = FUN_0c543b0c();
  if (param_1 == 0) {
    return -0x16;
  }
  iVar2 = iVar2 + 0x1d0;
  iVar3 = *(int *)(param_1 + 8);
LAB_0c541098:
  if (iVar3 < 0) {
    return -0x16;
  }
  do {
    iVar3 = FUN_0ca28e80(iVar3,iVar2,0x800);
    if (iVar3 < 0) {
      uVar7 = *(undefined4 *)(param_1 + 8);
      puVar4 = (undefined4 *)FUN_0ca40254();
      FUN_0ca4ef40(3,0,0x2cc2a9f4,0x2cdbb34c,0x133,uVar7,*puVar4);
      piVar6 = (int *)FUN_0ca40254();
      iVar8 = *piVar6;
      iVar3 = -iVar8;
      if (-1 < iVar8) {
        if (iVar8 == 0xb) {
          iVar3 = 0;
        }
        return iVar3;
      }
    }
    else if (iVar3 == 0) {
      return 0;
    }
    iVar8 = (int)*(char *)(param_1 + 4);
    piVar6 = *(int **)(param_1 + 0xc);
    if (piVar6 == (int *)0x0) {
      FUN_0c541c44(iVar8,iVar2,iVar3);
      iVar8 = (int)*(char *)(param_1 + 4);
      iVar3 = *(int *)(param_1 + 8);
    }
    else {
      do {
        while (*(char *)(piVar6[1] + 0x45) == '\0') {
          piVar6 = (int *)*piVar6;
          if (piVar6 == (int *)0x0) goto LAB_0c5410de;
        }
        iVar8 = FUN_0c541a24(piVar6[1],iVar8,iVar2,iVar3);
        if ((iVar8 < 0) &&
           (FUN_0ca4ef40(3,0,0x2cc2aa20,0x2cdbb334,0x145,*(undefined4 *)(piVar6[1] + 0x38),iVar8),
           *(char *)(piVar6[1] + 0x45) == '\0')) {
          cVar1 = *(char *)(param_1 + 4);
          iVar8 = FUN_0c543b0c();
          for (piVar5 = *(int **)(iVar8 + 0x1c8); piVar5 != (int *)0x0; piVar5 = (int *)*piVar5) {
            while (((char)piVar5[1] == cVar1 && (-1 < piVar5[2]))) {
              FUN_0c543cac(iVar8);
              piVar5 = (int *)*piVar5;
              if (piVar5 == (int *)0x0) goto LAB_0c5410d4;
            }
          }
        }
LAB_0c5410d4:
        piVar6 = (int *)*piVar6;
        iVar8 = (int)*(char *)(param_1 + 4);
      } while (piVar6 != (int *)0x0);
LAB_0c5410de:
      iVar3 = *(int *)(param_1 + 8);
    }
    if (iVar8 != 0) break;
    FUN_0ca27b7c(iVar3,0x3c06,0);
    iVar3 = *(int *)(param_1 + 8);
    if (iVar3 < 0) {
      return -0x16;
    }
  } while( true );
  if (iVar8 == 1) {
    FUN_0ca27b7c(iVar3,0x2c19,0);
    iVar3 = *(int *)(param_1 + 8);
  }
  goto LAB_0c541098;
}


