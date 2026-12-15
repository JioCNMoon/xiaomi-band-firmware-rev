// FUN_0c36ddac @ 0xc36ddac  (thumb)

int * FUN_0c36ddac(int param_1)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  
  iVar5 = *(int *)(iRam200b8060 + 0x34);
  if ((iRam200d42e0 < 0) && (iRam200d42e0 = FUN_0ca53c24(0xc36dbc5), iRam200d42e0 < 0)) {
LAB_0c36de32:
    FUN_0ca4ef40(3,0,0x2cc05878,0x2cda1e90,0x2b);
  }
  else {
    iVar2 = FUN_0ca53bbc(iRam200d42e0);
    if (iVar2 == 0) {
      iVar2 = ps_record_2(1,0x800);
      if (iVar2 == 0) goto LAB_0c36de32;
      FUN_0ca53bec(iRam200d42e0,iVar2);
    }
    iVar6 = 0;
    do {
      piVar3 = *(int **)(iVar2 + iVar6 * 8);
      if (piVar3 != (int *)0x0) {
        iVar4 = piVar3[2];
        piVar1 = (int *)*piVar3;
        while( true ) {
          if ((iVar4 == iVar5) && (piVar3[3] == param_1)) {
            return piVar3;
          }
          if (piVar1 == (int *)0x0) break;
          iVar4 = piVar1[2];
          piVar3 = piVar1;
          piVar1 = (int *)*piVar1;
        }
      }
      iVar6 = iVar6 + 1;
    } while (iVar6 != 0x100);
  }
  return (int *)0x0;
}


