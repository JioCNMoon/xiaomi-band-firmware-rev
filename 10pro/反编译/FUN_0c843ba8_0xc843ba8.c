// FUN_0c843ba8 @ 0xc843ba8  (thumb)

void FUN_0c843ba8(int param_1,undefined4 param_2,undefined4 param_3)

{
  int *piVar1;
  undefined4 extraout_r1;
  undefined4 uVar2;
  undefined4 extraout_r1_00;
  int iVar3;
  int *piVar4;
  int *piVar5;
  int iVar6;
  undefined4 uVar7;
  int *piVar8;
  undefined8 uVar9;
  
  switch(param_3) {
  case 4:
  case 10:
    piVar4 = *(int **)(param_1 + 0x20);
    *(undefined1 *)(param_1 + 0x15) = 1;
    if (piVar4 == (int *)0x0) {
      if (*(int *)(param_1 + 0x24) != 0) goto LAB_0c843cda;
    }
    else {
      do {
        piVar8 = (int *)piVar4[4];
        if (*(char *)(param_1 + 0x14) == '\0') {
          FUN_0c2239dc(piVar8 + 2);
        }
        uVar7 = *(undefined4 *)(*piVar8 + 0x10);
        FUN_0c7d63f8(uVar7,*piVar8,piVar8[0x2a],piVar8[0x2b]);
        piVar8[0x2a] = 0;
        piVar8[0x2b] = 3;
        if (0 < piVar8[0x2c]) {
          iVar6 = 0;
          uVar2 = extraout_r1;
          piVar5 = piVar8 + 0x2c;
          do {
            piVar1 = piVar5 + 2;
            FUN_0c7d63f8(uVar7,uVar2,*piVar1,piVar5[3]);
            piVar1[0] = 0;
            piVar1[1] = 3;
            iVar6 = iVar6 + 1;
            uVar2 = extraout_r1_00;
            piVar5 = piVar1;
          } while (iVar6 < piVar8[0x2c]);
        }
        FUN_0c21b874(piVar8 + 2,&UNK_0c903b59);
        piVar4 = (int *)*piVar4;
      } while (piVar4 != (int *)0x0);
      if (*(int *)(param_1 + 0x24) != 0) {
        piVar4 = (int *)*(int *)(param_1 + 0x20);
        while (piVar4 != (int *)0x0) {
          iVar6 = *piVar4;
          FUN_0c688864(piVar4,0x18);
          piVar4 = (int *)iVar6;
        }
LAB_0c843cda:
        iVar3 = 0;
        iVar6 = *(int *)(param_1 + 0x1c);
        *(undefined4 *)(param_1 + 0x20) = 0;
        if (iVar6 != 0) {
          do {
            *(undefined4 *)(*(int *)(param_1 + 0x18) + iVar3 * 4) = 0;
            iVar3 = iVar3 + 1;
          } while (iVar6 != iVar3);
        }
        *(undefined4 *)(param_1 + 0x24) = 0;
        return;
      }
    }
    break;
  case 8:
  case 0xc:
    if (*(char *)(param_1 + 0x14) != '\0') {
      for (piVar4 = *(int **)(param_1 + 0x20); piVar4 != (int *)0x0; piVar4 = (int *)*piVar4) {
        iVar6 = piVar4[4];
        uVar9 = FUN_0c223d74(iVar6 + 8);
        FUN_0c223b84(iVar6 + 8,&UNK_0c904175,*(undefined4 *)(iVar6 + 0xa0),
                     *(undefined4 *)(iVar6 + 0xa4),uVar9);
        *(undefined8 *)(iVar6 + 0xa0) = 0;
      }
      *(undefined1 *)(param_1 + 0x14) = 0;
      return;
    }
    break;
  case 9:
    if (*(char *)(param_1 + 0x14) == '\0') {
      for (piVar4 = *(int **)(param_1 + 0x20); piVar4 != (int *)0x0; piVar4 = (int *)*piVar4) {
        iVar6 = piVar4[4];
        iVar3 = iVar6 + 8;
        uVar9 = FUN_0c223d84(iVar3);
        *(undefined8 *)(iVar6 + 0xa0) = uVar9;
        FUN_0c2239dc(iVar3);
      }
      *(undefined1 *)(param_1 + 0x14) = 1;
    }
  }
  return;
}


