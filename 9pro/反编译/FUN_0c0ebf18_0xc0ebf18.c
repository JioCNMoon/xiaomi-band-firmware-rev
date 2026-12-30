// FUN_0c0ebf18 @ 0xc0ebf18  (thumb)

int FUN_0c0ebf18(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 *unaff_r7;
  
  FUN_0c099a74(param_1,param_2,5000);
  iVar1 = iRam200bada8;
  iVar3 = iRam200bada4;
  if ((iRam200bada8 == 0) || (iRam200bada4 == 0)) {
    FUN_0c06b0e8(3,0x2c640b9a,0x2c640109,0x2c646860);
  }
  else {
    *unaff_r7 = 0;
    *(undefined2 *)(unaff_r7 + 1) = 0;
    iVar2 = FUN_0c06674e();
    if (iVar2 != 0) {
      iVar3 = (**(code **)(iVar1 + 0xc))(iVar3);
      if (iVar3 == 0) {
        return 0;
      }
      FUN_0c06b0e8(3,0x2c642db2,0x2c7439c5,0x2c646860);
      return iVar3;
    }
  }
  return -1;
}


