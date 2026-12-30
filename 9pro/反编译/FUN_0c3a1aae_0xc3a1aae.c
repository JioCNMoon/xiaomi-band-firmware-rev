// FUN_0c3a1aae @ 0xc3a1aae  (thumb)

/* WARNING: Type propagation algorithm not settling */

void FUN_0c3a1aae(int param_1)

{
  int iVar1;
  int iVar2;
  int aiStack_2c [3];
  int *piStack_20;
  undefined4 uStack_1c;
  
  iVar1 = FUN_0c3a1a3a();
  FUN_0c39ec30(param_1,iVar1);
  if (*(int *)(param_1 + 0x270) != iVar1) {
    aiStack_2c[1] = 0x2000000;
    aiStack_2c[2] = 0;
    iVar2 = apply_touchpad_gesture(param_1 + 0x4c,aiStack_2c + 1);
    if (iVar2 != 0) {
      aiStack_2c[1] = 0x2000000;
      aiStack_2c[2] = 0;
      uStack_1c = 0;
      piStack_20 = aiStack_2c;
      aiStack_2c[0] = iVar1;
      (**(code **)(iVar2 + 0x18))(param_1,aiStack_2c + 1);
    }
    *(int *)(param_1 + 0x270) = iVar1;
  }
  return;
}


