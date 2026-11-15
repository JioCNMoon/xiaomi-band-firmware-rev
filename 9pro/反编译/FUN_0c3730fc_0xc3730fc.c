//  @ 0xc3730fc  (thumb)

undefined4 FUN_0c3730fc(int *param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  undefined4 uVar4;
  undefined4 extraout_r1;
  int *extraout_r1_00;
  int *piVar5;
  int *extraout_r1_01;
  int *extraout_r1_02;
  int *extraout_r1_03;
  int *extraout_r1_04;
  int *extraout_r1_05;
  int *piVar6;
  int *piVar7;
  int *piVar8;
  uint uVar9;
  int *piVar10;
  bool bVar11;
  undefined8 uVar12;
  int iStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  int iStack_3c;
  int *piStack_38;
  int *piStack_34;
  undefined4 *puStack_30;
  
  uVar12 = CONCAT44(param_2,param_1);
  if (iRam200d280c != 0) goto LAB_0c37313c;
  func_0x0c35e5e0(3,0x2c6aaf8d,0x2c73f159,0x273,0x2c7404f5,0x2c7404a2,0x2c5e8ede,0x2c70ada5);
  uVar4 = 0x273;
  while( true ) {
    uVar12 = func_0x0c064b8a(0x2c73ebce,uVar4,0);
LAB_0c37313c:
    uVar4 = (undefined4)((ulonglong)uVar12 >> 0x20);
    iVar1 = (int)uVar12;
    if (*(int *)(iVar1 + 0x9c) != 0) break;
    func_0x0c35e5e0(3,0x2c6aaf8d,0x2c73f159,0x275,0x2c740519,0x2c7404a2,0x2c5e8ede,0x2c73eb67);
    uVar4 = 0x275;
  }
  iStack_48 = *(int *)(iVar1 + 0x68);
  uStack_44 = *(undefined4 *)(iVar1 + 0x6c);
  if (*(int **)(iVar1 + 0x58) != (int *)0x0) {
    (**(code **)(**(int **)(iVar1 + 0x58) + 0x18))();
    uVar4 = extraout_r1;
  }
  uVar12 = func_0x0c15e46c(param_2,uVar4,param_1[0x12],param_1[0x13],param_1[0x1a],param_1[0x1b],1,
                           &iStack_48);
  iVar1 = (int)((ulonglong)uVar12 >> 0x20);
  if (iVar1 == 6) {
    func_0x0c35e5e0(3,0x2c74053d,0x2c73f159,0x285);
    func_0x0c35f0d4(param_2);
    piVar8 = extraout_r1_00;
  }
  else {
    piVar10 = param_1 + 0x29;
LAB_0c3731ca:
    if (piVar10 == (int *)param_1[0x28]) goto LAB_0c3731ce;
    piVar5 = (int *)*piVar10;
    piVar8 = piVar5;
    piVar7 = piVar10;
    if (piVar5 == (int *)0x0) {
      do {
        piVar6 = (int *)piVar7[2];
        bVar11 = piVar7 == (int *)*piVar6;
        piVar7 = piVar6;
      } while (bVar11);
    }
    else {
      do {
        piVar6 = piVar8;
        piVar8 = (int *)piVar6[1];
      } while ((int *)piVar6[1] != (int *)0x0);
    }
    if (*(int *)(piVar6[5] + 0xc) != 0) {
      piVar8 = piVar10;
      if (piVar5 == (int *)0x0) {
        do {
          piVar10 = (int *)piVar8[2];
          bVar11 = piVar8 == (int *)*piVar10;
          piVar8 = piVar10;
        } while (bVar11);
      }
      else {
        do {
          piVar10 = piVar5;
          piVar5 = (int *)piVar10[1];
        } while ((int *)piVar10[1] != (int *)0x0);
      }
      goto LAB_0c3731ca;
    }
    if (piVar5 == (int *)0x0) {
      do {
        piVar8 = (int *)piVar10[2];
        bVar11 = piVar10 == (int *)*piVar8;
        piVar10 = piVar8;
      } while (bVar11);
    }
    else {
      do {
        piVar8 = piVar5;
        piVar5 = (int *)piVar8[1];
      } while ((int *)piVar8[1] != (int *)0x0);
    }
    piVar10 = (int *)piVar8[5];
    param_1[0x16] = (int)piVar10;
    for (; piVar10 != (int *)0x0; piVar10 = (int *)piVar10[3]) {
      if (param_1 == piVar10) goto LAB_0c3731ce;
    }
    func_0x0c376e34(param_1);
LAB_0c3731ce:
    FUN_0c371d14(param_1);
    iVar2 = (**(code **)(*param_1 + 0xc))(param_1,1,0);
    piVar10 = (int *)param_1[0x27];
    if (iVar2 == 0) {
      piVar7 = (int *)piVar10[0x71];
      piVar8 = (int *)piVar10[0x70];
      while (piVar7 != piVar8) {
        piVar5 = (int *)*piVar8;
        piVar8 = piVar8 + 1;
        if (param_1 == piVar5) {
          func_0x0c35e5e0(1,0x2c740585,0x2c74056f,0x330,0x2c74056f,param_1);
          piVar8 = extraout_r1_01;
          goto LAB_0c3731ae;
        }
      }
      if (piVar7 == (int *)piVar10[0x72]) {
        uVar9 = (int)piVar7 - piVar10[0x70];
        iVar2 = (int)uVar9 >> 2;
        uVar3 = iVar2 + 1;
        if (0x3fffffff < uVar3) {
          uVar3 = func_0x0c064b80();
        }
        if (uVar9 < 0x7ffffff9) {
          uVar9 = iVar2 << 1;
          if ((uint)(iVar2 << 1) < uVar3) {
            uVar9 = uVar3;
          }
        }
        else {
          uVar9 = 0x3fffffff;
        }
        func_0x0c187df8(&uStack_40,uVar9);
        if (piStack_38 != (int *)0x0) {
          *piStack_38 = (int)param_1;
        }
        piStack_38 = piStack_38 + 1;
        func_0x0c187582(piVar10 + 0x70,&uStack_40);
        func_0x0c18755e(&uStack_40);
        piVar8 = extraout_r1_02;
      }
      else {
        if (piVar7 != (int *)0x0) {
          *piVar7 = (int)param_1;
        }
        piVar10[0x71] = (int)(piVar7 + 1);
      }
    }
    else {
      iVar2 = (**(code **)(*piVar10 + 0x48))(piVar10);
      param_1[0x32] = param_1[0x32] + 1;
      if (*(char *)(iVar2 + 0x130) == '\0') {
        func_0x0c3a5c24(iVar2,&UNK_0c3efdf1,param_1,1);
        piVar8 = extraout_r1_05;
      }
      else {
        uStack_40 = 0x2c741cbc;
        piStack_38 = (int *)&UNK_0c3efdf1;
        iStack_3c = iVar2;
        piStack_34 = param_1;
        puStack_30 = &uStack_40;
        func_0x0c3a09c8(iVar2 + 4,&uStack_40);
        func_0x0c37de68(&uStack_40);
        piVar8 = extraout_r1_03;
      }
      if (*(char *)(*(int *)(iRam200d280c + 4) + 1) != '\0') {
        (**(code **)(*(int *)param_1[0x27] + 0x48))();
        func_0x0c3a9504();
        piVar8 = extraout_r1_04;
      }
    }
  }
LAB_0c3731ae:
  func_0x0c35baf8(param_2,piVar8,(int)uVar12,iVar1);
  return 1;
}


