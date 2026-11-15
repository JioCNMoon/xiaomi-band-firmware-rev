// update_sport_install_state @ 0xc5a7a36  (FUN_0c3a2658)

void update_sport_install_state(void)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = (**(code **)(iRam200eb688 + 0xc))();
  if (iVar1 != 0) {
    iVar1 = func_0x0c4c86e0(iVar1,0);
    if (iVar1 != 0) {
      uVar2 = func_0x0c125c38(0x2cbe60f4);
      func_0x0c40a950(iVar1,uVar2);
    }
    func_0x0c5a27e8(uRam2011f9a0);
  }
  return;
}


