// FUN_0c844010 @ 0xc844010  (thumb)

void FUN_0c844010(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int *piVar1;
  int *piVar2;
  undefined4 extraout_r1;
  undefined4 uVar3;
  undefined4 extraout_r1_00;
  int iVar4;
  int *piVar5;
  int iVar6;
  undefined4 uVar7;
  int *piVar8;
  int *piVar9;
  
  piVar2 = (int *)execute_alarm_callback(param_3,param_4,uRam2013cfe4);
  if (piVar2 == (int *)0x0) {
    return;
  }
  if (*(code **)(*piVar2 + 4) != (code *)&UNK_0c903d39) {
    (**(code **)(*piVar2 + 4))();
    return;
  }
  piVar9 = (int *)piVar2[8];
  *piVar2 = 0x2cda922c;
  if (piVar9 == (int *)0x0) {
    if (piVar2[9] == 0) goto LAB_0c8440f2;
LAB_0c8440bc:
    iVar4 = 0;
    iVar6 = piVar2[7];
    piVar2[8] = 0;
    if (iVar6 == 0) {
      piVar2[9] = 0;
      goto LAB_0c8440f2;
    }
    do {
      *(undefined4 *)(piVar2[6] + iVar4 * 4) = 0;
      iVar4 = iVar4 + 1;
    } while (iVar6 != iVar4);
    piVar9 = (int *)piVar2[8];
    piVar2[9] = 0;
  }
  else {
    do {
      piVar8 = (int *)piVar9[4];
      if ((char)piVar2[5] == '\0') {
        FUN_0c2239dc(piVar8 + 2);
      }
      uVar7 = *(undefined4 *)(*piVar8 + 0x10);
      FUN_0c7d63f8(uVar7,*piVar8,piVar8[0x2a],piVar8[0x2b]);
      piVar8[0x2a] = 0;
      piVar8[0x2b] = 3;
      if (0 < piVar8[0x2c]) {
        iVar6 = 0;
        uVar3 = extraout_r1;
        piVar5 = piVar8 + 0x2c;
        do {
          piVar1 = piVar5 + 2;
          FUN_0c7d63f8(uVar7,uVar3,*piVar1,piVar5[3]);
          piVar1[0] = 0;
          piVar1[1] = 3;
          iVar6 = iVar6 + 1;
          uVar3 = extraout_r1_00;
          piVar5 = piVar1;
        } while (iVar6 < piVar8[0x2c]);
      }
      FUN_0c21b874(piVar8 + 2,&UNK_0c903b59);
      piVar9 = (int *)*piVar9;
    } while (piVar9 != (int *)0x0);
    piVar9 = (int *)piVar2[8];
    if (piVar2[9] != 0) {
      while (piVar9 != (int *)0x0) {
        iVar6 = *piVar9;
        FUN_0c688864(piVar9,0x18);
        piVar9 = (int *)iVar6;
      }
      goto LAB_0c8440bc;
    }
  }
  while (piVar9 != (int *)0x0) {
    piVar8 = (int *)*piVar9;
    FUN_0c688864(piVar9,0x18);
    piVar9 = piVar8;
  }
LAB_0c8440f2:
  iVar6 = piVar2[6];
  piVar2[6] = 0;
  if (iVar6 != 0) {
    FUN_0c688864(iVar6,piVar2[7] << 2);
  }
  *piVar2 = 0x2cda6a18;
  if (((int *)piVar2[2] != (int *)0x0) && (iVar6 = piVar2[1], iVar6 != 0)) {
    *(int *)piVar2[2] = iVar6;
    *(int *)(iVar6 + 4) = piVar2[2];
  }
  FUN_0c688864(piVar2,0x2c);
  return;
}


