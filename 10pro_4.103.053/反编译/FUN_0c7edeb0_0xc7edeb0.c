// FUN_0c7edeb0 @ 0xc7edeb0  (thumb)

void FUN_0c7edeb0(int param_1,int param_2,int param_3)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int aiStack_28 [3];
  undefined4 uStack_1c;
  
  if (((param_2 != 0) && (param_1 != 0)) && (*(int *)(param_1 + 4) != 0)) {
    uVar2 = *(undefined4 *)(param_1 + 8);
    uVar1 = FUN_0c79f528();
    FUN_0ca4ef40(6,0,0x2cca5580,0x2cc966e4,0x2cde7c9c,uVar2,uVar1);
    if (*(int *)(param_1 + 8) != 0x16) {
      return;
    }
    (**(code **)(param_3 + 0x130))(param_3);
    aiStack_28[1] = 0;
    uStack_1c = 0;
    aiStack_28[0] = param_2;
    aiStack_28[2] = param_1;
    (**(code **)(param_3 + 0x114))(param_3,aiStack_28);
    return;
  }
  FUN_0ca4ef40(6,0,0x2cc99418,0x2cc966e4,0x2cde7c9c);
  return;
}


