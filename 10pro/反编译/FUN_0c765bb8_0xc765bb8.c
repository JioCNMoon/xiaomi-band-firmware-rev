// FUN_0c765bb8 @ 0xc765bb8  (thumb)

void FUN_0c765bb8(uint *param_1,undefined4 param_2,uint *param_3)

{
  undefined1 uVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  undefined1 *puVar7;
  undefined1 *puVar8;
  uint uStack_28;
  uint uStack_24;
  uint uStack_20;
  uint uStack_1c;
  
  uVar2 = *param_1;
  uVar4 = param_1[1];
  uVar5 = param_1[2];
  uVar6 = param_1[3];
  uStack_28 = uVar6 << 0x18 | (uVar6 >> 8 & 0xff) << 0x10 | (uVar6 >> 0x10 & 0xff) << 8 |
              uVar6 >> 0x18;
  uStack_24 = uVar5 << 0x18 | (uVar5 >> 8 & 0xff) << 0x10 | (uVar5 >> 0x10 & 0xff) << 8 |
              uVar5 >> 0x18;
  uStack_1c = uVar2 << 0x18 | (uVar2 >> 8 & 0xff) << 0x10 | (uVar2 >> 0x10 & 0xff) << 8 |
              uVar2 >> 0x18;
  uStack_20 = uVar4 << 0x18 | (uVar4 >> 8 & 0xff) << 0x10 | (uVar4 >> 0x10 & 0xff) << 8 |
              uVar4 >> 0x18;
  iVar3 = ctrl_data_init(0x41);
  func_0x0c4c8db0(iVar3,param_2,0x41);
  puVar7 = (undefined1 *)(iVar3 + -1);
  puVar8 = (undefined1 *)(iVar3 + 0x41);
  do {
    puVar7 = puVar7 + 1;
    uVar1 = *puVar7;
    puVar8 = puVar8 + -1;
    *puVar7 = *puVar8;
    *puVar8 = uVar1;
  } while (puVar7 != (undefined1 *)(iVar3 + 0x1f));
  FUN_0c76528c(&uStack_28,iVar3,0x41,param_3);
  status_init(iVar3);
  uVar2 = param_3[3];
  uVar6 = *param_3;
  uVar4 = param_3[2];
  uVar5 = param_3[1];
  *param_3 = uVar2 << 0x18 | (uVar2 >> 8 & 0xff) << 0x10 | (uVar2 >> 0x10 & 0xff) << 8 |
             uVar2 >> 0x18;
  param_3[1] = uVar4 << 0x18 | (uVar4 >> 8 & 0xff) << 0x10 | (uVar4 >> 0x10 & 0xff) << 8 |
               uVar4 >> 0x18;
  param_3[2] = uVar5 << 0x18 | (uVar5 >> 8 & 0xff) << 0x10 | (uVar5 >> 0x10 & 0xff) << 8 |
               uVar5 >> 0x18;
  param_3[3] = uVar6 << 0x18 | (uVar6 >> 8 & 0xff) << 0x10 | (uVar6 >> 0x10 & 0xff) << 8 |
               uVar6 >> 0x18;
  return;
}


