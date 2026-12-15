// FUN_0c8f3d84 @ 0xc8f3d84  (thumb)

void FUN_0c8f3d84(undefined4 *param_1)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  uint uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  undefined4 *puVar8;
  undefined8 uVar9;
  undefined4 *puStack_54;
  undefined4 uStack_50;
  undefined4 auStack_4c [11];
  undefined4 *puStack_20;
  undefined *puStack_1c;
  
  if (param_1[0x3c] != 5 || param_1[0x3d] != 0) {
    FUN_0c8edbd8();
    param_1[0x3c] = 5;
    param_1[0x3d] = 0;
  }
  puStack_54 = auStack_4c;
  puStack_1c = &UNK_0c8f55c1;
  puVar1 = puStack_54;
  puVar8 = param_1 + 0x23;
  puStack_20 = param_1;
  do {
    puVar7 = puVar8;
    puVar6 = puVar1;
    uVar2 = puVar7[1];
    uVar4 = puVar7[2];
    uVar5 = puVar7[3];
    puVar8 = puVar7 + 4;
    *puVar6 = *puVar7;
    puVar6[1] = uVar2;
    puVar6[2] = uVar4;
    puVar6[3] = uVar5;
    puVar1 = puVar6 + 4;
  } while (puVar8 != param_1 + 0x2b);
  uVar4 = puVar7[6];
  uVar2 = puVar7[5];
  puVar6[4] = *puVar8;
  puVar6[5] = uVar2;
  puVar6[6] = uVar4;
  uStack_50 = 1;
  switch(*(undefined1 *)(param_1 + 0x22)) {
  case 2:
    uStack_50 = 0x101;
    break;
  case 3:
    uStack_50 = (uint)CONCAT12(*(undefined1 *)((int)param_1 + 0x89),0x201);
    break;
  case 4:
    uStack_50 = 0x301;
    break;
  case 5:
    uStack_50 = 0x401;
    uVar9 = FUN_0c8ed800(&puStack_54);
    uVar3 = (uint)((ulonglong)uVar9 >> 0x20);
    if (uVar3 == 0 && (5 < (uint)uVar9) <= uVar3) goto LAB_0c8f3e34;
    goto code_r0x0c8f3e16;
  }
  uVar9 = FUN_0c8ed800(&puStack_54);
  uVar3 = (uint)((ulonglong)uVar9 >> 0x20);
  if (uVar3 == 0 && (5 < (uint)uVar9) <= uVar3) {
LAB_0c8f3e34:
    FUN_0ca4ef40(3,0,0x2ccd3538,0x2ccd3170,0x2ce03d80,0x2ccd3274,*param_1,param_1 + 1);
    return;
  }
code_r0x0c8f3e16:
  *(undefined8 *)(param_1 + 0x3c) = uVar9;
  return;
}


