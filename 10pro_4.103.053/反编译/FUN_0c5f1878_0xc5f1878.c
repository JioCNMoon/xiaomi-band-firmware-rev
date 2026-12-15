// FUN_0c5f1878 @ 0xc5f1878  (thumb)

undefined4 FUN_0c5f1878(int param_1,undefined4 *param_2)

{
  uint uVar1;
  uint uVar2;
  undefined4 uVar3;
  uint uVar4;
  undefined4 uVar5;
  uint uVar6;
  uint uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  int iVar11;
  uint uVar12;
  int iVar13;
  int iVar14;
  undefined8 uVar15;
  undefined8 uVar16;
  undefined8 uVar17;
  undefined8 uVar18;
  undefined8 uVar19;
  uint uStack_38;
  int iStack_34;
  uint uStack_30;
  int iStack_2c;
  int iStack_28;
  
  iVar13 = *(int *)(param_1 + 8);
  if ((iVar13 == 0) || (param_2 == (undefined4 *)0x0)) {
    return 0;
  }
  switch(*(undefined4 *)(param_1 + 0x9c)) {
  case 10:
  case 0xb:
  case 0xc:
    uStack_38 = 0;
    iStack_34 = 0;
    uStack_30 = 0;
    iStack_2c = 0;
    FUN_0ca61a5c(1,&uStack_38);
    uVar1 = (int)uStack_30 / 1000000;
    iVar14 = uStack_38 * 1000 + uVar1;
    iVar11 = ((iStack_34 +
              ((((iStack_34 << 5 | uStack_38 >> 0x1b) - iStack_34) -
               (uint)(uStack_38 * 0x20 < uStack_38)) * 4 | uStack_38 * 0x1f >> 0x1e) +
              (uint)CARRY4(uStack_38 * 0x7c,uStack_38)) * 8 | uStack_38 * 0x7d >> 0x1d) +
             ((int)uVar1 >> 0x1f) + (uint)CARRY4(uStack_38 * 1000,uVar1);
    uVar17 = FUN_0ca9d35c(param_2[4]);
    uVar16 = FUN_0ca9d35c(param_2[3]);
    uVar15 = FUN_0ca9d35c(param_2[2]);
    uVar18 = FUN_0ca9dd58(*param_2,param_2[1],1000,0);
    uVar3 = 0x2cc42528;
    goto LAB_0c5f1954;
  case 0xd:
  case 0xe:
  case 0x1d:
    uStack_38 = 0;
    iStack_34 = 0;
    uStack_30 = 0;
    iStack_2c = 0;
    FUN_0ca61a5c(1,&uStack_38);
    uVar2 = (int)uStack_30 / 1000000;
    uVar1 = uStack_38 * 0x7d;
    iVar11 = iStack_34 +
             ((((iStack_34 << 5 | uStack_38 >> 0x1b) - iStack_34) -
              (uint)(uStack_38 * 0x20 < uStack_38)) * 4 | uStack_38 * 0x1f >> 0x1e) +
             (uint)CARRY4(uStack_38 * 0x7c,uStack_38);
    uVar4 = uStack_38 * 1000;
    uVar15 = FUN_0ca9d35c(param_2[3]);
    uVar16 = FUN_0ca9d35c(param_2[2]);
    uVar17 = FUN_0ca9dd58(*param_2,param_2[1],1000,0);
    uVar3 = FUN_0ca47ba0(iVar13,0x2cc4253c,uVar4 + uVar2,
                         (iVar11 * 8 | uVar1 >> 0x1d) +
                         ((int)uVar2 >> 0x1f) + (uint)CARRY4(uVar4,uVar2),uVar17,uVar16,uVar15);
    break;
  case 0xf:
    uStack_38 = 0;
    iStack_34 = 0;
    uStack_30 = 0;
    iStack_2c = 0;
    FUN_0ca61a5c(1,&uStack_38);
    uVar2 = (int)uStack_30 / 1000000;
    uVar1 = uStack_38 * 0x7d;
    iVar11 = iStack_34 +
             ((((iStack_34 << 5 | uStack_38 >> 0x1b) - iStack_34) -
              (uint)(uStack_38 * 0x20 < uStack_38)) * 4 | uStack_38 * 0x1f >> 0x1e) +
             (uint)CARRY4(uStack_38 * 0x7c,uStack_38);
    uVar4 = uStack_38 * 1000;
    uVar8 = param_2[5];
    uVar3 = param_2[6];
    uVar9 = param_2[3];
    uVar5 = param_2[4];
    uVar10 = param_2[2];
    uVar15 = FUN_0ca9dd58(*param_2,param_2[1],1000,0);
    uVar3 = FUN_0ca47ba0(iVar13,0x2cc42550,uVar4 + uVar2,
                         (iVar11 * 8 | uVar1 >> 0x1d) +
                         ((int)uVar2 >> 0x1f) + (uint)CARRY4(uVar4,uVar2),uVar15,uVar10,uVar9,uVar5,
                         uVar8,uVar3);
    break;
  case 0x10:
    uStack_38 = 0;
    iStack_34 = 0;
    uStack_30 = 0;
    iStack_2c = 0;
    FUN_0ca61a5c(1,&uStack_38);
    uVar1 = (int)uStack_30 / 1000000;
    iVar14 = uStack_38 * 1000 + uVar1;
    iVar11 = ((iStack_34 +
              ((((iStack_34 << 5 | uStack_38 >> 0x1b) - iStack_34) -
               (uint)(uStack_38 * 0x20 < uStack_38)) * 4 | uStack_38 * 0x1f >> 0x1e) +
              (uint)CARRY4(uStack_38 * 0x7c,uStack_38)) * 8 | uStack_38 * 0x7d >> 0x1d) +
             ((int)uVar1 >> 0x1f) + (uint)CARRY4(uStack_38 * 1000,uVar1);
    uVar17 = FUN_0ca9d35c(param_2[4]);
    uVar16 = FUN_0ca9d35c(param_2[3]);
    uVar15 = FUN_0ca9d35c(param_2[2]);
    uVar18 = FUN_0ca9dd58(*param_2,param_2[1],1000,0);
    uVar3 = 0x2cc425c0;
LAB_0c5f1954:
    uVar3 = FUN_0ca47ba0(iVar13,uVar3,iVar14,iVar11,uVar18,uVar15,uVar16,uVar17);
    break;
  case 0x11:
  case 0x12:
  case 0x13:
  case 0x14:
  case 0x1a:
  case 0x1b:
  case 0x1f:
  case 0x20:
    uStack_30 = 0;
    iStack_2c = 0;
    iStack_28 = 0;
    FUN_0ca61a5c(1,&uStack_30);
    uVar2 = iStack_28 / 1000000;
    uVar1 = uStack_30 * 0x7d;
    iVar11 = iStack_2c +
             ((((iStack_2c << 5 | uStack_30 >> 0x1b) - iStack_2c) -
              (uint)(uStack_30 * 0x20 < uStack_30)) * 4 | uStack_30 * 0x1f >> 0x1e) +
             (uint)CARRY4(uStack_30 * 0x7c,uStack_30);
    uVar4 = uStack_30 * 1000;
    uStack_38 = (uint)*(ushort *)((int)param_2 + 0x22);
    uVar12 = (uint)*(ushort *)(param_2 + 8);
    uVar6 = (uint)*(ushort *)((int)param_2 + 0x1e);
    uVar7 = (uint)*(ushort *)(param_2 + 7);
    uVar8 = param_2[5];
    uVar3 = param_2[6];
    uVar9 = param_2[3];
    uVar5 = param_2[4];
    uVar10 = param_2[2];
    uVar15 = FUN_0ca9dd58(*param_2,param_2[1],1000,0);
    uVar3 = FUN_0ca47ba0(iVar13,0x2cc42458,uVar4 + uVar2,
                         (iVar11 * 8 | uVar1 >> 0x1d) +
                         ((int)uVar2 >> 0x1f) + (uint)CARRY4(uVar4,uVar2),uVar15,uVar10,uVar9,uVar5,
                         uVar8,uVar3,uVar7,uVar6,uVar12);
    return uVar3;
  case 0x15:
    uVar3 = param_2[2];
    uVar5 = param_2[3];
    FUN_0ca9d35c(param_2[0xe]);
    FUN_0ca9d35c(param_2[0xd]);
    FUN_0ca9d35c(param_2[0xc]);
    FUN_0ca9d35c(param_2[10]);
    FUN_0ca9d35c(param_2[9]);
    FUN_0ca9d35c(param_2[8]);
    uVar15 = FUN_0ca9d35c(param_2[7]);
    uVar16 = FUN_0ca9d35c(param_2[6]);
    uVar17 = FUN_0ca9d35c(param_2[5]);
    uVar18 = FUN_0ca9d35c(param_2[4]);
    uVar19 = FUN_0ca9dd58(*param_2,param_2[1],1000,0);
    uVar3 = FUN_0ca47ba0(iVar13,0x2cc42570,uVar3,uVar5,uVar19,uVar18,uVar17,uVar16,uVar15);
    break;
  case 0x16:
    uVar15 = FUN_0ca9dd58(*param_2,param_2[1],1000,0);
    uVar3 = FUN_0ca47ba0(iVar13,0x2cc3db20,(int)uVar15,(int)((ulonglong)uVar15 >> 0x20),param_2 + 2)
    ;
    break;
  case 0x17:
  case 0x18:
    uStack_38 = 0;
    iStack_34 = 0;
    uStack_30 = 0;
    iStack_2c = 0;
    FUN_0ca61a5c(1,&uStack_38);
    uVar2 = (int)uStack_30 / 1000000;
    uVar1 = uStack_38 * 0x7d;
    iVar11 = iStack_34 +
             ((((iStack_34 << 5 | uStack_38 >> 0x1b) - iStack_34) -
              (uint)(uStack_38 * 0x20 < uStack_38)) * 4 | uStack_38 * 0x1f >> 0x1e) +
             (uint)CARRY4(uStack_38 * 0x7c,uStack_38);
    uVar4 = uStack_38 * 1000;
    uVar15 = FUN_0ca9d35c(param_2[2]);
    uVar16 = FUN_0ca9dd58(*param_2,param_2[1],1000,0);
    uVar3 = FUN_0ca47ba0(iVar13,0x2cc425a0,uVar4 + uVar2,
                         (iVar11 * 8 | uVar1 >> 0x1d) +
                         ((int)uVar2 >> 0x1f) + (uint)CARRY4(uVar4,uVar2),uVar16,uVar15);
    break;
  case 0x19:
    uVar15 = FUN_0ca9dd58(*param_2,param_2[1],1000,0);
    uVar3 = param_2[3];
    uVar16 = FUN_0ca9d35c(param_2[2]);
    uVar3 = FUN_0ca47ba0(iVar13,0x2cc425b0,(int)uVar15,(int)((ulonglong)uVar15 >> 0x20),uVar16,uVar3
                        );
    break;
  case 0x1c:
    uStack_38 = 0;
    iStack_34 = 0;
    uStack_30 = 0;
    iStack_2c = 0;
    FUN_0ca61a5c(1,&uStack_38);
    uVar2 = (int)uStack_30 / 1000000;
    uVar1 = uStack_38 * 0x7d;
    iVar11 = iStack_34 +
             ((((iStack_34 << 5 | uStack_38 >> 0x1b) - iStack_34) -
              (uint)(uStack_38 * 0x20 < uStack_38)) * 4 | uStack_38 * 0x1f >> 0x1e) +
             (uint)CARRY4(uStack_38 * 0x7c,uStack_38);
    uVar4 = uStack_38 * 1000;
    uVar6 = (uint)*(byte *)(param_2 + 2);
    uVar15 = FUN_0ca9dd58(*param_2,param_2[1],1000,0);
    uVar3 = FUN_0ca47ba0(iVar13,0x2cc425d8,uVar4 + uVar2,
                         (iVar11 * 8 | uVar1 >> 0x1d) +
                         ((int)uVar2 >> 0x1f) + (uint)CARRY4(uVar4,uVar2),uVar15,uVar6);
    break;
  default:
    FUN_0ca4ef40(3,0,0x2cc4260c,0x2cc42484,0x2cc42628,*(undefined4 *)(param_1 + 0x9c));
    return 0;
  case 0x21:
    uStack_38 = 0;
    iStack_34 = 0;
    uStack_30 = 0;
    iStack_2c = 0;
    FUN_0ca61a5c(1,&uStack_38);
    uVar2 = (int)uStack_30 / 1000000;
    uVar1 = uStack_38 * 0x7d;
    iVar11 = iStack_34 +
             ((((iStack_34 << 5 | uStack_38 >> 0x1b) - iStack_34) -
              (uint)(uStack_38 * 0x20 < uStack_38)) * 4 | uStack_38 * 0x1f >> 0x1e) +
             (uint)CARRY4(uStack_38 * 0x7c,uStack_38);
    uVar4 = uStack_38 * 1000;
    FUN_0ca9d35c(*(undefined4 *)((int)param_2 + 0x1e));
    FUN_0ca9d35c(*(undefined4 *)((int)param_2 + 0x1a));
    uVar15 = FUN_0ca9d35c(*(undefined4 *)((int)param_2 + 0x16));
    uVar16 = FUN_0ca9d35c(*(undefined4 *)((int)param_2 + 0x12));
    uVar17 = FUN_0ca9d35c(*(undefined4 *)((int)param_2 + 0xe));
    uVar18 = FUN_0ca9d35c(*(undefined4 *)((int)param_2 + 10));
    uVar6 = (uint)*(byte *)((int)param_2 + 9);
    uVar12 = (uint)*(byte *)(param_2 + 2);
    uVar19 = FUN_0ca9dd58(*param_2,param_2[1],1000,0);
    uVar3 = FUN_0ca47ba0(iVar13,0x2cc425e8,uVar4 + uVar2,
                         (iVar11 * 8 | uVar1 >> 0x1d) +
                         ((int)uVar2 >> 0x1f) + (uint)CARRY4(uVar4,uVar2),uVar19,uVar12,uVar6,uVar18
                         ,uVar17,uVar16,uVar15);
  }
  return uVar3;
}


