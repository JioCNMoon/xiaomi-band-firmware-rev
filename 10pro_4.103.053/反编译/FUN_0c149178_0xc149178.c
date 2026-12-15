// FUN_0c149178 @ 0xc149178  (thumb)

void FUN_0c149178(int param_1,int param_2,undefined4 param_3)

{
  char cVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  code *pcVar5;
  int *piVar6;
  int iVar7;
  
  if (*(byte *)(param_2 + 0x28) < 3) {
    return;
  }
  iVar4 = FUN_0c145a9c(param_1,param_3,1);
  FUN_0c17a1e8(*(undefined4 *)(iVar4 + 0x70),param_2,0x2c);
  piVar6 = *(int **)(iVar4 + 0x70);
  piVar6[4] = param_1;
  cVar1 = cRam20101470;
  if (cRam20101470 != '\0') {
    *(undefined2 *)(iVar4 + 0x75) = 0x6400;
    piVar6 = piRam20101460;
    if (piRam20101460 == (int *)0x0) {
      return;
    }
    do {
      pcVar5 = (code *)piVar6[5];
      while (pcVar5 != (code *)0x0) {
        (*pcVar5)(piVar6,iVar4);
        piVar6 = (int *)*piVar6;
        if (piVar6 == (int *)0x0) {
          return;
        }
        pcVar5 = (code *)piVar6[5];
      }
      piVar6 = (int *)*piVar6;
    } while (piVar6 != (int *)0x0);
    return;
  }
  cRam20101470 = cVar1;
  if ((*piVar6 != 0) && (iVar2 = FUN_0c13d740(*piVar6,0x80000), iVar2 != 0)) {
    cRam20101470 = 1;
    func_0x0c196174(*piVar6,0x20,iVar4);
    cRam20101470 = cVar1;
  }
  *(undefined2 *)(iVar4 + 0x75) = 0x6400;
  piVar6 = piRam20101460;
  do {
    if (piVar6 == (int *)0x0) {
      iVar4 = func_0x0c1960a4();
      if (iVar4 != 0) {
LAB_0c145dd0:
        iVar7 = *(int *)(iVar4 + 0x2a8);
        iVar2 = 0;
        if (iVar7 != 0) {
          do {
            iVar3 = FUN_0c145b7c(iVar4,iVar7);
            iVar7 = *(int *)(iVar7 + 0x6c);
            if (iVar3 != 0) {
              iVar2 = iVar3;
            }
          } while (iVar7 != 0);
          if (iVar2 != 0) {
            return;
          }
        }
      }
      uRam20101468 = 1;
      return;
    }
    while ((code *)piVar6[5] == (code *)0x0) {
      piVar6 = (int *)*piVar6;
      if (piVar6 == (int *)0x0) {
        iVar4 = func_0x0c1960a4();
        if (iVar4 == 0) {
          uRam20101468 = 1;
          return;
        }
        goto LAB_0c145dd0;
      }
    }
    (*(code *)piVar6[5])(piVar6,iVar4);
    piVar6 = (int *)*piVar6;
  } while( true );
}


