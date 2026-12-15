// FUN_0c62cf8c @ 0xc62cf8c  (thumb)

int * FUN_0c62cf8c(int *param_1)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  int *piVar5;
  
  iVar2 = FUN_0c62cf78();
  piVar1 = piRam201065c8;
  if (iVar2 == 0) {
    FUN_0ca4ef40(3,0,0x2cc4e8b0,0x2cc4e0d8,0x2cdc7830);
  }
  else if (piRam201065c8 != (int *)0x0) {
    for (piVar5 = (int *)*piRam201065c8; piVar1 != piVar5; piVar5 = (int *)*piVar5) {
      iVar3 = func_0x0c597140(piVar5 + 2,iVar2 + 1);
      if (iVar3 == 0) {
        if (param_1 == (int *)0x0) {
          piVar4 = (int *)piVar1[1];
          if (piVar4 == piVar1) {
            piVar4 = (int *)0x0;
          }
        }
        else {
          *param_1 = piVar5[0x22];
          piVar4 = (int *)piVar1[1];
          if (piVar4 == piVar1) goto LAB_0c62cfde;
        }
        if (piVar4 == piVar5) {
          return piVar5;
        }
LAB_0c62cfde:
        piVar4 = (int *)piVar5[1];
        *(int **)(*piVar5 + 4) = piVar4;
        *piVar4 = *piVar5;
        *piVar5 = 0;
        piVar5[1] = 0;
        iVar2 = piVar1[1];
        *piVar5 = (int)piVar1;
        piVar5[1] = iVar2;
        *(int **)piVar1[1] = piVar5;
        piVar1[1] = (int)piVar5;
        iVar2 = FUN_0ca53f70(piVar1[3]);
        if ((iVar2 != 0) && (iVar2 = FUN_0c9136f0(piVar1[3]), iVar2 == 0)) {
          return piVar5;
        }
        iVar2 = FUN_0ca46f2c(piVar1[3],0x2cc4e8cc);
        if (iVar2 == 0) {
          return piVar5;
        }
        for (piVar4 = (int *)*piVar1; piVar1 != piVar4; piVar4 = (int *)*piVar4) {
          FUN_0ca47704(piVar4 + 2,0x84,1,iVar2);
        }
        FUN_0ca47014(iVar2);
        return piVar5;
      }
    }
  }
  return (int *)0x0;
}


