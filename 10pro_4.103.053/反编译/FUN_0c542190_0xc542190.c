// FUN_0c542190 @ 0xc542190  (thumb)

int FUN_0c542190(undefined4 param_1,int param_2,int *param_3)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  int iVar4;
  int *piVar5;
  undefined4 *puVar6;
  int iVar7;
  
  iVar1 = FUN_0c543b0c();
  iVar2 = FUN_0c543b0c();
  piVar5 = *(int **)(iVar2 + 0x1c4);
  if (piVar5 == (int *)0x0) {
    iVar2 = 0xc;
  }
  else {
    iVar2 = 0;
    do {
      piVar5 = (int *)*piVar5;
      iVar2 = iVar2 + 1;
    } while (piVar5 != (int *)0x0);
    iVar2 = iVar2 * 0x80 + 0xc;
  }
  iVar2 = FUN_0c543e28(iVar1,iVar2);
  if (-1 < iVar2) {
    piVar5 = *(int **)(iVar1 + 0x1c4);
    puVar3 = *(undefined4 **)(iVar1 + 0x9d0);
    if (piVar5 == (int *)0x0) {
      iVar1 = 0;
      iVar7 = 0;
    }
    else {
      iVar7 = 0;
      do {
        iVar1 = piVar5[0xe];
        if (*(char *)(param_2 + 0xd) == '\0') {
LAB_0c5421f6:
          puVar6 = puVar3 + iVar7 * 0x20 + 3;
          FUN_0ca4ecfc(puVar6,iVar1,0x60);
          iVar1 = piVar5[4];
          iVar2 = piVar5[5];
          iVar4 = piVar5[6];
          puVar6[0x18] = piVar5[3];
          puVar6[0x19] = iVar1;
          puVar6[0x1a] = iVar2;
          puVar6[0x1b] = iVar4;
          iVar4 = piVar5[10];
          iVar1 = piVar5[8];
          iVar2 = piVar5[9];
          puVar6[0x1c] = piVar5[7];
          puVar6[0x1d] = iVar1;
          puVar6[0x1e] = iVar2;
          puVar6[0x1f] = iVar4;
          iVar1 = iVar7 * 0x80;
          iVar7 = iVar7 + 1;
          if (*(char *)(param_2 + 0xd) != '\0') {
            iVar1 = iVar1 + 0x80;
            goto LAB_0c542248;
          }
        }
        else {
          iVar1 = func_0x0c597140(iVar1,param_2 + 0xd);
          if (iVar1 == 0) {
            iVar1 = piVar5[0xe];
            goto LAB_0c5421f6;
          }
        }
        piVar5 = (int *)*piVar5;
      } while (piVar5 != (int *)0x0);
      iVar1 = iVar7 << 7;
    }
LAB_0c542248:
    iVar2 = 0;
    puVar3[2] = iVar7;
    *puVar3 = *(undefined4 *)(param_2 + 8);
    puVar3[1] = iVar1;
    *param_3 = (int)puVar3;
  }
  return iVar2;
}


