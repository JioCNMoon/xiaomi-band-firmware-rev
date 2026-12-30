// FUN_0c3c8a40 @ 0xc3c8a40  (thumb)

int * FUN_0c3c8a40(undefined4 param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  int iVar6;
  
  piVar5 = (int *)FUN_0c07110c(1,0x24);
  if (piVar5 != (int *)0x0) {
    iVar6 = FUN_0c07110c(1,0x40);
    *piVar5 = iVar6;
    if (iVar6 == 0) {
      FUN_0c070790(piVar5);
      piVar5 = (int *)0x0;
    }
    else {
      FUN_0c09bc3c(param_1,iVar6,&UNK_0c44ebed);
      *(int **)*piVar5 = piVar5;
      piVar5[1] = (int)(piVar5 + 1);
      piVar5[2] = (int)(piVar5 + 1);
      iVar4 = iRam2c750738;
      iVar3 = iRam2c750734;
      iVar2 = iRam2c750730;
      iVar1 = iRam2c75072c;
      iVar6 = iRam2c750728;
      piVar5[3] = iRam2c750724;
      piVar5[4] = iVar6;
      piVar5[5] = iVar1;
      piVar5[6] = iVar2;
      piVar5[7] = iVar3;
      piVar5[8] = iVar4;
    }
  }
  return piVar5;
}


