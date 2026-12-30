// FUN_0c465fd0 @ 0xc465fd0  (thumb)

void FUN_0c465fd0(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  short sVar1;
  short sVar2;
  undefined1 *puVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined8 uVar8;
  
  if (param_1 != 0) {
    puVar3 = (undefined1 *)app_watchface_mass_data_handle(0x28);
    uVar6 = *(undefined4 *)(param_1 + 0x10);
    uVar7 = *(undefined4 *)(param_1 + 0x14);
    uVar4 = *(undefined4 *)(param_1 + 8);
    uVar5 = *(undefined4 *)(param_1 + 0xc);
    *(undefined1 **)(param_1 + 0x744) = puVar3;
    *puVar3 = 1;
    uVar8 = FUN_0c486a24(uVar4,uVar5,1000,0,param_4);
    *(undefined8 *)(puVar3 + 8) = uVar8;
    uVar8 = FUN_0c486a24(uVar6,uVar7,1000,0);
    *(undefined8 *)(puVar3 + 0x10) = uVar8;
    sVar1 = FUN_0c486a24(uVar6,uVar7,60000,0);
    sVar2 = FUN_0c486a24(uVar4,uVar5,60000,0);
    *(undefined4 *)(puVar3 + 0x18) = 0;
    *(undefined4 *)(puVar3 + 0x1c) = 0;
    *(short *)(puVar3 + 2) = sVar1 - sVar2;
    *(undefined4 *)(puVar3 + 0x20) = 0x1000000;
    *(undefined4 *)(*(int *)(param_1 + 0x744) + 0x24) = 0;
  }
  return;
}


