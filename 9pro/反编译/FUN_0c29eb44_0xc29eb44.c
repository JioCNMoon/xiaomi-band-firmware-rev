// FUN_0c29eb44 @ 0xc29eb44  (thumb)

void FUN_0c29eb44(undefined4 param_1,int param_2)

{
  int iVar1;
  int unaff_r4;
  char in_ZR;
  undefined8 in_d7;
  undefined8 unaff_d12;
  
  if (in_ZR == '\0') {
    return;
  }
  if (unaff_r4 == 0x6c) {
    VectorHalvingAdd(in_d7,unaff_d12,1,0);
    FUN_0c06b0e8(6,0x2c6cd1c5,0x2c6923b3,0x2c6cf46a);
    FUN_0c29eaa0();
    return;
  }
  FUN_0c06b0e8(6,0x2c6cd13b,0x2c6923b3,0x2c6cef63,param_2);
  if ((param_2 == 0x12) && (iVar1 = (**(code **)(iRam200a1d40 + 0xc))(param_1), iVar1 != 0)) {
    FUN_0c1c2cf2();
    FUN_0c29b014(iVar1);
  }
  return;
}


