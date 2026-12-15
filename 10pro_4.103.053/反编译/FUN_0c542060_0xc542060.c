// FUN_0c542060 @ 0xc542060  (thumb)

int FUN_0c542060(undefined4 param_1,int param_2,int *param_3)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  int *piVar4;
  undefined4 *puVar5;
  int iVar6;
  
  iVar1 = FUN_0c543b0c();
  iVar2 = FUN_0c543b0c();
  piVar4 = *(int **)(iVar2 + 0x1c4);
  if (piVar4 == (int *)0x0) {
    iVar2 = 0xc;
  }
  else {
    iVar2 = 0;
    do {
      piVar4 = (int *)*piVar4;
      iVar2 = iVar2 + 1;
    } while (piVar4 != (int *)0x0);
    iVar2 = iVar2 * 0x68 + 0xc;
  }
  iVar2 = FUN_0c543e28(iVar1,iVar2);
  if (-1 < iVar2) {
    piVar4 = *(int **)(iVar1 + 0x1c4);
    puVar3 = *(undefined4 **)(iVar1 + 0x9d0);
    if (piVar4 == (int *)0x0) {
      iVar1 = 0;
      iVar6 = 0;
    }
    else {
      iVar6 = 0;
      do {
        iVar2 = piVar4[0xe];
        if (*(char *)(param_2 + 0xd) == '\0') {
LAB_0c5420cc:
          iVar1 = iVar6 * 0x68;
          puVar5 = puVar3 + iVar6 * 0x1a + 3;
          FUN_0ca4ecfc(puVar5,iVar2,0x60);
          iVar2 = piVar4[0xd];
          puVar5[0x18] = piVar4[0xc];
          puVar5[0x19] = iVar2;
          iVar6 = iVar6 + 1;
          if (*(char *)(param_2 + 0xd) != '\0') {
            iVar1 = iVar1 + 0x68;
            goto LAB_0c5420fe;
          }
        }
        else {
          iVar1 = func_0x0c597140(iVar2,param_2 + 0xd);
          if (iVar1 == 0) {
            iVar2 = piVar4[0xe];
            goto LAB_0c5420cc;
          }
        }
        piVar4 = (int *)*piVar4;
      } while (piVar4 != (int *)0x0);
      iVar1 = iVar6 * 0x68;
    }
LAB_0c5420fe:
    iVar2 = 0;
    puVar3[2] = iVar6;
    *puVar3 = *(undefined4 *)(param_2 + 8);
    puVar3[1] = iVar1;
    *param_3 = (int)puVar3;
  }
  return iVar2;
}


