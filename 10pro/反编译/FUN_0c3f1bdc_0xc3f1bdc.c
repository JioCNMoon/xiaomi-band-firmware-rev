// FUN_0c3f1bdc @ 0xc3f1bdc  (thumb)

undefined4 FUN_0c3f1bdc(int param_1,undefined4 *param_2)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  int iVar8;
  uint uVar9;
  uint uVar10;
  undefined4 uVar11;
  undefined4 uVar12;
  undefined4 uVar13;
  int iVar14;
  int iVar15;
  undefined8 uVar16;
  undefined8 uVar17;
  undefined8 uVar18;
  undefined8 uVar19;
  undefined8 uVar20;
  uint uStack_38;
  int iStack_34;
  int iStack_30;
  undefined4 uStack_2c;
  
  iVar14 = *(int *)(param_1 + 8);
  if ((iVar14 == 0) || (param_2 == (undefined4 *)0x0)) {
    return 0;
  }
  switch(*(undefined4 *)(param_1 + 0x9c)) {
  case 10:
  case 0xb:
  case 0xc:
    uStack_38 = 0;
    iStack_34 = 0;
    iStack_30 = 0;
    uStack_2c = 0;
    FUN_0c141fe0(0,&uStack_38);
    uVar1 = iStack_30 / 1000000;
    iVar15 = uStack_38 * 1000 + uVar1;
    iVar8 = ((iStack_34 +
             ((((iStack_34 << 5 | uStack_38 >> 0x1b) - iStack_34) -
              (uint)(uStack_38 * 0x20 < uStack_38)) * 4 | uStack_38 * 0x1f >> 0x1e) +
             (uint)CARRY4(uStack_38 * 0x7c,uStack_38)) * 8 | uStack_38 * 0x7d >> 0x1d) +
            ((int)uVar1 >> 0x1f) + (uint)CARRY4(uStack_38 * 1000,uVar1);
    uVar18 = FUN_0c67ddfc(param_2[4]);
    uVar17 = FUN_0c67ddfc(param_2[3]);
    uVar16 = FUN_0c67ddfc(param_2[2]);
    uVar19 = FUN_0c67e7f8(*param_2,param_2[1],1000,0);
    uVar6 = 0x2cb83ff0;
    goto LAB_0c3f1d50;
  case 0xd:
  case 0xe:
  case 0x1d:
    uStack_38 = 0;
    iStack_34 = 0;
    iStack_30 = 0;
    uStack_2c = 0;
    FUN_0c141fe0(0,&uStack_38);
    uVar2 = iStack_30 / 1000000;
    uVar1 = uStack_38 * 0x7d;
    iVar8 = iStack_34 +
            ((((iStack_34 << 5 | uStack_38 >> 0x1b) - iStack_34) -
             (uint)(uStack_38 * 0x20 < uStack_38)) * 4 | uStack_38 * 0x1f >> 0x1e) +
            (uint)CARRY4(uStack_38 * 0x7c,uStack_38);
    uVar3 = uStack_38 * 1000;
    uVar16 = FUN_0c67ddfc(param_2[3]);
    uVar17 = FUN_0c67ddfc(param_2[2]);
    uVar18 = FUN_0c67e7f8(*param_2,param_2[1],1000,0);
    uVar6 = FUN_0c12b9ac(iVar14,0x2cb84004,uVar3 + uVar2,
                         (iVar8 * 8 | uVar1 >> 0x1d) +
                         ((int)uVar2 >> 0x1f) + (uint)CARRY4(uVar3,uVar2),uVar18,uVar17,uVar16);
    return uVar6;
  case 0xf:
    uStack_38 = 0;
    iStack_34 = 0;
    iStack_30 = 0;
    uStack_2c = 0;
    FUN_0c141fe0(0,&uStack_38);
    uVar2 = iStack_30 / 1000000;
    uVar1 = uStack_38 * 0x7d;
    iVar8 = iStack_34 +
            ((((iStack_34 << 5 | uStack_38 >> 0x1b) - iStack_34) -
             (uint)(uStack_38 * 0x20 < uStack_38)) * 4 | uStack_38 * 0x1f >> 0x1e) +
            (uint)CARRY4(uStack_38 * 0x7c,uStack_38);
    uVar3 = uStack_38 * 1000;
    uVar11 = param_2[5];
    uVar6 = param_2[6];
    uVar12 = param_2[3];
    uVar7 = param_2[4];
    uVar13 = param_2[2];
    uVar16 = FUN_0c67e7f8(*param_2,param_2[1],1000,0);
    uVar6 = FUN_0c12b9ac(iVar14,0x2cb84018,uVar3 + uVar2,
                         (iVar8 * 8 | uVar1 >> 0x1d) +
                         ((int)uVar2 >> 0x1f) + (uint)CARRY4(uVar3,uVar2),uVar16,uVar13,uVar12,uVar7
                         ,uVar11,uVar6);
    break;
  case 0x10:
    uStack_38 = 0;
    iStack_34 = 0;
    iStack_30 = 0;
    uStack_2c = 0;
    FUN_0c141fe0(0,&uStack_38);
    uVar1 = iStack_30 / 1000000;
    iVar15 = uStack_38 * 1000 + uVar1;
    iVar8 = ((iStack_34 +
             ((((iStack_34 << 5 | uStack_38 >> 0x1b) - iStack_34) -
              (uint)(uStack_38 * 0x20 < uStack_38)) * 4 | uStack_38 * 0x1f >> 0x1e) +
             (uint)CARRY4(uStack_38 * 0x7c,uStack_38)) * 8 | uStack_38 * 0x7d >> 0x1d) +
            ((int)uVar1 >> 0x1f) + (uint)CARRY4(uStack_38 * 1000,uVar1);
    uVar18 = FUN_0c67ddfc(param_2[4]);
    uVar17 = FUN_0c67ddfc(param_2[3]);
    uVar16 = FUN_0c67ddfc(param_2[2]);
    uVar19 = FUN_0c67e7f8(*param_2,param_2[1],1000,0);
    uVar6 = 0x2cb840b4;
LAB_0c3f1d50:
    uVar6 = FUN_0c12b9ac(iVar14,uVar6,iVar15,iVar8,uVar19,uVar16,uVar17,uVar18);
    return uVar6;
  case 0x11:
  case 0x12:
  case 0x13:
  case 0x14:
  case 0x1a:
  case 0x1b:
  case 0x1f:
  case 0x20:
    uStack_38 = 0;
    iStack_34 = 0;
    iStack_30 = 0;
    uStack_2c = 0;
    FUN_0c141fe0(0,&uStack_38);
    uVar2 = iStack_30 / 1000000;
    uVar1 = uStack_38 * 0x7d;
    iVar8 = iStack_34 +
            ((((iStack_34 << 5 | uStack_38 >> 0x1b) - iStack_34) -
             (uint)(uStack_38 * 0x20 < uStack_38)) * 4 | uStack_38 * 0x1f >> 0x1e) +
            (uint)CARRY4(uStack_38 * 0x7c,uStack_38);
    uVar3 = uStack_38 * 1000;
    uVar4 = (uint)*(ushort *)((int)param_2 + 0x22);
    uVar9 = (uint)*(ushort *)(param_2 + 8);
    uVar5 = (uint)*(ushort *)((int)param_2 + 0x1e);
    uVar10 = (uint)*(ushort *)(param_2 + 7);
    uVar11 = param_2[5];
    uVar6 = param_2[6];
    uVar12 = param_2[3];
    uVar7 = param_2[4];
    uVar13 = param_2[2];
    uVar16 = FUN_0c67e7f8(*param_2,param_2[1],1000,0);
    uVar6 = FUN_0c12b9ac(iVar14,0x2cb84038,uVar3 + uVar2,
                         (iVar8 * 8 | uVar1 >> 0x1d) +
                         ((int)uVar2 >> 0x1f) + (uint)CARRY4(uVar3,uVar2),uVar16,uVar13,uVar12,uVar7
                         ,uVar11,uVar6,uVar10,uVar5,uVar9,uVar4);
    break;
  case 0x15:
    uVar6 = param_2[2];
    uVar7 = param_2[3];
    FUN_0c67ddfc(param_2[0xe]);
    FUN_0c67ddfc(param_2[0xd]);
    FUN_0c67ddfc(param_2[0xc]);
    FUN_0c67ddfc(param_2[10]);
    FUN_0c67ddfc(param_2[9]);
    FUN_0c67ddfc(param_2[8]);
    uVar16 = FUN_0c67ddfc(param_2[7]);
    uVar17 = FUN_0c67ddfc(param_2[6]);
    uVar18 = FUN_0c67ddfc(param_2[5]);
    uVar19 = FUN_0c67ddfc(param_2[4]);
    uVar20 = FUN_0c67e7f8(*param_2,param_2[1],1000,0);
    uVar6 = FUN_0c12b9ac(iVar14,0x2cb84064,uVar6,uVar7,uVar20,uVar19,uVar18,uVar17,uVar16);
    break;
  default:
    FUN_0c130d20(3,0x2cb840ec,0x2cb83f78,0x2cb840dc,*(undefined4 *)(param_1 + 0x9c));
    return 0;
  case 0x17:
  case 0x18:
    uStack_38 = 0;
    iStack_34 = 0;
    iStack_30 = 0;
    uStack_2c = 0;
    FUN_0c141fe0(0,&uStack_38);
    uVar2 = iStack_30 / 1000000;
    uVar1 = uStack_38 * 0x7d;
    iVar8 = iStack_34 +
            ((((iStack_34 << 5 | uStack_38 >> 0x1b) - iStack_34) -
             (uint)(uStack_38 * 0x20 < uStack_38)) * 4 | uStack_38 * 0x1f >> 0x1e) +
            (uint)CARRY4(uStack_38 * 0x7c,uStack_38);
    uVar3 = uStack_38 * 1000;
    uVar16 = FUN_0c67ddfc(param_2[2]);
    uVar17 = FUN_0c67e7f8(*param_2,param_2[1],1000,0);
    uVar6 = FUN_0c12b9ac(iVar14,0x2cb84094,uVar3 + uVar2,
                         (iVar8 * 8 | uVar1 >> 0x1d) +
                         ((int)uVar2 >> 0x1f) + (uint)CARRY4(uVar3,uVar2),uVar17,uVar16);
    break;
  case 0x19:
    uVar16 = FUN_0c67e7f8(*param_2,param_2[1],1000,0);
    uVar6 = param_2[3];
    uVar17 = FUN_0c67ddfc(param_2[2]);
    uVar6 = FUN_0c12b9ac(iVar14,0x2cb840a4,(int)uVar16,(int)((ulonglong)uVar16 >> 0x20),uVar17,uVar6
                        );
    break;
  case 0x1c:
    uStack_38 = 0;
    iStack_34 = 0;
    iStack_30 = 0;
    uStack_2c = 0;
    FUN_0c141fe0(0,&uStack_38);
    uVar2 = iStack_30 / 1000000;
    uVar1 = uStack_38 * 0x7d;
    iVar8 = iStack_34 +
            ((((iStack_34 << 5 | uStack_38 >> 0x1b) - iStack_34) -
             (uint)(uStack_38 * 0x20 < uStack_38)) * 4 | uStack_38 * 0x1f >> 0x1e) +
            (uint)CARRY4(uStack_38 * 0x7c,uStack_38);
    uVar3 = uStack_38 * 1000;
    uVar4 = (uint)*(byte *)(param_2 + 2);
    uVar16 = FUN_0c67e7f8(*param_2,param_2[1],1000,0);
    uVar6 = FUN_0c12b9ac(iVar14,0x2cb840cc,uVar3 + uVar2,
                         (iVar8 * 8 | uVar1 >> 0x1d) +
                         ((int)uVar2 >> 0x1f) + (uint)CARRY4(uVar3,uVar2),uVar16,uVar4);
  }
  return uVar6;
}


