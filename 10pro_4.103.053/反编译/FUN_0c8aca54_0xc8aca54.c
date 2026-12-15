// FUN_0c8aca54 @ 0xc8aca54  (thumb)

int FUN_0c8aca54(int param_1,uint param_2)

{
  undefined2 uVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  int iVar8;
  int *piVar9;
  undefined4 unaff_r4;
  undefined4 unaff_r5;
  undefined4 unaff_r6;
  undefined4 unaff_r7;
  undefined4 unaff_r8;
  undefined4 unaff_r9;
  undefined4 unaff_r10;
  int *piVar10;
  undefined4 in_lr;
  undefined4 uVar12;
  undefined8 uVar13;
  undefined8 uVar14;
  undefined8 uVar15;
  undefined8 uVar16;
  int *piVar11;
  
  if (*(ushort *)(param_1 + 0x4c) == param_2) {
    return param_1;
  }
  *(short *)(param_1 + 0x4c) = (short)param_2;
  if (param_2 != 0x100) {
    func_0x0c5964b8();
    if (*(int *)(param_1 + 0x5c) == 0) {
      uVar12 = FUN_0c88eb6c(param_1,0xf);
      *(undefined4 *)(param_1 + 0x5c) = uVar12;
    }
    FUN_0c8ac5fc(param_1);
    func_0x0c5972e8(param_1);
    FUN_0c8ac8c4(param_1);
    uVar12 = FixedToFP(param_2,0x20,0x20,8,0,0);
    uVar13 = FUN_0ca9d35c(uVar12);
    uVar5 = (undefined4)((ulonglong)uVar13 >> 0x20);
    uVar12 = func_0x0c596de8(param_1);
    uVar4 = func_0x0c596fa0(param_1);
    uVar14 = FUN_0ca9d338(uVar12);
    uVar6 = (undefined4)((ulonglong)uVar14 >> 0x20);
    uVar15 = FUN_0ca9d40c((int)uVar14,uVar6,(int)uVar13,uVar5);
    uVar16 = FUN_0ca9d338(uVar4);
    uVar7 = (undefined4)((ulonglong)uVar16 >> 0x20);
    uVar13 = FUN_0ca9d40c((int)uVar16,uVar7,(int)uVar13,uVar5);
    uVar12 = FUN_0ca9d96c();
    uVar4 = FUN_0ca9d96c((int)uVar15,(int)((ulonglong)uVar15 >> 0x20));
    func_0x0c596248(param_1,uVar4,uVar12);
    func_0x0c5974f0(param_1);
    uVar12 = func_0x0c5965a8(param_1);
    func_0x0c5963e8(uVar12,*(undefined4 *)(param_1 + 0x5c));
    func_0x0c596f88(uVar12,1);
    func_0x0c597708(uVar12,param_2);
    uVar13 = FUN_0ca9d09c((int)uVar16,uVar7,(int)uVar13,(int)((ulonglong)uVar13 >> 0x20));
    uVar13 = FUN_0ca9d40c((int)uVar13,(int)((ulonglong)uVar13 >> 0x20),0,0x3fe00000);
    FUN_0ca9d09c(0,0,(int)uVar13,(int)((ulonglong)uVar13 >> 0x20));
    uVar4 = FUN_0ca9d96c();
    uVar13 = FUN_0ca9d09c((int)uVar14,uVar6,(int)uVar15,(int)((ulonglong)uVar15 >> 0x20));
    uVar13 = FUN_0ca9d40c((int)uVar13,(int)((ulonglong)uVar13 >> 0x20),0,0x3fe00000);
    FUN_0ca9d09c(0,0,(int)uVar13,(int)((ulonglong)uVar13 >> 0x20));
    uVar5 = FUN_0ca9d96c();
    iVar2 = (*(code *)0x1c02ac45)(uVar12,uVar5,uVar4);
    return iVar2;
  }
  func_0x0c596cf0(param_1,0x4000);
  if (*(int *)(param_1 + 0x5c) != 0) {
    func_0x0c5972e8(param_1);
    FUN_0c88ebc8(*(undefined4 *)(param_1 + 0x5c));
    *(undefined4 *)(param_1 + 0x5c) = 0;
  }
  iVar2 = FUN_0c8ac834(param_1);
  if (iVar2 != 0) {
    return iVar2;
  }
  uVar12 = *(undefined4 *)(param_1 + 0x54);
  iVar8 = *(int *)(param_1 + 0x58);
  uVar1 = *(undefined2 *)(param_1 + 0x50);
  iVar2 = FUN_0c8ac3d0();
  if (iVar2 != 0) {
    return 0;
  }
  if (param_1 == 0) {
    FUN_0ca4ef40(3,0,0x2ccc51f8,0x2ccc51d4,0x2cdfbcf4);
  }
  else {
    iVar2 = (**(code **)(iRam200eb21c + 0x74))(uVar1,uVar12);
    if (iVar2 != 0) {
      if (iVar8 == 0) {
LAB_0c8abf36:
        iVar3 = func_0x0c596660(0x4c);
        if (iVar3 == 0) {
          FUN_0ca4ef40(3,0,0x2ccc5270,0x2ccc51d4,0x2cdfbcf4);
          return 0;
        }
        func_0x0c595e30(iVar3,iVar2,0x4c);
        *(undefined4 *)(iVar3 + 0x48) = 0;
        piVar9 = (int *)func_0x0c5971d0(0x20116f48);
        if (piVar9 == (int *)0x0) {
          FUN_0ca4ef40(3,0,0x2ccc52a4,0x2ccc51d4,0x2cdfbcf4);
          func_0x0c596b38(iVar3);
          return 0;
        }
        *piVar9 = param_1;
        piVar9[1] = iVar3;
        piVar9[2] = iVar8;
        *(ushort *)(piVar9 + 3) = *(ushort *)(piVar9 + 3) & 0xfc;
        piVar9[4] = 0;
        return 1;
      }
      if ((*(ushort *)(iVar2 + 0xc) != 0) &&
         (piVar9 = *(int **)(iVar2 + 0x10), piVar9 != (int *)0x0)) {
        piVar10 = piVar9;
        do {
          piVar11 = piVar10 + 1;
          if (iVar8 == *piVar10) goto LAB_0c8abf36;
          piVar10 = piVar11;
        } while (piVar11 != piVar9 + *(ushort *)(iVar2 + 0xc));
      }
    }
    FUN_0ca4ef40(3,0,0x2ccc5220,0x2ccc51d4,0x2cdfbcf4,uVar1,uVar12,iVar8,unaff_r4,unaff_r5,unaff_r6,
                 unaff_r7,unaff_r8,unaff_r9,unaff_r10,in_lr);
  }
  return 0;
}


