// FUN_0c27bf0c @ 0xc27bf0c  (thumb)

void FUN_0c27bf0c(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  
  if (param_2 == 0x12) {
    FUN_0c2791f4();
    FUN_0c06b0e8(6,0x2c6bd84b,0x2c6bf31a,0x2c6bfdb1);
    iVar1 = (**(code **)(iRam200a1d40 + 0xc))(param_1);
    iVar2 = *(int *)(param_1 + 0x38);
    if ((iVar1 != 0) && (iVar2 != 0)) {
      FUN_0c06b0e8(6,0x2c6bd879,0x2c6bf31a,0x2c6bfdb1);
      FUN_0c1c2cf2(iVar1);
      FUN_0c27ba70(iVar1,iVar2);
    }
  }
  return;
}


