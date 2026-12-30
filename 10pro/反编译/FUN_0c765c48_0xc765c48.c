// FUN_0c765c48 @ 0xc765c48  (thumb)

void FUN_0c765c48(uint *param_1,undefined2 *param_2)

{
  undefined1 uVar1;
  int *piVar2;
  uint *puVar3;
  uint *puVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  
  puVar3 = (uint *)ctrl_data_init(9);
  *puVar3 = 0;
  piVar2 = piRam2013c484;
  puVar3[1] = 0;
  *(undefined1 *)(puVar3 + 2) = 0;
  iVar6 = *piVar2;
  *puVar3 = *(uint *)(iVar6 + 0x1c);
  uStack_28 = 0x494f5421;
  uVar1 = *(undefined1 *)(iVar6 + 0x22);
  *(undefined2 *)(puVar3 + 1) = *(undefined2 *)(iVar6 + 0x20);
  *(undefined1 *)((int)puVar3 + 6) = uVar1;
  *(undefined2 *)((int)puVar3 + 7) = *param_2;
  uStack_24 = 0x466f724d;
  uStack_20 = 0x746b3231;
  uStack_1c = 0x42727453;
  puVar4 = (uint *)ctrl_data_init(9);
  uVar5 = puVar3[1];
  *puVar4 = *puVar3;
  puVar4[1] = uVar5;
  *(char *)(puVar4 + 2) = (char)puVar3[2];
  uVar9 = *(uint *)((int)puVar4 + 5);
  uVar5 = *puVar4;
  *puVar4 = uVar9 << 0x18 | (uVar9 >> 8 & 0xff) << 0x10 | (uVar9 >> 0x10 & 0xff) << 8 |
            uVar9 >> 0x18;
  *(uint *)((int)puVar4 + 5) =
       uVar5 << 0x18 | (uVar5 >> 8 & 0xff) << 0x10 | (uVar5 >> 0x10 & 0xff) << 8 | uVar5 >> 0x18;
  FUN_0c76528c(&uStack_28,puVar4,9,param_1);
  status_init(puVar4);
  uVar8 = param_1[3];
  uVar7 = *param_1;
  uVar5 = param_1[2];
  uVar9 = param_1[1];
  *param_1 = uVar8 << 0x18 | (uVar8 >> 8 & 0xff) << 0x10 | (uVar8 >> 0x10 & 0xff) << 8 |
             uVar8 >> 0x18;
  param_1[1] = uVar5 << 0x18 | (uVar5 >> 8 & 0xff) << 0x10 | (uVar5 >> 0x10 & 0xff) << 8 |
               uVar5 >> 0x18;
  param_1[2] = uVar9 << 0x18 | (uVar9 >> 8 & 0xff) << 0x10 | (uVar9 >> 0x10 & 0xff) << 8 |
               uVar9 >> 0x18;
  param_1[3] = uVar7 << 0x18 | (uVar7 >> 8 & 0xff) << 0x10 | (uVar7 >> 0x10 & 0xff) << 8 |
               uVar7 >> 0x18;
  status_init(puVar3);
  return;
}


