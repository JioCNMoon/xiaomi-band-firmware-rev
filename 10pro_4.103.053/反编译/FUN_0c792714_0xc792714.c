// FUN_0c792714 @ 0xc792714  (thumb)

void FUN_0c792714(int param_1,undefined4 *param_2)

{
  int iVar1;
  undefined4 uVar2;
  int aiStack_78 [2];
  undefined4 uStack_70;
  undefined4 *puStack_6c;
  undefined4 uStack_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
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
  
  iVar1 = *(int *)(param_1 + 0x48);
  if ((iVar1 == 0) || (param_2 == (undefined4 *)0x0)) {
    aiStack_78[0] = -1;
  }
  else {
    uVar2 = *param_2;
    func_0x0c596e18(&uStack_68,0,0x40);
    uStack_70 = uVar2;
    puStack_6c = &uStack_68;
    (**(code **)(iVar1 + 0x1c))(aiStack_78,iVar1,1,&uStack_70);
    if (aiStack_78[0] < 0) {
      FUN_0ca4ef40(3,0,0x2cc9565c,0x2cc946f0,0x2cde10fc);
      aiStack_78[0] = -1;
    }
    else {
      param_2[5] = uStack_68;
      param_2[6] = uStack_64;
      param_2[7] = uStack_60;
      param_2[8] = uStack_5c;
      param_2[9] = uStack_58;
      param_2[10] = uStack_54;
      param_2[0xb] = uStack_50;
      param_2[0xc] = uStack_4c;
      param_2[0xd] = uStack_48;
      param_2[0xe] = uStack_44;
      param_2[0xf] = uStack_40;
      param_2[0x10] = uStack_3c;
      param_2[0x11] = uStack_38;
      param_2[0x12] = uStack_34;
      param_2[0x13] = uStack_30;
      param_2[0x14] = uStack_2c;
      param_2[0x15] = uVar2;
      (**(code **)(iVar1 + 0x1c))(aiStack_78,iVar1,6,param_2 + 2);
      FUN_0ca4ef40(6,0,0x2cc95680,0x2cc946f0,0x2cde10fc,param_2[6],aiStack_78[0]);
    }
  }
  (*(code *)0x1c065829)(param_1 + 0x54c,aiStack_78[0]);
  return;
}


