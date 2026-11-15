// force_upgrade_cb @ 0xc9ee964  (FUN_0c3a2658)

void force_upgrade_cb(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  
  iVar3 = (*(undefined4 **)(param_1 + 0xc))[1];
  if (iVar3 != -2) {
    uVar2 = **(undefined4 **)(param_1 + 0xc);
    uVar1 = func_0x0c6090a4(uVar2);
    func_0x0c60a338(uVar2,0xfff0b9d8,iVar3,iVar3 >> 0x1f,param_4);
    func_0x0c609f5c(uVar2,param_1);
    func_0x0c60a2a8(uVar2,0xfff0b9d8);
    iVar3 = device_is_active(uVar2);
    (**(code **)(iVar3 + 0xc))(uVar2,1,0);
    func_0x0c6090bc(uVar2,uVar1);
  }
  return;
}


