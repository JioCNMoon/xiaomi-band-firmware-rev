// FUN_0c07e060 @ 0xc07e060  (thumb)

void FUN_0c07e060(int param_1,int param_2)

{
  char cVar1;
  int iVar2;
  int iVar3;
  code *pcVar4;
  int *piVar5;
  int iVar6;
  int iVar7;
  
  piVar5 = *(int **)(param_2 + 0x70);
  piVar5[4] = param_1;
  cVar1 = cRam201032b4;
  if (cRam201032b4 != '\0') {
    *(undefined2 *)(param_2 + 0x75) = 0x6400;
    piVar5 = piRam201032a4;
    if (piRam201032a4 == (int *)0x0) {
      return;
    }
    do {
      pcVar4 = (code *)piVar5[5];
      while (pcVar4 != (code *)0x0) {
        (*pcVar4)(piVar5,param_2);
        piVar5 = (int *)*piVar5;
        if (piVar5 == (int *)0x0) {
          return;
        }
        pcVar4 = (code *)piVar5[5];
      }
      piVar5 = (int *)*piVar5;
    } while (piVar5 != (int *)0x0);
    return;
  }
  cRam201032b4 = cVar1;
  if ((*piVar5 != 0) && (iVar2 = FUN_0c0761d4(*piVar5,0x80000), iVar2 != 0)) {
    cRam201032b4 = 1;
    func_0x0c0c7dd0(*piVar5,0x1d,param_2);
    cRam201032b4 = cVar1;
  }
  *(undefined2 *)(param_2 + 0x75) = 0x6400;
  piVar5 = piRam201032a4;
  do {
    if (piVar5 == (int *)0x0) {
      iVar2 = func_0x0c0c7858();
      if (iVar2 != 0) {
LAB_0c07e0b0:
        iVar6 = *(int *)(iVar2 + 0x2a8);
        iVar7 = 0;
        if (iVar6 != 0) {
          do {
            iVar3 = FUN_0c07dea0(iVar2,iVar6);
            iVar6 = *(int *)(iVar6 + 0x6c);
            if (iVar3 != 0) {
              iVar7 = iVar3;
            }
          } while (iVar6 != 0);
          if (iVar7 != 0) {
            return;
          }
        }
      }
      uRam201032ac = 1;
      return;
    }
    while ((code *)piVar5[5] == (code *)0x0) {
      piVar5 = (int *)*piVar5;
      if (piVar5 == (int *)0x0) {
        iVar2 = func_0x0c0c7858();
        if (iVar2 == 0) {
          uRam201032ac = 1;
          return;
        }
        goto LAB_0c07e0b0;
      }
    }
    (*(code *)piVar5[5])(piVar5,param_2);
    piVar5 = (int *)*piVar5;
  } while( true );
}


