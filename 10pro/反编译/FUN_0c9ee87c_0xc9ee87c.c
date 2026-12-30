// FUN_0c9ee87c @ 0xc9ee87c  (thumb)

void FUN_0c9ee87c(undefined4 *param_1,int param_2)

{
  undefined4 uVar1;
  undefined4 extraout_r1;
  int iVar2;
  undefined4 uVar3;
  
  uVar3 = *param_1;
  uVar1 = FUN_0c6090a4(uVar3);
  iVar2 = param_1[0x19];
  if ((iVar2 != -2) && (param_1[0x18] != -2)) {
    FUN_0c60a338(uVar3,0xfff0b9d8,iVar2,iVar2 >> 0x1f);
    FUN_0c60a338(uVar3,0xfff0b9d8,param_1[0x18],(int)param_1[0x18] >> 0x1f);
    FUN_0c609dbc(uVar3,extraout_r1,param_2,param_2 >> 0x1f);
    iVar2 = device_is_active(uVar3);
    (**(code **)(iVar2 + 0xc))(uVar3,2,0);
    FUN_0c6090bc(uVar3,uVar1);
    return;
  }
  FUN_0c60b864(uVar3,0x2ccb9bec);
  return;
}


