// FUN_0c82c478 @ 0xc82c478  (thumb)

void FUN_0c82c478(void)

{
  int iVar1;
  undefined4 uVar2;
  
  FUN_0ca4ef40(6,0,0x2ccb2288,0x2ccb1358,0x2cded184);
  iVar1 = iRam20115838;
  if (iRam20115838 != 0) {
    func_0x0c5974a8();
    uVar2 = func_0x0c596320();
    func_0x0c5963f0(iVar1,uVar2);
    func_0x0c596cf0(iRam20115838,1);
    FUN_0ca4ef40(6,0,0x2ccb22a4,0x2ccb1358,0x2cded184);
  }
  if (iRam201157a0 != 0) {
                    /* WARNING: Could not recover jumptable at 0x0c82c4ce. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(iRam201157a0 + 0x11c))(iRam201157a0,0);
    return;
  }
  return;
}


