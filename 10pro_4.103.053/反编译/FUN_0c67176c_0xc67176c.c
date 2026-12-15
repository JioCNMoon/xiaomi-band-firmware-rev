// FUN_0c67176c @ 0xc67176c  (thumb)

void FUN_0c67176c(int param_1)

{
  undefined1 uVar1;
  undefined2 uVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  ushort uVar6;
  uint uVar7;
  ushort uVar8;
  uint uVar9;
  int iVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  
  if (*(int *)(param_1 + 0x114) == 0) {
    FUN_0ca4ef40(3,0,0x2cc45938,0x2cc5eb3c);
    return;
  }
  if (*(int *)(param_1 + 4) != 0x2ce0a7e0) {
    return;
  }
  if (*(char *)(*(int *)(param_1 + 0x114) + 8) != '\x04') {
    return;
  }
  FUN_0ca4ef40(6,0,0x2cc5c998,0x2cc5eb3c);
  uRam20107aa8 = 0;
  uRam20107aac = 0;
  FUN_0c66f224();
  FUN_0c8f7474(0xc0001,0,1);
  uVar7 = 0;
  uStack_2c = 0;
  uStack_28 = 0;
  uStack_24 = 0;
  if (uRam20107674 == 0) {
LAB_0c66e9e8:
    uStack_2c = 0;
  }
  else {
    iVar5 = 0;
    piVar3 = (int *)(iRam20107678 + -4);
    do {
      piVar3 = piVar3 + 1;
      uVar7 = uVar7 + 1;
      if (*piVar3 == 0) goto LAB_0c66e9e8;
      iVar5 = iVar5 + *(int *)(*piVar3 + 4);
    } while (uVar7 != uRam20107674);
    uVar11 = FUN_0ca9d35c(((float)(longlong)(iVar5 % 0xe10) * 10.0) / 3600.0);
    uVar11 = FUN_0ca9d40c((int)uVar11,(int)((ulonglong)uVar11 >> 0x20),0x9999999a,0x3fb99999);
    uVar12 = FUN_0ca9d338(iVar5 / 0xe10);
    FUN_0ca9d0a0((int)uVar11,(int)((ulonglong)uVar11 >> 0x20),(int)uVar12,
                 (int)((ulonglong)uVar12 >> 0x20));
    uStack_2c = FUN_0ca9d9fc();
  }
  uVar2 = FUN_0c5f48f4();
  uStack_28 = CONCAT22(uStack_28._2_2_,uVar2);
  if (uRam20107674 == 0) {
LAB_0c66eb4a:
    FUN_0ca4ef40(6,0,0x2cc5b448,0x2cc5eb3c,0x2cdcc858);
    uVar8 = 0;
  }
  else {
    iVar5 = 0;
    uVar9 = 0;
    uVar7 = uRam20107674;
    do {
      iVar10 = *(int *)(iRam20107678 + uVar9 * 4);
      if ((iVar10 != 0) && (iVar4 = FUN_0c9164e0(iVar10), uVar7 = uRam20107674, iVar4 != 0)) {
        iVar5 = iVar10;
      }
      uVar9 = uVar9 + 1;
    } while (uVar9 < uVar7);
    if (iVar5 == 0) goto LAB_0c66eb4a;
    uVar6 = (ushort)*(byte *)(iVar5 + 0x155);
    if (uVar6 < 0x5a) {
      if (uVar6 < 0x50) {
        if (uVar6 < 0x3c) {
          uVar8 = uVar6;
          if (uVar6 != 0) {
            uVar8 = 1;
          }
        }
        else {
          uVar8 = 2;
        }
      }
      else {
        uVar8 = 3;
      }
    }
    else {
      uVar8 = 4;
    }
    FUN_0ca4ef40(6,0,0x2cc5b47c,0x2cc5eb3c,0x2cdcc858,uVar6,uVar8);
  }
  uStack_28 = CONCAT22(uVar8,(undefined2)uStack_28);
  uVar1 = FUN_0c8fa044();
  uStack_24._0_3_ = CONCAT12(uVar1,(undefined2)uStack_24);
  if (uRam20107674 != 0) {
    iVar5 = 0;
    uVar9 = 0;
    uVar7 = uRam20107674;
    do {
      iVar10 = *(int *)(iRam20107678 + uVar9 * 4);
      if ((iVar10 != 0) && (iVar4 = FUN_0c9164e0(iVar10), uVar7 = uRam20107674, iVar4 != 0)) {
        iVar5 = iVar10;
      }
      uVar9 = uVar9 + 1;
    } while (uVar9 < uVar7);
    if (iVar5 != 0) {
      uVar8 = *(ushort *)(iVar5 + 0x2a);
      uVar6 = *(ushort *)(iVar5 + 0x2e);
      if (uVar8 == 0) {
        uVar2 = 0;
      }
      else if (uVar6 == 0) {
        uVar2 = 0;
      }
      else if (*(ushort *)(iVar5 + 0x2c) < uVar8) {
        uVar2 = 3;
      }
      else if (uVar8 < uVar6) {
        uVar2 = 1;
      }
      else {
        uVar2 = 2;
      }
      FUN_0ca4ef40(6,0,0x2cc5b4d8,0x2cc5eb3c,0x2cdcc844,uVar8,uVar6,*(ushort *)(iVar5 + 0x2c),uVar2)
      ;
      goto LAB_0c66eb22;
    }
  }
  FUN_0ca4ef40(6,0,0x2cc5b4a8,0x2cc5eb3c,0x2cdcc844);
  uVar2 = 0;
LAB_0c66eb22:
  uStack_24 = CONCAT22(uStack_24._2_2_,uVar2);
  FUN_0c8f7474(0x3b,&uStack_2c,1);
  return;
}


