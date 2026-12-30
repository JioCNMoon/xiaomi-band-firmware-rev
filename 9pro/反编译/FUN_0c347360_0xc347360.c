// FUN_0c347360 @ 0xc347360  (thumb)

int FUN_0c347360(undefined4 param_1,int param_2,undefined4 *param_3)

{
  int iVar1;
  undefined4 uVar2;
  undefined8 uVar3;
  undefined1 auStack_18 [12];
  
  if ((iRam200d5604 == 0) || (param_2 < 1)) {
    iVar1 = -1;
  }
  else {
    FUN_0c346b04(*param_3,auStack_18);
    iVar1 = FUN_0c3413d0(7);
    if (iVar1 != 0) {
      uVar2 = FUN_0c3451e0(auStack_18);
      FUN_0c06b0e8(7,0x2c702249,uVar2);
    }
    iVar1 = FUN_0c3451a0(auStack_18);
    if (iVar1 == 0) {
      iVar1 = FUN_0c343f18(auStack_18);
    }
    uVar3 = (**(code **)(iRam200d5604 + 0xc))(uRam200d55fc,iVar1 + 8);
    iVar1 = (int)uVar3;
    if ((iVar1 != 0) && (iVar1 = FUN_0c3413d0(7,(int)((ulonglong)uVar3 >> 0x20),iVar1), iVar1 != 0))
    {
      FUN_0c06b0e8(7,0x2c702277);
      iVar1 = 0;
    }
  }
  return iVar1;
}


