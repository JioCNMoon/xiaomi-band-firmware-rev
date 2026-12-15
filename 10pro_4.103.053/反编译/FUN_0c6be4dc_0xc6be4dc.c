// FUN_0c6be4dc @ 0xc6be4dc  (thumb)

void FUN_0c6be4dc(int param_1,undefined4 *param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  
  if (*(int *)(param_1 + 0x100) != 0) {
    uStack_50 = 1;
    uStack_4c = *param_2;
    uStack_48 = param_2[1];
    uStack_44 = param_2[2];
    uStack_40 = param_2[3];
    uStack_3c = param_2[4];
    uStack_38 = param_2[5];
    uStack_34 = param_2[6];
    uStack_30 = param_2[7];
    uStack_2c = param_2[8];
    uStack_28 = param_2[9];
    uStack_24 = param_2[10];
    uStack_20 = param_2[0xb];
    uStack_1c = param_2[0xc];
    iVar1 = (**(code **)(*(int *)(param_1 + 0x100) + 0x58))();
    iVar2 = (**(code **)(*(int *)(param_1 + 0x100) + 0x48))(&uStack_50);
    uStack_50 = 7;
    iVar3 = (**(code **)(*(int *)(param_1 + 0x100) + 0x48))(&uStack_50);
    if (((iVar2 != 0) && (iVar3 == 0)) && (iVar1 == 0)) {
      FUN_0ca4ef40(6,0,0x2cc6b49c,0x2cbd1080,0x2cdd1198);
      func_0x0c596508(param_1 + 0x2e8,0);
    }
  }
  return;
}


