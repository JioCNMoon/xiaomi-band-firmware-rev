// FUN_0c7eb9f8 @ 0xc7eb9f8  (thumb)

void FUN_0c7eb9f8(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  uint uStack_2c;
  uint uStack_28;
  undefined4 uStack_24;
  
  iVar1 = func_0x0c5971f8();
  iVar2 = func_0x0c597298();
  iVar3 = func_0x0c596e28(iVar2,0x2cdc4534);
  if (iVar3 == 0) {
    iVar2 = iVar1;
  }
  iVar3 = func_0x0c5976f0(param_1);
  uVar4 = *(uint *)(param_1 + 0xc);
  if (uVar4 == 0) {
    return;
  }
  uStack_2c = 0;
  uStack_28 = 0;
  uStack_24 = 0;
  uStack_24 = FUN_0c79f528(*(undefined4 *)(*(int *)(iVar2 + 0x18) + 4));
  if (uVar4 < 0x1f) {
    switch(uVar4) {
    case 0x14:
      uStack_2c = 0x14;
      uStack_28._0_1_ = 1;
      (**(code **)(*(int *)(iRam20112310 + 0x14) + 0x4c))(*(int *)(iRam20112310 + 0x14),&uStack_2c);
      uStack_2c = 0x15;
      uStack_28 = (uint)uStack_28._1_3_ << 8;
      (**(code **)(*(int *)(iRam20112310 + 0x14) + 0x4c))(*(int *)(iRam20112310 + 0x14),&uStack_2c);
      if (iVar3 != iVar1) goto LAB_0c7eba9e;
      goto LAB_0c7ebaf6;
    case 0x15:
      uStack_28._0_1_ = 1;
      uStack_2c = 0x15;
      (**(code **)(*(int *)(iRam20112310 + 0x14) + 0x4c))(*(int *)(iRam20112310 + 0x14),&uStack_2c);
      uStack_2c = 0x14;
      uStack_28 = (uint)uStack_28._1_3_ << 8;
      (**(code **)(*(int *)(iRam20112310 + 0x14) + 0x4c))(*(int *)(iRam20112310 + 0x14),&uStack_2c);
      iVar2 = FUN_0c5f7a38(iVar2);
      if (iVar2 == 0) {
        return;
      }
      goto LAB_0c7ebaa6;
    default:
      goto LAB_0c7eba9e;
    case 0x1d:
      uStack_2c = 0x1d;
      uStack_28 = CONCAT31(uStack_28._1_3_,1);
      (**(code **)(*(int *)(iRam20112310 + 0x14) + 0x4c))(*(int *)(iRam20112310 + 0x14),&uStack_2c);
      uStack_2c = 0x1e;
      break;
    case 0x1e:
      uStack_2c = 0x1e;
      uStack_28 = CONCAT31(uStack_28._1_3_,1);
      (**(code **)(*(int *)(iRam20112310 + 0x14) + 0x4c))(*(int *)(iRam20112310 + 0x14),&uStack_2c);
      uStack_2c = 0x1d;
    }
    uStack_28 = uStack_28 & 0xffffff00;
    (**(code **)(*(int *)(iRam20112310 + 0x14) + 0x4c))(*(int *)(iRam20112310 + 0x14),&uStack_2c);
    uStack_28 = uStack_28 & 0xffffff00;
    uStack_2c = 0x44;
    (**(code **)(*(int *)(iRam20112310 + 0x14) + 0x4c))(*(int *)(iRam20112310 + 0x14),&uStack_2c);
    if (iVar3 == iVar1) {
LAB_0c7ebaf6:
      FUN_0c7ee628(9,param_1,0);
    }
LAB_0c7eba9e:
    iVar2 = FUN_0c5f7a38(iVar2);
  }
  else {
    if (uVar4 != 0x44) goto LAB_0c7eba9e;
    uStack_28._0_1_ = 1;
    uStack_2c = uVar4;
    (**(code **)(*(int *)(iRam20112310 + 0x14) + 0x4c))(*(int *)(iRam20112310 + 0x14),&uStack_2c);
    uStack_2c = 0x1e;
    uStack_28._0_1_ = 0;
    (**(code **)(*(int *)(iRam20112310 + 0x14) + 0x4c))(*(int *)(iRam20112310 + 0x14),&uStack_2c);
    uStack_2c = 0x1d;
    uStack_28 = (uint)uStack_28._1_3_ << 8;
    (**(code **)(*(int *)(iRam20112310 + 0x14) + 0x4c))(*(int *)(iRam20112310 + 0x14),&uStack_2c);
    iVar2 = FUN_0c5f7a38(iVar2);
  }
  if (iVar2 != 0) {
LAB_0c7ebaa6:
    FUN_0c88e5a8(iVar2,1);
  }
  return;
}


