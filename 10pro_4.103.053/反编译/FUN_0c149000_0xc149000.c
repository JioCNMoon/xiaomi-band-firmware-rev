// FUN_0c149000 @ 0xc149000  (thumb)

void FUN_0c149000(int param_1,undefined4 *param_2)

{
  char cVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  code *pcVar5;
  int iVar6;
  int *piVar7;
  
  iVar3 = FUN_0c174cc8(*(undefined1 *)(param_1 + 0x14));
  if (iVar3 == 0) {
    FUN_0c175ce8(2,0x2cbdaef4,0x34,0x2cd81440,0x2cbdaf2c);
    return;
  }
  iVar3 = FUN_0c145a9c(param_1,param_1 + 4,10);
  FUN_0c17a1e8(*(undefined4 *)(iVar3 + 0x70),param_2,0x30);
  piVar7 = *(int **)(iVar3 + 0x70);
  piVar7[4] = param_1;
  if ((*piVar7 != 0) && (iVar4 = FUN_0c13d740(*piVar7,0x80000), iVar4 != 0)) {
    FUN_0c13d5f0(*piVar7,0x80000);
    func_0x0c196174(*param_2,0x20,iVar3);
    FUN_0c13d544(*piVar7,0x80000);
  }
  piVar7 = *(int **)(iVar3 + 0x70);
  piVar7[4] = param_1;
  cVar1 = cRam20101470;
  if (cRam20101470 != '\0') {
    *(undefined2 *)(iVar3 + 0x75) = 0x6400;
    piVar7 = piRam20101460;
    if (piRam20101460 == (int *)0x0) {
      return;
    }
    do {
      pcVar5 = (code *)piVar7[5];
      while (pcVar5 != (code *)0x0) {
        (*pcVar5)(piVar7,iVar3);
        piVar7 = (int *)*piVar7;
        if (piVar7 == (int *)0x0) {
          return;
        }
        pcVar5 = (code *)piVar7[5];
      }
      piVar7 = (int *)*piVar7;
    } while (piVar7 != (int *)0x0);
    return;
  }
  cRam20101470 = cVar1;
  if ((*piVar7 != 0) && (iVar4 = FUN_0c13d740(*piVar7,0x80000), iVar4 != 0)) {
    cRam20101470 = 1;
    func_0x0c196174(*piVar7,0x20,iVar3);
    cRam20101470 = cVar1;
  }
  *(undefined2 *)(iVar3 + 0x75) = 0x6400;
  piVar7 = piRam20101460;
  do {
    if (piVar7 == (int *)0x0) {
      iVar3 = func_0x0c1960a4();
      if (iVar3 != 0) {
LAB_0c145dd0:
        iVar6 = *(int *)(iVar3 + 0x2a8);
        iVar4 = 0;
        if (iVar6 != 0) {
          do {
            iVar2 = FUN_0c145b7c(iVar3,iVar6);
            iVar6 = *(int *)(iVar6 + 0x6c);
            if (iVar2 != 0) {
              iVar4 = iVar2;
            }
          } while (iVar6 != 0);
          if (iVar4 != 0) {
            return;
          }
        }
      }
      uRam20101468 = 1;
      return;
    }
    while ((code *)piVar7[5] == (code *)0x0) {
      piVar7 = (int *)*piVar7;
      if (piVar7 == (int *)0x0) {
        iVar3 = func_0x0c1960a4();
        if (iVar3 == 0) {
          uRam20101468 = 1;
          return;
        }
        goto LAB_0c145dd0;
      }
    }
    (*(code *)piVar7[5])(piVar7,iVar3);
    piVar7 = (int *)*piVar7;
  } while( true );
}


