// FUN_0c7667cc @ 0xc7667cc  (thumb)

void FUN_0c7667cc(uint *param_1,undefined4 param_2,uint param_3,int param_4,byte param_5)

{
  undefined1 uVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  undefined1 *puVar7;
  undefined1 *puVar8;
  undefined1 *puVar9;
  uint uStack_30;
  uint uStack_2c;
  uint uStack_28;
  uint uStack_24;
  
  if (0 < (int)param_3) {
    uVar2 = *param_1;
    uVar5 = param_1[2];
    uVar4 = param_1[1];
    uVar6 = param_1[3];
    uStack_30 = uVar6 << 0x18 | (uVar6 >> 8 & 0xff) << 0x10 | (uVar6 >> 0x10 & 0xff) << 8 |
                uVar6 >> 0x18;
    uStack_24 = uVar2 << 0x18 | (uVar2 >> 8 & 0xff) << 0x10 | (uVar2 >> 0x10 & 0xff) << 8 |
                uVar2 >> 0x18;
    uStack_2c = uVar5 << 0x18 | (uVar5 >> 8 & 0xff) << 0x10 | (uVar5 >> 0x10 & 0xff) << 8 |
                uVar5 >> 0x18;
    uStack_28 = uVar4 << 0x18 | (uVar4 >> 8 & 0xff) << 0x10 | (uVar4 >> 0x10 & 0xff) << 8 |
                uVar4 >> 0x18;
    iVar3 = ctrl_data_init(param_3);
    func_0x0c4c8db0(iVar3,param_2,param_3);
    if (param_3 >> 1 != 0) {
      puVar9 = (undefined1 *)(iVar3 + -1);
      puVar7 = (undefined1 *)(iVar3 + param_3);
      do {
        puVar9 = puVar9 + 1;
        uVar1 = *puVar9;
        puVar7 = puVar7 + -1;
        *puVar9 = *puVar7;
        *puVar7 = uVar1;
      } while (puVar9 != (undefined1 *)(((param_3 >> 1) - 1) + iVar3));
    }
    FUN_0c765e94(&uStack_30,iVar3,param_3,param_4,(uint)param_5);
    uVar4 = 0x10 - param_5;
    status_init(iVar3);
    uVar2 = uVar4 >> 1;
    if (uVar2 != 0) {
      puVar9 = (undefined1 *)(param_4 + -1);
      puVar7 = (undefined1 *)(param_4 + uVar4);
      puVar8 = puVar9 + uVar2;
      do {
        puVar9 = puVar9 + 1;
        uVar1 = *puVar9;
        puVar7 = puVar7 + -1;
        *puVar9 = *puVar7;
        *puVar7 = uVar1;
      } while (puVar8 != puVar9);
    }
  }
  return;
}


