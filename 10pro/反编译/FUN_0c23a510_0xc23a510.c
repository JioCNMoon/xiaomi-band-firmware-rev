// FUN_0c23a510 @ 0xc23a510  (thumb)

void FUN_0c23a510(int param_1)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  undefined4 uStack_450;
  undefined4 uStack_44c;
  undefined4 uStack_448;
  undefined4 uStack_444;
  undefined4 uStack_440;
  undefined1 auStack_43c [4];
  undefined4 uStack_438;
  undefined4 uStack_434;
  undefined4 uStack_430;
  undefined4 uStack_42c;
  byte bStack_428;
  undefined1 auStack_424 [1028];
  
  if (*(int *)(param_1 + 0x40) == 0) {
    return;
  }
  *(undefined1 **)(*(int *)(param_1 + 0x40) + 0x838) = auStack_424;
  *(undefined4 *)(*(int *)(param_1 + 0x40) + 0x468) = 0x400;
  FUN_0c24873c(param_1,auStack_43c);
  do {
    iVar1 = FUN_0c248750(auStack_43c);
    if (iVar1 == 0) goto LAB_0c23a552;
    piVar3 = *(int **)(*(int *)(iVar1 + 0xc) + 8);
  } while (piVar3 == (int *)0x0);
  iVar1 = *piVar3;
  do {
    if (iVar1 == 0) {
LAB_0c23a552:
      *(undefined4 *)(*(int *)(param_1 + 0x40) + 0x838) = 0;
      iVar1 = *(int *)(param_1 + 0x40);
      bStack_428 = *(byte *)(iVar1 + 0x65e) >> 7;
      if (-1 < *(char *)(iVar1 + 0x65e)) {
        FUN_0c1478b4(0xd,0,auStack_43c);
        uStack_44c = uStack_438;
        uStack_448 = uStack_434;
        uStack_444 = uStack_430;
        uStack_440 = uStack_42c;
        uStack_450 = 0;
        FUN_0c1478b4(0xd,&uStack_450,0);
        iVar1 = *(int *)(param_1 + 0x40);
      }
      FUN_0c249610(iVar1,*(undefined4 *)(iVar1 + 0x70));
      FUN_0c263cb0(param_1 + 0x40);
      if (bStack_428 != 0) {
        return;
      }
      FUN_0c1478b4(0xd,auStack_43c);
      return;
    }
    bStack_428 = *(byte *)(*(int *)(param_1 + 0x40) + 0x65e) >> 7;
    if (-1 < *(char *)(*(int *)(param_1 + 0x40) + 0x65e)) {
      FUN_0c1478b4(0xd,0,auStack_43c);
      uStack_44c = uStack_438;
      uStack_448 = uStack_434;
      uStack_444 = uStack_430;
      uStack_440 = uStack_42c;
      uStack_450 = 0;
      FUN_0c1478b4(0xd,&uStack_450,0);
    }
    FUN_0c23bb1c(iVar1,1);
    iVar4 = *(int *)(iVar1 + 0x2e8);
    iVar6 = *(int *)(param_1 + 0x40);
    if (iVar4 != 0) {
      iVar5 = *(int *)(iVar6 + 0x800);
      if (*(int *)(iVar6 + 0x80) != 0) {
        FUN_0c25fcb0(iVar6,5,2);
      }
      for (piVar3 = *(int **)(iVar4 + 8); piVar3 != (int *)0x0; piVar3 = (int *)piVar3[2]) {
        if (*piVar3 == iVar1) {
          FUN_0c250450(iVar4 + 8,piVar3,0);
          *(int *)(iVar4 + 4) = *(int *)(iVar4 + 4) + -1;
          *(undefined4 *)(iVar1 + 0x2e8) = 0;
          break;
        }
      }
      if (*(int *)(iVar4 + 4) == 0) {
        if (iVar5 != 0) {
          FUN_0c24873c(iVar5,&uStack_450);
          do {
            iVar2 = FUN_0c248750(&uStack_450);
            if (iVar2 == 0) {
              *(undefined4 *)(iVar1 + 0x2e8) = 0;
              goto LAB_0c23a644;
            }
          } while (iVar4 != *(int *)(iVar2 + 0xc));
          FUN_0c24851c(iVar5,iVar2 + 0x14,*(undefined4 *)(iVar2 + 0x10));
          *(undefined4 *)(iVar1 + 0x2e8) = 0;
          goto LAB_0c23a644;
        }
        *(undefined4 *)(iVar1 + 0x2e8) = 0;
      }
      else {
        *(undefined4 *)(iVar1 + 0x2e8) = 0;
        if (iVar5 != 0) {
LAB_0c23a644:
          *(int *)(iVar5 + 0x18) = *(int *)(iVar5 + 0x18) + -1;
        }
      }
      if (*(int *)(iVar6 + 0x80) != 0) {
        FUN_0c25fcd8(iVar6,5);
      }
      iVar6 = *(int *)(param_1 + 0x40);
    }
    FUN_0c2641ec(iVar6,iVar1,0);
    if (bStack_428 == 0) {
      FUN_0c1478b4(0xd,auStack_43c);
    }
    FUN_0c24873c(param_1,&uStack_450);
    do {
      iVar1 = FUN_0c248750(&uStack_450);
      if (iVar1 == 0) goto LAB_0c23a552;
      piVar3 = *(int **)(*(int *)(iVar1 + 0xc) + 8);
    } while (piVar3 == (int *)0x0);
    iVar1 = *piVar3;
  } while( true );
}


