// FUN_0c4c6abc @ 0xc4c6abc  (thumb)

undefined8
FUN_0c4c6abc(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 *param_5)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  int iVar3;
  int *piVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 extraout_r1;
  undefined4 extraout_r1_00;
  undefined4 extraout_r1_01;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 extraout_r1_02;
  undefined4 extraout_r1_03;
  undefined4 extraout_r1_04;
  int iVar9;
  undefined4 *puVar10;
  undefined4 uVar11;
  undefined4 uVar12;
  undefined4 uVar13;
  bool bVar14;
  undefined8 uVar15;
  undefined8 uVar16;
  undefined8 uVar17;
  int *piStack_30;
  int *piStack_2c;
  
  uVar11 = *param_5;
  uVar12 = param_5[1];
  uVar1 = FUN_0c4c1968(param_1,param_4,param_5[2],param_5[3]);
  puVar2 = (undefined4 *)FUN_0c4c1a00(uVar11,uVar12,uRam20103ee0);
  uVar15 = FUN_0c4c0fec(uVar11,uVar12);
  uVar6 = (undefined4)((ulonglong)uVar15 >> 0x20);
  if ((int)uVar15 != 0) {
    uVar15 = FUN_0c4c1694(param_1);
    uVar7 = (undefined4)((ulonglong)uVar15 >> 0x20);
    uVar16 = FUN_0c4c16a4(param_1,uVar7,(int)uVar15,uVar7,0x2cc1ee80);
    uVar8 = (undefined4)((ulonglong)uVar16 >> 0x20);
    uVar6 = uVar12;
    uVar13 = uVar11;
    if (puVar2 != (undefined4 *)0x0) {
      uVar6 = puVar2[1];
      uVar13 = *puVar2;
    }
    uVar5 = FUN_0c4c2990(param_1,uVar7,uVar13,uVar6,uVar15);
    uVar17 = FUN_0c4c2990(param_1,uVar8,uVar13,uVar6,uVar16);
    uVar6 = FUN_0c4c1d88(param_1,(int)((ulonglong)uVar17 >> 0x20),uVar13,uVar6,uRam200d73c0);
    puVar10 = puVar2;
    if (puVar2 != (undefined4 *)0x0) {
      puVar10 = (undefined4 *)0x1;
    }
    FUN_0ca4ef40(6,0,0x2cc1ee8c,0x2ccb27cc,0x29f,uVar1,uVar11,puVar10,uVar13,uVar5,(int)uVar17,uVar6
                );
    FUN_0c4c1044(param_1,extraout_r1_02,(int)uVar16,uVar8);
    FUN_0c4c1044(param_1,extraout_r1_03,(int)uVar15,uVar7);
    uVar6 = extraout_r1_04;
  }
  uVar15 = FUN_0c4c1a10(param_1,uVar6,uVar11,uVar12,uRam20103f4c);
  if ((((int)uVar15 != 0) || (puVar2 != (undefined4 *)0x0)) &&
     (iVar3 = FUN_0c4c1d88(param_1,(int)((ulonglong)uVar15 >> 0x20),uVar11,uVar12,uVar1), iVar3 != 0
     )) {
    iVar3 = FUN_0c4c476c(param_1);
    FUN_0c4dad28();
    uVar15 = FUN_0c9c1e5c(0x20);
    uVar6 = (undefined4)((ulonglong)uVar15 >> 0x20);
    piVar4 = (int *)uVar15;
    if (piVar4 != (int *)0x0) {
      uVar15 = FUN_0c4c1a20(param_1,uVar6,param_3,param_4);
      FUN_0c4d9388(piVar4,param_1,(int)uVar15,(int)((ulonglong)uVar15 >> 0x20));
      uVar6 = extraout_r1;
    }
    uVar15 = FUN_0c4c1a20(param_1,uVar6,param_3,param_4);
    piStack_2c = (int *)FUN_0c9c1e5c(0x38);
    if (piStack_2c != (int *)0x0) {
      *(undefined8 *)(piStack_2c + 8) = uVar15;
      piStack_2c[1] = 0;
      piStack_2c[2] = 0;
      piStack_2c[6] = -1;
      *piStack_2c = 0x2cdb3d30;
      piStack_2c[5] = (int)piVar4;
      piStack_2c[4] = 0x2cdb4948;
      piStack_2c[10] = 0;
      piStack_2c[0xb] = 3;
      piStack_2c[0xc] = 0;
      piStack_2c[0xd] = 3;
    }
    piStack_30 = piStack_2c + 4;
    if (*(code **)(*piVar4 + 0x14) == (code *)0xc4c35b5) {
      iVar9 = piVar4[1];
    }
    else {
      iVar9 = (**(code **)(*piVar4 + 0x14))(piVar4);
    }
    FUN_0c4d9480(iVar3 + 0x28,&piStack_30,iVar9);
    uVar15 = FUN_0c4c16a4(param_1,extraout_r1_00,uVar11,uVar12,uVar1);
    FUN_0c4c19e0(param_1,uVar1);
    FUN_0c4c1044(param_1,extraout_r1_01,(int)uVar15,(int)((ulonglong)uVar15 >> 0x20));
    if (*(code **)(*piVar4 + 0x14) == (code *)0xc4c35b5) {
      iVar9 = piVar4[1];
    }
    else {
      iVar9 = (**(code **)(*piVar4 + 0x14))(piVar4);
    }
    FUN_0c4d9b74(iVar3 + 0x28,iVar9);
    FUN_0c4daac8(iVar3);
    bVar14 = (char)piVar4[6] == '\0';
    if (bVar14) {
      FUN_0ca4ef40(4,0,0x2cc1eef4,0x2ccb27cc,0x2cb);
      (**(code **)(*piVar4 + 4))(piVar4);
    }
    piVar4 = piStack_2c;
    if ((piStack_2c != (int *)0x0) &&
       (iVar3 = piStack_2c[1], piStack_2c[1] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)(*piStack_2c + 8))(piStack_2c);
      FUN_0c9c1c5c(piVar4);
    }
    return CONCAT44(1,(uint)!bVar14);
  }
  FUN_0c4c19e0(param_1,uVar1);
  return 0x100000000;
}


