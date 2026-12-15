// FUN_0c82ca0c @ 0xc82ca0c  (thumb)

void FUN_0c82ca0c(undefined4 param_1,int param_2)

{
  int iVar1;
  
  FUN_0ca4ef40(6,0,0x2cca8744,0x2ccb1358,0x2cded0a8);
  if (param_2 == 0) {
    FUN_0ca4ef40(3,0,0x2cc46b5c,0x2ccb1358,0x2cded0a8);
    return;
  }
  iRam201157a0 = FUN_0c827008();
  if (iRam201157a0 != 0) {
    (**(code **)(iRam201157a0 + 0x1b8))(iRam201157a0,&UNK_0c82ce0d,param_2,0);
    (**(code **)(iRam201157a0 + 0x1ac))(iRam201157a0,&UNK_0c82cde1,param_2,0);
    (**(code **)(iRam201157a0 + 0x1c0))(iRam201157a0,0xc82cbd5,param_2,0);
  }
  if (iRam2011583c == 0) {
    iRam2011583c = func_0x0c595bb0(param_2);
    FUN_0c909258();
    func_0x0c5964b8(iRam2011583c,0x10);
    func_0x0c596248(iRam2011583c,0x150,0x1e0);
    func_0x0c596f60(iRam2011583c,0,0);
    iVar1 = iRam2011583c;
    func_0x0c596568(iRam2011583c,0,0);
    func_0x0c595d88(iVar1,0,0);
    iVar1 = iRam2011583c;
    func_0x0c5975c0(iRam2011583c,0,0);
    func_0x0c595bc8(iVar1,0,0);
  }
  else {
    func_0x0c5963f0(iRam2011583c,param_2);
    func_0x0c5964b8(iRam2011583c,1);
  }
  if (iRam20115834 == 0) {
    iVar1 = FUN_0c82c1bc();
    if (iVar1 < 0) {
      FUN_0ca4ef40(3,0,0x2ccb21bc,0x2ccb1358,0x2cded0a8);
    }
  }
  else {
    FUN_0ca4ef40(6,0,0x2ccb243c,0x2cc66bd0,0x2cded0a8);
    if ((iRam201157a0 != 0) &&
       ((**(code **)(iRam201157a0 + 0x198))(iRam201157a0,uRam20115830), iRam201157a0 != 0)) {
      (**(code **)(iRam201157a0 + 0x19c))(iRam201157a0,iRam20115834);
    }
  }
  FUN_0c8d9fe4(&UNK_0c82cfe9);
  if (iRam201157a0 != 0) {
    (**(code **)(iRam201157a0 + 0x1d8))(iRam201157a0,&UNK_0c82cbf1,param_2,0);
    uRam2011579d = 0;
    if (iRam201157a0 != 0) {
      (**(code **)(iRam201157a0 + 0x1d0))(iRam201157a0,&UNK_0c82d199,param_2);
    }
  }
  uRam2011579d = 1;
  uRam20115829 = 1;
  return;
}


