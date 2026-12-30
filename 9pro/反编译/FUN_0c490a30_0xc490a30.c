// FUN_0c490a30 @ 0xc490a30  (thumb)

undefined4
FUN_0c490a30(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 *param_4)

{
  undefined4 uVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  undefined8 uVar5;
  char *apcStack_1c [3];
  
  uVar1 = hal_dma_sg_2d_start();
  uVar5 = FUN_0c4879bc(uVar1,param_2,param_3);
  piVar3 = (int *)((ulonglong)uVar5 >> 0x20);
  apcStack_1c[0] = (char *)uVar5;
  if ((((*apcStack_1c[0] == 'G') && (apcStack_1c[0][1] == 'N')) && (apcStack_1c[0][2] == 'U')) &&
     (apcStack_1c[0][3] == 'C')) {
    if (((apcStack_1c[0][4] == 'F') && (apcStack_1c[0][5] == 'O')) &&
       ((apcStack_1c[0][6] == 'R' && (apcStack_1c[0][7] == '\0')))) {
      piVar4 = (int *)0x2c79faf8;
      apcStack_1c[0] = (char *)0x0;
      goto LAB_0c490a4e;
    }
    if (((apcStack_1c[0][4] == 'C') && (apcStack_1c[0][5] == '+')) &&
       ((apcStack_1c[0][6] == '+' && ((byte)apcStack_1c[0][7] < 2)))) {
      if (apcStack_1c[0][7] == 1) {
        apcStack_1c[0] = *(char **)(apcStack_1c[0] + -0x20);
        piVar4 = *(int **)(apcStack_1c[0] + -0x78);
      }
      else {
        piVar4 = *(int **)(apcStack_1c[0] + -0x20);
        apcStack_1c[0] = apcStack_1c[0] + 0x58;
      }
      goto LAB_0c490a4e;
    }
  }
  apcStack_1c[0] = (char *)0x0;
  piVar4 = (int *)0x2c79fb00;
LAB_0c490a4e:
  iVar2 = (**(code **)(*piVar4 + 8))(piVar4);
  if (iVar2 == 0) {
    uVar1 = 1;
  }
  else {
    uVar1 = 2;
    apcStack_1c[0] = *(char **)apcStack_1c[0];
  }
  iVar2 = (**(code **)(*piVar3 + 0x10))(piVar3,piVar4,apcStack_1c,1);
  if (iVar2 == 0) {
    return 0;
  }
  *param_4 = apcStack_1c[0];
  return uVar1;
}


