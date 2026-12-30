// FUN_0c76691c @ 0xc76691c  (thumb)

void FUN_0c76691c(uint *param_1,uint *param_2,undefined4 *param_3,undefined4 *param_4,
                 undefined4 *param_5,undefined4 *param_6,undefined1 param_7)

{
  undefined1 uVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  int iVar4;
  undefined4 uVar5;
  uint uVar6;
  undefined4 *puVar7;
  undefined4 uVar8;
  uint uVar9;
  undefined4 uVar10;
  uint uVar11;
  undefined4 *puVar12;
  undefined1 *puVar13;
  undefined4 uVar14;
  uint uVar15;
  undefined4 *puVar16;
  undefined4 *puVar17;
  undefined1 *puVar18;
  uint uStack_38;
  uint uStack_34;
  uint uStack_30;
  uint uStack_2c;
  
  puVar3 = (undefined4 *)ctrl_data_init(0x35);
  iVar4 = func_0x0c4c8980((undefined2 *)((int)puVar3 + 2),0,0x33);
  *(undefined2 *)puVar3 = 0x100;
  *(undefined4 *)((int)puVar3 + 2) = *param_6;
  uVar1 = *(undefined1 *)((int)param_6 + 6);
  *(undefined2 *)(iVar4 + 4) = *(undefined2 *)(param_6 + 1);
  *(undefined1 *)(iVar4 + 6) = uVar1;
  *(undefined4 *)((int)puVar3 + 9) = *param_5;
  uVar1 = *(undefined1 *)((int)param_5 + 6);
  *(undefined2 *)((int)puVar3 + 0xd) = *(undefined2 *)(param_5 + 1);
  *(undefined1 *)((int)puVar3 + 0xf) = uVar1;
  uVar5 = *param_4;
  uVar8 = param_4[1];
  uVar10 = param_4[2];
  puVar3[7] = param_4[3];
  puVar3[4] = uVar5;
  puVar3[5] = uVar8;
  puVar3[6] = uVar10;
  uVar5 = uRam2cc82d8c;
  uVar8 = param_3[1];
  uVar10 = param_3[2];
  uVar14 = param_3[3];
  puVar3[8] = *param_3;
  puVar3[9] = uVar8;
  puVar3[10] = uVar10;
  puVar3[0xb] = uVar14;
  puVar3[0xc] = uVar5;
  *(undefined1 *)(puVar3 + 0xd) = param_7;
  uVar6 = *param_2;
  uVar15 = param_2[3];
  uVar9 = param_2[1];
  uVar11 = param_2[2];
  uStack_38 = uVar15 << 0x18 | (uVar15 >> 8 & 0xff) << 0x10 | (uVar15 >> 0x10 & 0xff) << 8 |
              uVar15 >> 0x18;
  uStack_34 = uVar11 << 0x18 | (uVar11 >> 8 & 0xff) << 0x10 | (uVar11 >> 0x10 & 0xff) << 8 |
              uVar11 >> 0x18;
  uStack_2c = uVar6 << 0x18 | (uVar6 >> 8 & 0xff) << 0x10 | (uVar6 >> 0x10 & 0xff) << 8 |
              uVar6 >> 0x18;
  uStack_30 = uVar9 << 0x18 | (uVar9 >> 8 & 0xff) << 0x10 | (uVar9 >> 0x10 & 0xff) << 8 |
              uVar9 >> 0x18;
  puVar7 = (undefined4 *)ctrl_data_init(0x35);
  puVar2 = puVar7;
  puVar17 = puVar3;
  do {
    puVar16 = puVar17;
    puVar12 = puVar2;
    uVar10 = puVar16[1];
    uVar5 = puVar16[2];
    uVar8 = puVar16[3];
    puVar17 = puVar16 + 4;
    *puVar12 = *puVar16;
    puVar12[1] = uVar10;
    puVar12[2] = uVar5;
    puVar12[3] = uVar8;
    puVar2 = puVar12 + 4;
  } while (puVar17 != puVar3 + 0xc);
  puVar12[4] = *puVar17;
  puVar18 = (undefined1 *)((int)puVar7 + -1);
  *(undefined1 *)(puVar12 + 5) = *(undefined1 *)(puVar16 + 5);
  puVar13 = (undefined1 *)((int)puVar7 + 0x35);
  do {
    puVar18 = puVar18 + 1;
    uVar1 = *puVar18;
    puVar13 = puVar13 + -1;
    *puVar18 = *puVar13;
    *puVar13 = uVar1;
  } while (puVar18 != (undefined1 *)((int)puVar7 + 0x19));
  FUN_0c76528c(&uStack_38,puVar7,0x35,param_1);
  status_init(puVar7);
  uVar15 = param_1[3];
  uVar11 = *param_1;
  uVar6 = param_1[2];
  uVar9 = param_1[1];
  *param_1 = uVar15 << 0x18 | (uVar15 >> 8 & 0xff) << 0x10 | (uVar15 >> 0x10 & 0xff) << 8 |
             uVar15 >> 0x18;
  param_1[1] = uVar6 << 0x18 | (uVar6 >> 8 & 0xff) << 0x10 | (uVar6 >> 0x10 & 0xff) << 8 |
               uVar6 >> 0x18;
  param_1[2] = uVar9 << 0x18 | (uVar9 >> 8 & 0xff) << 0x10 | (uVar9 >> 0x10 & 0xff) << 8 |
               uVar9 >> 0x18;
  param_1[3] = uVar11 << 0x18 | (uVar11 >> 8 & 0xff) << 0x10 | (uVar11 >> 0x10 & 0xff) << 8 |
               uVar11 >> 0x18;
  status_init(puVar3);
  return;
}


