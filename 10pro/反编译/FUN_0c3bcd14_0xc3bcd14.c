// FUN_0c3bcd14 @ 0xc3bcd14  (thumb)

void FUN_0c3bcd14(int param_1,undefined4 *param_2)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  bool bVar6;
  uint uVar7;
  undefined1 uVar8;
  undefined4 *puVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  uint uVar14;
  uint uVar15;
  undefined8 uVar16;
  undefined1 uStack_24;
  
  iVar1 = iRam2010b308;
  if (iRam2010b308 != 0) {
    puVar9 = (undefined4 *)(iRam2010b308 + 0xe0);
    func_0x0c4c8980(puVar9,0,0x38);
    uVar2 = param_2[1];
    uVar4 = param_2[2];
    uVar5 = param_2[3];
    *puVar9 = *param_2;
    *(undefined4 *)(iVar1 + 0xe4) = uVar2;
    *(undefined4 *)(iVar1 + 0xe8) = uVar4;
    *(undefined4 *)(iVar1 + 0xec) = uVar5;
    uVar2 = param_2[5];
    uVar4 = param_2[6];
    uVar5 = param_2[7];
    *(undefined4 *)(iVar1 + 0xf0) = param_2[4];
    *(undefined4 *)(iVar1 + 0xf4) = uVar2;
    *(undefined4 *)(iVar1 + 0xf8) = uVar4;
    *(undefined4 *)(iVar1 + 0xfc) = uVar5;
    uVar2 = param_2[9];
    uVar4 = param_2[10];
    uVar5 = param_2[0xb];
    *(undefined4 *)(iVar1 + 0x100) = param_2[8];
    *(undefined4 *)(iVar1 + 0x104) = uVar2;
    *(undefined4 *)(iVar1 + 0x108) = uVar4;
    *(undefined4 *)(iVar1 + 0x10c) = uVar5;
    uVar2 = param_2[0xd];
    *(undefined4 *)(iVar1 + 0x110) = param_2[0xc];
    *(undefined4 *)(iVar1 + 0x114) = uVar2;
    if (*(char *)(iVar1 + 0x115) != '\0') {
      func_0x0c4c8980(puVar9,0,0x38);
    }
    FUN_0c36f560();
    uVar16 = FUN_0c36f580();
    *(undefined8 *)(iVar1 + 0xe0) = uVar16;
    iVar1 = iRam2010b308;
    uVar10 = (uint)(0.0 < *(float *)(iRam2010b308 + 0xe8)) * (int)*(float *)(iRam2010b308 + 0xe8);
    uStack_24 = (undefined1)uVar10;
    uVar10 = uVar10 & 0xff;
    uVar7 = *(uint *)(param_1 + 0x124);
    *(undefined1 *)(param_1 + 0x6b) = uStack_24;
    uVar11 = (uint)(0.0 < *(float *)(iVar1 + 0xec)) * (int)*(float *)(iVar1 + 0xec);
    uStack_24 = (undefined1)uVar11;
    uVar11 = uVar11 & 0xff;
    *(undefined1 *)(param_1 + 0x6c) = uStack_24;
    uVar12 = (uint)(0.0 < *(float *)(iVar1 + 0xf0)) * (int)*(float *)(iVar1 + 0xf0);
    uStack_24 = (undefined1)uVar12;
    uVar12 = uVar12 & 0xff;
    *(undefined1 *)(param_1 + 0x6d) = uStack_24;
    uVar13 = (uint)(0.0 < *(float *)(iVar1 + 0xf4)) * (int)*(float *)(iVar1 + 0xf4);
    uVar3 = uVar13 & 0xffff;
    *(short *)(param_1 + 0x6e) = (short)uVar13;
    bVar6 = *(float *)(iVar1 + 0xf4) != 100.0;
    *(bool *)(param_1 + 0x70) = bVar6;
    if (*(float *)(iVar1 + 0xf4) == 100.0) {
      uVar8 = 0;
    }
    else {
      uVar8 = *(undefined1 *)(iVar1 + 0xfc);
    }
    *(undefined1 *)(param_1 + 0x71) = uVar8;
    uVar13 = (uint)(0.0 < *(float *)(iVar1 + 0x100)) * (int)*(float *)(iVar1 + 0x100);
    uStack_24 = (undefined1)uVar13;
    uVar13 = uVar13 & 0xff;
    *(undefined1 *)(param_1 + 0x72) = uStack_24;
    uVar14 = (uint)(0.0 < *(float *)(iVar1 + 0x104)) * (int)*(float *)(iVar1 + 0x104);
    uStack_24 = (undefined1)uVar14;
    uVar14 = uVar14 & 0xff;
    *(undefined1 *)(param_1 + 0x73) = uStack_24;
    uVar15 = (uint)(0.0 < *(float *)(iVar1 + 0x108)) * (int)*(float *)(iVar1 + 0x108);
    *(uint *)(param_1 + 0x124) = uVar7 | 1;
    uStack_24 = (undefined1)uVar15;
    uVar15 = uVar15 & 0xff;
    *(undefined1 *)(param_1 + 0x74) = uStack_24;
    if (((uVar7 & 4) != 0) || ((uVar7 & 3 | 1) == 3)) {
      FUN_0c3bcab8(param_1);
      uVar3 = *(int *)(param_1 + 0x124) - 1;
      uVar11 = uVar3;
      if (1 < uVar3) {
        uVar11 = 0;
      }
      if (1 < uVar3) {
        *(uint *)(param_1 + 0x124) = uVar11;
      }
      func_0x0c4c8980(param_1 + 0x38,0,0x40);
      uVar15 = 0;
      uVar14 = 0;
      *(undefined1 *)(param_1 + 0x4d) = 0xff;
      *(undefined1 *)(param_1 + 0x51) = 0xff;
      *(undefined1 *)(param_1 + 0x65) = 0xff;
      uVar13 = 0;
      uVar8 = 0;
      bVar6 = false;
      uVar3 = 0;
      uVar12 = 0;
      uVar11 = 0;
      uVar10 = 0;
    }
    FUN_0c130d20(7,0x2cb7acc4,0x2cb79628,uVar10,uVar11,uVar12,uVar3,bVar6,uVar8,uVar13,uVar14,uVar15
                );
  }
  return;
}


