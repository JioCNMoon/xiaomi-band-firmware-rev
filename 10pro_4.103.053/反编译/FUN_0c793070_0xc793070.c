// FUN_0c793070 @ 0xc793070  (thumb)

void FUN_0c793070(int param_1,undefined4 *param_2)

{
  int iVar1;
  undefined4 uVar2;
  int aiStack_70 [2];
  undefined4 uStack_68;
  undefined4 *puStack_64;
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
  undefined4 uStack_28;
  undefined4 uStack_24;
  
  iVar1 = *(int *)(param_1 + 0x48);
  if ((iVar1 != 0) && (param_2 != (undefined4 *)0x0)) {
    uVar2 = *param_2;
    func_0x0c596e18(&uStack_60,0,0x40);
    uStack_68 = uVar2;
    puStack_64 = &uStack_60;
    (**(code **)(iVar1 + 0x1c))(aiStack_70,iVar1,1,&uStack_68);
    if (aiStack_70[0] < 0) {
      FUN_0ca4ef40(3,0,0x2cc9565c,0x2cc946f0,0x2cde10fc);
      aiStack_70[0] = -1;
    }
    else {
      param_2[5] = uStack_60;
      param_2[6] = uStack_5c;
      param_2[7] = uStack_58;
      param_2[8] = uStack_54;
      param_2[9] = uStack_50;
      param_2[10] = uStack_4c;
      param_2[0xb] = uStack_48;
      param_2[0xc] = uStack_44;
      param_2[0xd] = uStack_40;
      param_2[0xe] = uStack_3c;
      param_2[0xf] = uStack_38;
      param_2[0x10] = uStack_34;
      param_2[0x11] = uStack_30;
      param_2[0x12] = uStack_2c;
      param_2[0x13] = uStack_28;
      param_2[0x14] = uStack_24;
      param_2[0x15] = uVar2;
      (**(code **)(iVar1 + 0x1c))(aiStack_70,iVar1,6,param_2 + 2);
      FUN_0ca4ef40(6,0,0x2cc95680,0x2cc946f0,0x2cde10fc,param_2[6],aiStack_70[0]);
    }
    param_2[0x16] = aiStack_70[0];
  }
  return;
}


