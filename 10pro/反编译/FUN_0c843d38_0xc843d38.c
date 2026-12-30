// FUN_0c843d38 @ 0xc843d38  (thumb)

undefined4 * FUN_0c843d38(undefined4 *param_1)

{
  int *piVar1;
  undefined4 extraout_r1;
  undefined4 uVar2;
  undefined4 extraout_r1_00;
  int iVar3;
  int *piVar4;
  int iVar5;
  undefined4 uVar6;
  int *piVar7;
  int *piVar8;
  
  piVar8 = (int *)param_1[8];
  *param_1 = 0x2cda922c;
  if (piVar8 == (int *)0x0) {
    if (param_1[9] == 0) goto LAB_0c843dfe;
LAB_0c843dc8:
    iVar3 = 0;
    iVar5 = param_1[7];
    param_1[8] = 0;
    if (iVar5 == 0) {
      param_1[9] = 0;
      goto LAB_0c843dfe;
    }
    do {
      *(undefined4 *)(param_1[6] + iVar3 * 4) = 0;
      iVar3 = iVar3 + 1;
    } while (iVar5 != iVar3);
    piVar8 = (int *)param_1[8];
    param_1[9] = 0;
  }
  else {
    do {
      piVar7 = (int *)piVar8[4];
      if (*(char *)(param_1 + 5) == '\0') {
        FUN_0c2239dc(piVar7 + 2);
      }
      uVar6 = *(undefined4 *)(*piVar7 + 0x10);
      FUN_0c7d63f8(uVar6,*piVar7,piVar7[0x2a],piVar7[0x2b]);
      piVar7[0x2a] = 0;
      piVar7[0x2b] = 3;
      if (0 < piVar7[0x2c]) {
        iVar5 = 0;
        uVar2 = extraout_r1;
        piVar4 = piVar7 + 0x2c;
        do {
          piVar1 = piVar4 + 2;
          FUN_0c7d63f8(uVar6,uVar2,*piVar1,piVar4[3]);
          piVar1[0] = 0;
          piVar1[1] = 3;
          iVar5 = iVar5 + 1;
          uVar2 = extraout_r1_00;
          piVar4 = piVar1;
        } while (iVar5 < piVar7[0x2c]);
      }
      FUN_0c21b874(piVar7 + 2,&UNK_0c903b59);
      piVar8 = (int *)*piVar8;
    } while (piVar8 != (int *)0x0);
    piVar8 = (int *)param_1[8];
    if (param_1[9] != 0) {
      while (piVar8 != (int *)0x0) {
        iVar5 = *piVar8;
        FUN_0c688864(piVar8,0x18);
        piVar8 = (int *)iVar5;
      }
      goto LAB_0c843dc8;
    }
  }
  while (piVar8 != (int *)0x0) {
    piVar7 = (int *)*piVar8;
    FUN_0c688864(piVar8,0x18);
    piVar8 = piVar7;
  }
LAB_0c843dfe:
  iVar5 = param_1[6];
  param_1[6] = 0;
  if (iVar5 != 0) {
    FUN_0c688864(iVar5,param_1[7] << 2);
  }
  *param_1 = 0x2cda6a18;
  if (((int *)param_1[2] != (int *)0x0) && (iVar5 = param_1[1], iVar5 != 0)) {
    *(int *)param_1[2] = iVar5;
    *(undefined4 *)(iVar5 + 4) = param_1[2];
  }
  FUN_0c688864(param_1,0x2c);
  return param_1;
}


