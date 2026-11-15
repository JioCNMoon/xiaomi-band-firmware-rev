//  @ 0xc07f978  (thumb)

void FUN_0c07f978(int *param_1)

{
  bool bVar1;
  short sVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  undefined4 uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  int *piVar11;
  uint uVar12;
  uint uVar13;
  uint uVar14;
  longlong lVar15;
  
  piVar11 = *(int **)(param_1[6] + 0xc);
  if (*param_1 < 0) {
    *piVar11 = *param_1;
  }
  switch(*param_1) {
  default:
    goto LAB_0c07f9f8;
  case 1:
    uVar7 = param_1[2];
    http_code(0x2c5e8683,uVar7 & 0xff,(uVar7 << 0x10) >> 0x18,(uVar7 << 8) >> 0x18,uVar7 >> 0x18,
              *(undefined2 *)(param_1[6] + 6));
    return;
  case 2:
    uVar7 = param_1[1];
    uVar12 = piVar11[4];
    piVar11[4] = uVar12 + uVar7;
    piVar11[5] = piVar11[5] + ((int)uVar7 >> 0x1f) + (uint)CARRY4(uVar12,uVar7);
    *(longlong *)(piVar11 + 6) =
         (longlong)param_1[1] * (longlong)param_1[1] + *(longlong *)(piVar11 + 6);
    if (param_1[1] < piVar11[1]) {
      piVar11[1] = param_1[1];
    }
    if (piVar11[2] < param_1[1]) {
      piVar11[2] = param_1[1];
    }
    uVar8 = param_1[2];
    uVar12 = param_1[1] / 1000;
    uVar7 = (param_1[1] % 1000) / 100;
    uVar14 = (uint)*(ushort *)(param_1[6] + 6);
    uVar5 = (uint)*(ushort *)(param_1 + 5);
    uVar6 = 0x2c5e881a;
    uVar10 = uVar8 >> 0x18;
    uVar13 = (uVar8 << 8) >> 0x18;
    uVar9 = (uVar8 << 0x10) >> 0x18;
    uVar8 = uVar8 & 0xff;
    goto code_r0x0c07fae4;
  case 3:
    uVar7 = (uint)*(ushort *)(param_1 + 3);
    if (uVar7 == 0) {
      return;
    }
    http_code(0x2c5e88e4,uVar7,(uint)*(ushort *)((int)param_1 + 0xe),
              (int)((uVar7 - *(ushort *)((int)param_1 + 0xe)) * 100 +
                   (uint)(*(ushort *)(param_1 + 3) >> 1)) / (int)uVar7,param_1[1] / 1000);
    sVar2 = *(short *)((int)param_1 + 0xe);
    if (sVar2 == 0) {
      return;
    }
    if (piVar11[5] < (int)(uint)(piVar11[4] == 0)) {
      uVar7 = 0;
      iVar3 = 0;
    }
    else {
      iVar3 = func_0x0c486984();
      iVar4 = func_0x0c486984(piVar11[6],piVar11[7],sVar2,0);
      uVar14 = iVar4 - iVar3 * iVar3;
      uVar12 = 0;
      uVar5 = uVar14;
      do {
        uVar7 = uVar12;
        if (uVar7 == 0 && uVar5 == 0) break;
        lVar15 = func_0x0c486a24(0,uVar14,uVar7,uVar5);
        lVar15 = lVar15 + CONCAT44(uVar5,uVar7);
        uVar10 = (uint)((ulonglong)lVar15 >> 0x20);
        uVar12 = (uint)lVar15 >> 1 | uVar10 * -0x80000000;
        uVar10 = uVar10 >> 1;
        uVar8 = uVar10 - uVar5;
        bVar1 = uVar10 <= uVar5;
        uVar5 = uVar10;
      } while (bVar1 && (uVar7 <= uVar12) <= uVar8);
      uVar7 = uVar7 >> 0x10;
    }
    uVar12 = uVar7 / 1000;
    uVar7 = uVar7 % 1000;
    uVar9 = iVar3 / 1000;
    uVar10 = piVar11[2] / 1000;
    uVar14 = piVar11[1] / 1000;
    uVar5 = piVar11[2] % 1000;
    uVar13 = iVar3 % 1000;
    uVar8 = piVar11[1] % 1000;
    uVar6 = 0x2c5e8928;
code_r0x0c07fae4:
    http_code(uVar6,uVar14,uVar8,uVar9,uVar13,uVar10,uVar5,uVar12,uVar7);
    goto LAB_0c07f9f8;
  case -0xf:
    iVar3 = FUN_0c06f4ac();
    iVar4 = param_1[1];
    uVar6 = 0x2c5e8763;
    break;
  case -0xe:
    iVar3 = FUN_0c06f4ac();
    iVar4 = param_1[1];
    uVar6 = 0x2c5e88b7;
    break;
  case -0xd:
    iVar3 = FUN_0c06f4ac();
    iVar4 = param_1[1];
    uVar6 = 0x2c5e8746;
    break;
  case -0xc:
    iVar3 = FUN_0c06f4ac();
    uVar6 = 0x2c5e8897;
    goto code_r0x0c07f9c8;
  case -0xb:
    iVar3 = FUN_0c06f4ac();
    iVar4 = param_1[1];
    uVar6 = 0x2c5e86f6;
    break;
  case -10:
    iVar3 = FUN_0c06f4ac();
    uVar12 = (uint)*(ushort *)(param_1 + 4);
    uVar7 = param_1[1];
    uVar6 = 0x2c5e8852;
    goto code_r0x0c07fa0a;
  case -9:
    iVar3 = FUN_0c06f4ac();
    uVar12 = (uint)*(ushort *)(param_1 + 4);
    uVar7 = param_1[1];
    uVar6 = 0x2c5e86cd;
    goto code_r0x0c07fa0a;
  case -8:
    iVar3 = FUN_0c06f4ac();
    uVar6 = 0x2c5e87f9;
    goto code_r0x0c07f9c8;
  case -7:
    iVar3 = FUN_0c06f4ac();
    uVar12 = param_1[1];
    uVar7 = (uint)*(ushort *)(param_1 + 5);
    uVar6 = 0x2c5e86a6;
    goto code_r0x0c07fa0a;
  case -6:
    iVar3 = FUN_0c06f4ac();
    uVar12 = (uint)*(ushort *)(param_1 + 5);
    uVar7 = param_1[1];
    uVar6 = 0x2c5e87ba;
    goto code_r0x0c07fa0a;
  case -5:
    iVar3 = FUN_0c06f4ac();
    iVar4 = param_1[1];
    uVar6 = 0x2c5e8666;
    break;
  case -4:
    iVar3 = FUN_0c06f4ac();
    uVar12 = (uint)*(ushort *)((int)param_1 + 0x12);
    uVar7 = param_1[1];
    uVar6 = 0x2c5e8782;
code_r0x0c07fa0a:
    FUN_0c06a0ec(iVar3 + 0x1ac,uVar6,uVar7,uVar12);
    return;
  case -3:
    iVar3 = FUN_0c06f4ac();
    uVar6 = 0x2c5e8644;
code_r0x0c07f9c8:
    FUN_0c06a0ec(iVar3 + 0x1ac,uVar6);
    return;
  case -2:
    uVar7 = param_1[2];
    http_code(0x2c5e870f,uVar7 & 0xff,(uVar7 << 0x10) >> 0x18,(uVar7 << 8) >> 0x18,uVar7 >> 0x18,
              (short)param_1[5],param_1[1]);
    return;
  case -1:
    iVar3 = FUN_0c06f4ac();
    uVar6 = 0x2c5e8622;
    iVar4 = *(int *)param_1[6];
  }
  FUN_0c06a0ec(iVar3 + 0x1ac,uVar6,iVar4);
LAB_0c07f9f8:
  return;
}


