// FUN_0c9c366e @ 0xc9c366e  (thumb)

void FUN_0c9c366e(undefined4 param_1,int param_2,undefined4 param_3,undefined4 *param_4)

{
  short sVar1;
  undefined4 *puVar2;
  undefined1 uVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 *puVar8;
  undefined4 *puVar9;
  undefined4 *puVar10;
  float fVar11;
  undefined4 uStack_24;
  float fStack_20;
  undefined4 uStack_1c;
  
  puVar9 = param_4;
  puVar2 = (undefined4 *)0x2013ff78;
  do {
    puVar10 = puVar2;
    puVar8 = puVar9;
    uVar5 = puVar8[1];
    uVar6 = puVar8[2];
    uVar7 = puVar8[3];
    puVar9 = puVar8 + 4;
    *puVar10 = *puVar8;
    puVar10[1] = uVar5;
    puVar10[2] = uVar6;
    puVar10[3] = uVar7;
    puVar2 = puVar10 + 4;
  } while (puVar9 != param_4 + 0xc);
  uVar5 = puVar8[5];
  puVar10[4] = *puVar9;
  puVar10[5] = uVar5;
  sVar1 = *(short *)(param_2 + 0x18);
  fVar11 = fRam2013ff90;
  if ((sVar1 == 0x2b18) || (fVar11 = fRam2013ff8c, sVar1 == 0x2b20)) {
    fStack_20 = (float)(longlong)(int)fVar11;
    uStack_24 = 0;
    uStack_1c = 0x10000;
    uVar3 = FUN_0c9c4eb8(sVar1);
    uStack_1c._0_2_ = CONCAT11(uVar3,(undefined1)uStack_1c);
    FUN_0c9c30a4(param_2,&uStack_24,0);
    iVar4 = FUN_0c9b2f3c();
    if (iVar4 == 1) {
      FUN_0c9b3010(0x2ccb1cb0);
    }
  }
  else {
    FUN_0c130d20(6,0x2ccb1cbc,0x2cb8991c,0x2cdbcf8c,sVar1);
  }
  return;
}


