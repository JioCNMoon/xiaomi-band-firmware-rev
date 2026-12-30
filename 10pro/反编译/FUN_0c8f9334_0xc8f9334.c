// FUN_0c8f9334 @ 0xc8f9334  (thumb)

void FUN_0c8f9334(int *param_1)

{
  int *piVar1;
  int *piVar2;
  int *piVar3;
  int *piVar4;
  int *piVar5;
  int *piVar6;
  int *piVar7;
  int *piVar8;
  int *piVar9;
  int *piVar10;
  int *piVar11;
  int *piVar12;
  int *piVar13;
  int *piVar14;
  int *piVar15;
  int *piVar16;
  int *piVar17;
  
  for (piVar17 = (int *)param_1[0xf]; param_1 + 0xe != piVar17; piVar17 = (int *)piVar17[1]) {
    piVar6 = (int *)piVar17[2];
    for (piVar14 = (int *)piVar6[0xf]; piVar14 != piVar6 + 0xe; piVar14 = (int *)piVar14[1]) {
      piVar10 = (int *)piVar14[2];
      for (piVar12 = (int *)piVar10[0xf]; piVar12 != piVar10 + 0xe; piVar12 = (int *)piVar12[1]) {
        piVar7 = (int *)piVar12[2];
        for (piVar15 = (int *)piVar7[0xf]; piVar15 != piVar7 + 0xe; piVar15 = (int *)piVar15[1]) {
          piVar11 = (int *)piVar15[2];
          for (piVar13 = (int *)piVar11[0xf]; piVar13 != piVar11 + 0xe; piVar13 = (int *)piVar13[1])
          {
            piVar8 = (int *)piVar13[2];
            for (piVar16 = (int *)piVar8[0xf]; piVar16 != piVar8 + 0xe; piVar16 = (int *)piVar16[1])
            {
              piVar4 = (int *)piVar16[2];
              for (piVar3 = (int *)piVar4[0xf]; piVar3 != piVar4 + 0xe; piVar3 = (int *)piVar3[1]) {
                piVar1 = (int *)piVar3[2];
                for (piVar9 = (int *)piVar1[0xf]; piVar9 != piVar1 + 0xe; piVar9 = (int *)piVar9[1])
                {
                  piVar5 = (int *)piVar9[2];
                  for (piVar2 = (int *)piVar5[0xf]; piVar2 != piVar5 + 0xe;
                      piVar2 = (int *)piVar2[1]) {
                    FUN_0c8f9334(piVar2[2]);
                  }
                  (**(code **)(*piVar5 + 0x104))(piVar5);
                }
                (**(code **)(*piVar1 + 0x104))();
              }
              (**(code **)(*piVar4 + 0x104))(piVar4);
            }
            (**(code **)(*piVar8 + 0x104))(piVar8);
          }
          (**(code **)(*piVar11 + 0x104))(piVar11);
        }
        (**(code **)(*piVar7 + 0x104))(piVar7);
      }
      (**(code **)(*piVar10 + 0x104))(piVar10);
    }
    (**(code **)(*piVar6 + 0x104))(piVar6);
  }
  (**(code **)(*param_1 + 0x104))(param_1);
  return;
}


