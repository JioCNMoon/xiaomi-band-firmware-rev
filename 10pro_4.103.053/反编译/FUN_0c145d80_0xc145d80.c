// FUN_0c145d80 @ 0xc145d80  (thumb)

void FUN_0c145d80(int param_1,int param_2)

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
  cVar1 = cRam20101470;
  if (cRam20101470 != '\0') {
    *(undefined2 *)(param_2 + 0x75) = 0x6400;
    piVar5 = piRam20101460;
    if (piRam20101460 == (int *)0x0) {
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
  cRam20101470 = cVar1;
  if ((*piVar5 != 0) && (iVar2 = FUN_0c13d740(*piVar5,0x80000), iVar2 != 0)) {
    cRam20101470 = 1;
    func_0x0c196174(*piVar5,0x20,param_2);
    cRam20101470 = cVar1;
  }
  *(undefined2 *)(param_2 + 0x75) = 0x6400;
  piVar5 = piRam20101460;
  do {
    if (piVar5 == (int *)0x0) {
      iVar2 = func_0x0c1960a4();
      if (iVar2 != 0) {
LAB_0c145dd0:
        iVar6 = *(int *)(iVar2 + 0x2a8);
        iVar7 = 0;
        if (iVar6 != 0) {
          do {
            iVar3 = FUN_0c145b7c(iVar2,iVar6);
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
      uRam20101468 = 1;
      return;
    }
    while ((code *)piVar5[5] == (code *)0x0) {
      piVar5 = (int *)*piVar5;
      if (piVar5 == (int *)0x0) {
        iVar2 = func_0x0c1960a4();
        if (iVar2 == 0) {
          uRam20101468 = 1;
          return;
        }
        goto LAB_0c145dd0;
      }
    }
    (*(code *)piVar5[5])(piVar5,param_2);
    piVar5 = (int *)*piVar5;
  } while( true );
}


