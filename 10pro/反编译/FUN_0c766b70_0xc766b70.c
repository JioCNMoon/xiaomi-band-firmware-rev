// FUN_0c766b70 @ 0xc766b70  (thumb)

void FUN_0c766b70(undefined1 *param_1,undefined4 *param_2,undefined4 *param_3,uint *param_4,
                 undefined4 *param_5)

{
  undefined1 uVar1;
  undefined4 *puVar2;
  uint *puVar3;
  uint uVar4;
  int iVar5;
  undefined4 uVar6;
  uint uVar7;
  undefined4 uVar8;
  uint uVar9;
  undefined1 *puVar10;
  undefined4 uVar11;
  uint uVar12;
  undefined1 *puVar13;
  uint uStack_30;
  uint uStack_2c;
  uint uStack_28;
  uint uStack_24;
  
  puVar2 = (undefined4 *)ctrl_data_init(0x50);
  func_0x0c4c8980(puVar2,0,0x50);
  uVar6 = param_5[1];
  uVar8 = param_5[2];
  uVar11 = param_5[3];
  *puVar2 = *param_5;
  puVar2[1] = uVar6;
  puVar2[2] = uVar8;
  puVar2[3] = uVar11;
  uVar6 = param_3[1];
  uVar8 = param_3[2];
  uVar11 = param_3[3];
  puVar2[4] = *param_3;
  puVar2[5] = uVar6;
  puVar2[6] = uVar8;
  puVar2[7] = uVar11;
  uVar6 = param_3[5];
  uVar8 = param_3[6];
  uVar11 = param_3[7];
  puVar2[8] = param_3[4];
  puVar2[9] = uVar6;
  puVar2[10] = uVar8;
  puVar2[0xb] = uVar11;
  uVar6 = param_2[2];
  uVar8 = param_2[3];
  uVar11 = *param_2;
  puVar2[0xd] = param_2[1];
  puVar2[0xe] = uVar6;
  puVar2[0xf] = uVar8;
  puVar2[0xc] = uVar11;
  uVar6 = param_2[5];
  uVar8 = param_2[6];
  uVar11 = param_2[7];
  puVar2[0x10] = param_2[4];
  puVar2[0x11] = uVar6;
  puVar2[0x12] = uVar8;
  puVar2[0x13] = uVar11;
  puVar3 = (uint *)ctrl_data_init(0x10);
  *puVar3 = 0;
  puVar3[1] = 0;
  puVar3[2] = 0;
  puVar3[3] = 0;
  uVar7 = param_4[1];
  uVar12 = param_4[3];
  uVar9 = param_4[2];
  uVar4 = *param_4;
  uStack_30 = uVar12 << 0x18 | (uVar12 >> 8 & 0xff) << 0x10 | (uVar12 >> 0x10 & 0xff) << 8 |
              uVar12 >> 0x18;
  uStack_24 = uVar4 << 0x18 | (uVar4 >> 8 & 0xff) << 0x10 | (uVar4 >> 0x10 & 0xff) << 8 |
              uVar4 >> 0x18;
  uStack_2c = uVar9 << 0x18 | (uVar9 >> 8 & 0xff) << 0x10 | (uVar9 >> 0x10 & 0xff) << 8 |
              uVar9 >> 0x18;
  uStack_28 = uVar7 << 0x18 | (uVar7 >> 8 & 0xff) << 0x10 | (uVar7 >> 0x10 & 0xff) << 8 |
              uVar7 >> 0x18;
  iVar5 = ctrl_data_init(0x50);
  func_0x0c4c8db0(iVar5,puVar2,0x50);
  puVar13 = (undefined1 *)(iVar5 + -1);
  puVar10 = (undefined1 *)(iVar5 + 0x50);
  do {
    puVar13 = puVar13 + 1;
    uVar1 = *puVar13;
    puVar10 = puVar10 + -1;
    *puVar13 = *puVar10;
    *puVar10 = uVar1;
  } while ((undefined1 *)(iVar5 + 0x27) != puVar13);
  FUN_0c76528c(&uStack_30,iVar5,0x50,puVar3);
  status_init(iVar5);
  uVar4 = puVar3[3];
  uVar7 = uVar4 << 0x18 | (uVar4 >> 8 & 0xff) << 0x10 | (uVar4 >> 0x10 & 0xff) << 8 | uVar4 >> 0x18;
  uVar9 = uVar7 % 1000000;
  uVar4 = *puVar3;
  *puVar3 = uVar7;
  puVar3[3] = uVar4 << 0x18 | (uVar4 >> 8 & 0xff) << 0x10 | (uVar4 >> 0x10 & 0xff) << 8 |
              uVar4 >> 0x18;
  uVar4 = puVar3[2];
  uVar7 = puVar3[1];
  puVar3[1] = uVar4 << 0x18 | (uVar4 >> 8 & 0xff) << 0x10 | (uVar4 >> 0x10 & 0xff) << 8 |
              uVar4 >> 0x18;
  puVar3[2] = uVar7 << 0x18 | (uVar7 >> 8 & 0xff) << 0x10 | (uVar7 >> 0x10 & 0xff) << 8 |
              uVar7 >> 0x18;
  param_1[2] = (char)(uVar9 >> 0x10);
  param_1[1] = (char)(uVar9 >> 8);
  *param_1 = (char)uVar9;
  param_1[3] = 0;
  status_init(puVar2);
  status_init(puVar3);
  return;
}


