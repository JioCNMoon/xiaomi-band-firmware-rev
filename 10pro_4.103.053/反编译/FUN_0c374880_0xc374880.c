// FUN_0c374880 @ 0xc374880  (thumb)

void FUN_0c374880(undefined4 *param_1)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  undefined4 auStack_d8 [16];
  undefined4 uStack_98;
  undefined4 uStack_94;
  undefined4 uStack_90;
  undefined4 uStack_8c;
  undefined4 uStack_88;
  undefined4 uStack_84;
  undefined4 uStack_80;
  undefined4 uStack_7c;
  undefined1 auStack_78 [64];
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  
  puVar6 = auStack_d8;
  func_0x0c596e18(auStack_d8,0,0x40);
  uStack_98 = *param_1;
  uStack_94 = param_1[1];
  uStack_90 = param_1[2];
  uStack_8c = param_1[3];
  uStack_7c = param_1[7];
  uStack_88 = param_1[4];
  uStack_84 = param_1[5];
  uStack_80 = param_1[6];
  if (*(char *)(param_1 + 0x18) != '\0') {
    puVar7 = param_1 + 0x18;
    do {
      uVar1 = *puVar7;
      uVar3 = puVar7[1];
      uVar4 = puVar7[2];
      uVar5 = puVar7[3];
      puVar7 = puVar7 + 4;
      *puVar6 = uVar1;
      puVar6[1] = uVar3;
      puVar6[2] = uVar4;
      puVar6[3] = uVar5;
      puVar6 = puVar6 + 4;
    } while (puVar7 != param_1 + 0x28);
  }
  iVar2 = FUN_0c3747c4(auStack_d8);
  if ((iVar2 == 0) && (*(char *)(param_1 + 0x18) != '\0')) {
    func_0x0c596e18(auStack_78,0,0x40);
    uStack_38 = *param_1;
    uStack_34 = param_1[1];
    uStack_30 = param_1[2];
    uStack_2c = param_1[3];
    uStack_28 = param_1[4];
    uStack_24 = param_1[5];
    uStack_20 = param_1[6];
    uStack_1c = param_1[7];
    FUN_0c3747c4(auStack_78);
    return;
  }
  return;
}


