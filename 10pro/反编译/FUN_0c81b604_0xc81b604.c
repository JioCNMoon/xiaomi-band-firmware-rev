// FUN_0c81b604 @ 0xc81b604  (thumb)

void FUN_0c81b604(int *param_1)

{
  uint uVar1;
  int *piVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int *piVar7;
  int *piVar8;
  int iVar9;
  int *piVar10;
  int *piVar11;
  
  if (*(code **)(*param_1 + 0x8c) == (code *)&UNK_0c898899) {
    uVar1 = (uint)*(byte *)((int)param_1 + 0x7e);
  }
  else {
    uVar1 = (**(code **)(*param_1 + 0x8c))();
  }
  FUN_0c85475c(1,0x2cc9c904,0x2cbaa1fc,0x1e1,uVar1);
  if (param_1[0x16] - 1U < 3) {
    if ((int)((uint)*(byte *)(param_1 + 0xd) << 0x1f) < 0) {
      iVar6 = param_1[0xf];
    }
    else {
      iVar6 = (int)param_1 + 0x35;
    }
    FUN_0c85475c(1,0x2cc9c938,0x2cbaa1fc,0x1e6,iVar6);
    if (*(code **)(*param_1 + 0x8c) == (code *)&UNK_0c898899) {
      uVar1 = (uint)*(byte *)((int)param_1 + 0x7e);
    }
    else {
      uVar1 = (**(code **)(*param_1 + 0x8c))(param_1);
    }
    if (uVar1 == 0) {
      *(undefined1 *)(param_1 + 0x48) = 1;
      piVar8 = param_1 + 0x22;
      (**(code **)(*(int *)param_1[0x42] + 0x2c))();
      piVar7 = (int *)param_1[0x33];
      piVar2 = (int *)param_1[0x34];
      do {
        iVar9 = param_1[0x30];
        iVar6 = param_1[0x31];
        do {
          iVar4 = param_1[0x2d];
          iVar5 = param_1[0x2e];
          uVar3 = FUN_0c809360(piVar8);
          FUN_0c85475c(1,0x2cc9c960,0x2cbaa1fc,0x1f1,(iVar5 - iVar4 >> 3) * -0x55555555,
                       iVar6 - iVar9 >> 2,(int)piVar2 - (int)piVar7 >> 2,uVar3);
          if (param_1[0x30] == param_1[0x31]) goto LAB_0c81b7bc;
          do {
            FUN_0c81b320(param_1);
          } while (param_1[0x30] != param_1[0x31]);
          iVar6 = FUN_0c809360(piVar8);
          while (iVar6 == 0) {
            FUN_0c809594(piVar8);
LAB_0c81b7bc:
            iVar6 = FUN_0c809360(piVar8);
          }
          while( true ) {
            piVar7 = (int *)param_1[0x33];
            piVar2 = (int *)param_1[0x34];
            if (piVar7 == piVar2) break;
            while( true ) {
              iVar6 = param_1[0x35];
              param_1[0x34] = 0;
              param_1[0x35] = 0;
              param_1[0x33] = 0;
              piVar10 = piVar7;
              do {
                piVar11 = piVar10 + 1;
                if ((int *)*piVar10 != (int *)0x0) {
                  (**(code **)(*(int *)*piVar10 + 4))();
                }
                piVar10 = piVar11;
              } while (piVar2 != piVar11);
              if (piVar7 == (int *)0x0) break;
              FUN_0c688864(piVar7,iVar6 - (int)piVar7);
              piVar7 = (int *)param_1[0x33];
              piVar2 = (int *)param_1[0x34];
              if (piVar7 == piVar2) goto LAB_0c81b802;
            }
          }
LAB_0c81b802:
          iVar9 = param_1[0x30];
          iVar6 = param_1[0x31];
        } while (iVar9 != iVar6);
        iVar6 = FUN_0c809360(piVar8);
        piVar7 = (int *)param_1[0x33];
        piVar2 = (int *)param_1[0x34];
      } while ((iVar6 == 0) || (piVar7 != piVar2));
    }
    piVar7 = (int *)((int *)param_1[5])[1];
    piVar2 = (int *)param_1[5];
    while (piVar8 = piVar7, piVar2 != param_1 + 4) {
      (**(code **)(piVar2[-1] + 8))(piVar2 + -1,param_1 + 3,4,0);
      piVar7 = (int *)piVar8[1];
      piVar2 = piVar8;
    }
    FUN_0c81b298(param_1);
  }
  FUN_0c80f984(param_1[0x20],param_1[0x19]);
  FUN_0c7d63f8(*(undefined4 *)(param_1[0x19] + 0x14),param_1[0x19],param_1[0x46],param_1[0x47]);
  FUN_0c8092b8(param_1 + 0x22);
  piVar2 = (int *)param_1[0x42];
  if (piVar2 != (int *)0x0) {
    param_1[0x42] = 0;
    (**(code **)(*piVar2 + 4))();
  }
  iVar6 = param_1[0x40];
  if (iVar6 != 0) {
    param_1[0x40] = 0;
    FUN_0c837720(iVar6);
    FUN_0c688864(iVar6,0x10);
  }
  piVar2 = (int *)param_1[0x41];
  if (piVar2 != (int *)0x0) {
    param_1[0x41] = 0;
    (**(code **)(*piVar2 + 4))();
  }
  if (*(code **)(*param_1 + 0x70) == (code *)&UNK_0c8d8485) {
    if (param_1[0x19] != 0) {
      FUN_0c851708();
      param_1[0x19] = 0;
    }
  }
  else {
    (**(code **)(*param_1 + 0x70))(param_1);
  }
  param_1[0x16] = 4;
  if ((int)((uint)*(byte *)(param_1 + 0xd) << 0x1f) < 0) {
    iVar6 = param_1[0xf];
  }
  else {
    iVar6 = (int)param_1 + 0x35;
  }
  FUN_0c85475c(1,0x2cc9c9b4,0x2cbaa1fc,0x21e,iVar6);
  return;
}


