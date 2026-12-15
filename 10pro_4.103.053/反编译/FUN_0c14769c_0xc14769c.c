// FUN_0c14769c @ 0xc14769c  (thumb)

void FUN_0c14769c(int param_1,int param_2,int *param_3)

{
  char cVar1;
  int iVar2;
  int iVar3;
  code *pcVar4;
  int iVar5;
  int *piVar6;
  int iVar7;
  undefined4 unaff_r4;
  undefined4 unaff_r5;
  undefined4 unaff_r6;
  undefined4 unaff_r7;
  undefined4 unaff_r8;
  undefined4 in_lr;
  
  if (*(int *)(param_2 + 0x30) < 1) {
    return;
  }
  if (*(int *)(param_2 + 0x34) < 1) {
    return;
  }
  iVar3 = FUN_0c145a9c(param_1,param_3,6);
  FUN_0c17a1e8(*(undefined4 *)(iVar3 + 0x70),param_2,0x70);
  *(undefined4 *)(iVar3 + 0x6c) = 0;
  FUN_0c147584(iVar3 + 0x18,(param_3[2] - *param_3) + 1,(param_3[3] - param_3[1]) + 1,
               *(undefined4 *)(param_2 + 0x2c),*(undefined2 *)(param_2 + 0x30),
               *(undefined2 *)(param_2 + 0x34),param_2 + 0x40);
  FUN_0c172df8(iVar3 + 0x18,*param_3,param_3[1]);
  iVar5 = *(int *)(param_2 + 0x1c);
  *(undefined1 *)(iVar5 + 0x70) = 1;
  piVar6 = *(int **)(iVar3 + 0x70);
  piVar6[4] = param_1;
  cVar1 = cRam20101470;
  if (cRam20101470 != '\0') {
    *(undefined2 *)(iVar3 + 0x75) = 0x6400;
    piVar6 = piRam20101460;
    if (piRam20101460 == (int *)0x0) {
      return;
    }
    do {
      pcVar4 = (code *)piVar6[5];
      while (pcVar4 != (code *)0x0) {
        (*pcVar4)(piVar6,iVar3);
        piVar6 = (int *)*piVar6;
        if (piVar6 == (int *)0x0) {
          return;
        }
        pcVar4 = (code *)piVar6[5];
      }
      piVar6 = (int *)*piVar6;
    } while (piVar6 != (int *)0x0);
    return;
  }
  cRam20101470 = cVar1;
  if ((*piVar6 != 0) &&
     (iVar5 = FUN_0c13d740(*piVar6,0x80000,1,iVar5,unaff_r4,unaff_r5,unaff_r6,unaff_r7,unaff_r8,
                           in_lr), iVar5 != 0)) {
    cRam20101470 = 1;
    func_0x0c196174(*piVar6,0x20,iVar3);
    cRam20101470 = cVar1;
  }
  *(undefined2 *)(iVar3 + 0x75) = 0x6400;
  piVar6 = piRam20101460;
  do {
    if (piVar6 == (int *)0x0) {
      iVar3 = func_0x0c1960a4();
      if (iVar3 != 0) {
LAB_0c145dd0:
        iVar7 = *(int *)(iVar3 + 0x2a8);
        iVar5 = 0;
        if (iVar7 != 0) {
          do {
            iVar2 = FUN_0c145b7c(iVar3,iVar7);
            iVar7 = *(int *)(iVar7 + 0x6c);
            if (iVar2 != 0) {
              iVar5 = iVar2;
            }
          } while (iVar7 != 0);
          if (iVar5 != 0) {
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
        iVar3 = func_0x0c1960a4();
        if (iVar3 == 0) {
          uRam20101468 = 1;
          return;
        }
        goto LAB_0c145dd0;
      }
    }
    (*(code *)piVar6[5])(piVar6,iVar3);
    piVar6 = (int *)*piVar6;
  } while( true );
}


