// FUN_0c7a42dc @ 0xc7a42dc  (thumb)

void FUN_0c7a42dc(int param_1,int param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  int aiStack_48 [3];
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  int aiStack_30 [3];
  undefined1 uStack_24;
  undefined1 uStack_23;
  
  iVar3 = *(int *)(param_1 + 0x178);
  if (iVar3 == 0) {
    FUN_0ca4ef40(3,0,0x2cc48ff4,0x2cc966e4,0x2cde341c);
  }
  else {
    if (param_2 != 0) {
      (**(code **)(iVar3 + 0x20))(aiStack_48,iVar3,0x25,param_2);
SUB_0c596508:
      (*(code *)0x1c065829)(param_1 + 0x228,1);
      return;
    }
    aiStack_30[1] = 0x19;
    aiStack_30[0] = param_2;
    (**(code **)(iVar3 + 0x1c))(aiStack_48,iVar3,4,aiStack_30);
    if (aiStack_48[0] != 0) {
      uVar1 = FUN_0c7a0e3c(aiStack_48[0],0x19,4);
      aiStack_30[1] = 0x17;
      uStack_3c = uVar1;
      (**(code **)(iVar3 + 0x1c))(aiStack_48,iVar3,4,aiStack_30);
      if (aiStack_48[0] != 0) {
        uVar2 = FUN_0c7a0e3c(aiStack_48[0],0x17,4);
        aiStack_30[1] = 0x18;
        uStack_38 = uVar2;
        (**(code **)(iVar3 + 0x1c))(aiStack_48,iVar3,4,aiStack_30);
        if (aiStack_48[0] != 0) {
          uStack_34 = FUN_0c7a0e3c(aiStack_48[0],0x18,4);
          uStack_23 = (undefined1)uVar1;
          uStack_24 = (undefined1)uStack_34;
          aiStack_30[2] = uVar2;
          (**(code **)(iVar3 + 0x20))(aiStack_48,iVar3,0x25,aiStack_30 + 2);
          goto SUB_0c596508;
        }
      }
    }
  }
  return;
}


