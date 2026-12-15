// FUN_0c5fef4c @ 0xc5fef4c  (thumb)

void FUN_0c5fef4c(undefined4 param_1)

{
  int iVar1;
  uint *puVar2;
  undefined4 uVar3;
  uint uVar4;
  uint uVar5;
  int *piVar6;
  uint uVar7;
  int iVar8;
  float fVar9;
  float fVar10;
  float extraout_s15;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  int iStack_b0;
  int iStack_ac;
  int iStack_a8;
  int iStack_a4;
  undefined1 auStack_a0 [28];
  uint uStack_84;
  uint uStack_74;
  uint uStack_70;
  uint uStack_6c;
  uint uStack_60;
  uint uStack_5c;
  undefined1 uStack_54;
  
  iVar1 = func_0x0c596218();
  puVar2 = (uint *)func_0x0c597408(param_1);
  if (iVar1 == 0) {
    return;
  }
  if (puVar2 == (uint *)0x0) {
    return;
  }
  uVar4 = puVar2[1];
  if ((byte)uVar4 == 0) {
    uVar7 = puVar2[9];
    if (uVar7 == 0) {
      return;
    }
    uVar5 = *puVar2;
    if (uVar5 == 0xd4) {
      func_0x0c595bc0(auStack_a0);
      uStack_60 = 0x6a;
      uStack_5c = 0x6a;
      uStack_84 = 0x2cc460a4;
      iStack_b0 = iRam2cdc4ecc;
      iStack_ac = iRam2cdc4ed0;
      iStack_a8 = iRam2cdc4ed4;
      iStack_a4 = iRam2cdc4ed8;
      uStack_74 = (uint)(byte)uVar4;
      func_0x0c596a08(iVar1,auStack_a0,&iStack_b0);
      uVar7 = puVar2[9];
      uVar5 = *puVar2;
    }
    FUN_0c5fdd80(iVar1,uVar7,puVar2[10],uVar5,0);
    uVar4 = *puVar2;
    iVar8 = *(int *)(puVar2[9] + 0x24);
    if (iVar8 == 0) {
      return;
    }
    uVar7 = (uint)(*(int *)(puVar2[9] + 0x20) * 3) >> 1;
    fVar13 = (float)(longlong)(int)(uVar4 >> 1);
    iStack_b0 = (int)(fVar13 - (float)(longlong)(int)uVar7);
    iStack_a8 = (int)((fVar13 + (float)(longlong)(int)uVar7) - 1.0);
    iStack_ac = iStack_b0;
    iStack_a4 = iStack_a8;
    func_0x0c595bc0(auStack_a0);
    uStack_70 = (uVar4 << 8) / 0x13c;
    uStack_74 = 0;
    uStack_54 = 0xff;
    uStack_84 = iVar8;
    uStack_6c = uStack_70;
    uStack_60 = uVar7;
    uStack_5c = uVar7;
    func_0x0c596a08(iVar1,auStack_a0,&iStack_b0);
    return;
  }
  uVar4 = *puVar2;
  if (uVar4 == 0xd4) {
    func_0x0c595bc0(auStack_a0);
    uStack_60 = 0x6a;
    uStack_5c = 0x6a;
    piVar6 = (int *)0x2cdc4ecc;
    uStack_84 = 0x2cc460a4;
  }
  else if (uVar4 == 0x30) {
    func_0x0c595bc0(auStack_a0);
    uStack_60 = 0x18;
    uStack_5c = 0x18;
    piVar6 = (int *)0x2cdc4edc;
    uStack_84 = 0x2cc460dc;
  }
  else {
    if (uVar4 != 0x24) goto LAB_0c5fef90;
    func_0x0c595bc0(auStack_a0);
    uStack_60 = 0x12;
    uStack_5c = 0x12;
    piVar6 = (int *)0x2cdc4eec;
    uStack_84 = 0x2cc46114;
  }
  uStack_74 = 0;
  iStack_b0 = *piVar6;
  iStack_ac = piVar6[1];
  iStack_a8 = piVar6[2];
  iStack_a4 = piVar6[3];
  func_0x0c596a08(iVar1,auStack_a0,&iStack_b0);
  uVar4 = *puVar2;
LAB_0c5fef90:
  FUN_0c5fdd80(iVar1,0x2cdc4e94,puVar2[2],uVar4,puVar2[6]);
  FUN_0c5fdd80(iVar1,0x2cdc4e5c,puVar2[3],*puVar2,puVar2[7]);
  if ((char)puVar2[5] == '\0') {
    uVar3 = 0x2cdc4dec;
  }
  else {
    uVar3 = 0x2cdc4e24;
  }
  FUN_0c5fdd80(iVar1,uVar3,puVar2[4],*puVar2,puVar2[8]);
  uVar4 = puVar2[6];
  if (((uVar4 != 0) || (puVar2[7] != 0)) || (puVar2[8] != 0)) {
    uVar7 = *puVar2;
    if (uVar7 == 0x48) {
      fVar13 = 21.86;
    }
    else if (uVar7 == 0xd4) {
      fVar13 = 58.351166;
    }
    else {
      fVar13 = (float)(longlong)(int)((uVar7 * 0x5c) / 0x13c);
    }
    if ((char)puVar2[5] == '\0') {
      uVar3 = 0x2cdc4dec;
    }
    else {
      uVar3 = 0x2cdc4e24;
    }
    fVar9 = (float)FUN_0c5fd11c(uVar3,uVar7);
    fVar12 = (float)FixedToFP(uVar7,0x20,0x20,1,1,0);
    fVar14 = fVar12 - fVar12;
    if (uVar4 != 0) {
      fVar11 = (fVar12 - extraout_s15) - fVar12;
      fVar10 = fVar12 + (fVar11 - fVar14) * 0.70710677;
      fVar11 = fVar12 + (fVar11 + fVar14) * 0.70710677;
      iStack_b0 = (int)(fVar10 - 9.0);
      iStack_ac = (int)(fVar11 - 9.0);
      iStack_a8 = (int)((fVar10 + 9.0) - 1.0);
      iStack_a4 = (int)((fVar11 + 9.0) - 1.0);
      func_0x0c595bc0(auStack_a0);
      uStack_74 = 0;
      uStack_70 = (uVar7 << 8) / 0xd4;
      uStack_60 = 9;
      uStack_5c = 9;
      uStack_84 = uVar4;
      uStack_6c = uStack_70;
      func_0x0c596a08(iVar1,auStack_a0,&iStack_b0);
    }
    uVar4 = puVar2[7];
    if (uVar4 != 0) {
      fVar10 = (fVar12 - fVar13) - fVar12;
      fVar13 = fVar12 + (fVar10 - fVar14) * 0.70710677;
      fVar10 = fVar12 + (fVar10 + fVar14) * 0.70710677;
      iStack_b0 = (int)(fVar13 - 9.0);
      iStack_ac = (int)(fVar10 - 9.0);
      iStack_a8 = (int)((fVar13 + 9.0) - 1.0);
      iStack_a4 = (int)((fVar10 + 9.0) - 1.0);
      uVar7 = *puVar2;
      func_0x0c595bc0(auStack_a0);
      uStack_74 = 0;
      uStack_70 = (uVar7 << 8) / 0xd4;
      uStack_60 = 9;
      uStack_5c = 9;
      uStack_84 = uVar4;
      uStack_6c = uStack_70;
      func_0x0c596a08(iVar1,auStack_a0,&iStack_b0);
    }
    uVar4 = puVar2[8];
    if (uVar4 != 0) {
      fVar13 = (fVar12 - fVar9) - fVar12;
      fVar9 = fVar12 + (fVar13 + fVar14) * 0.70710677;
      fVar12 = fVar12 + (fVar13 - fVar14) * 0.70710677;
      iStack_b0 = (int)(fVar12 - 9.0);
      iStack_a8 = (int)((fVar12 + 9.0) - 1.0);
      iStack_a4 = (int)((fVar9 + 9.0) - 1.0);
      iStack_ac = (int)(fVar9 - 9.0);
      uVar7 = *puVar2;
      func_0x0c595bc0(auStack_a0);
      uStack_60 = 9;
      uStack_5c = 9;
      uStack_70 = (uVar7 << 8) / 0xd4;
      uStack_74 = 0;
      uStack_84 = uVar4;
      uStack_6c = uStack_70;
      func_0x0c596a08(iVar1,auStack_a0,&iStack_b0);
    }
  }
  return;
}


