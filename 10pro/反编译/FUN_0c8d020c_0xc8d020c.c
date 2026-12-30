// FUN_0c8d020c @ 0xc8d020c  (thumb)

void FUN_0c8d020c(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  
  iVar1 = FUN_0c965904(param_2);
  if (iVar1 == 0) {
    iVar1 = FUN_0c965938(param_2);
    if (iVar1 == 0) {
      iVar1 = FUN_0c8f0f00(0x3a,param_2);
      FUN_0c8cf1ec(param_1,0x3a,iVar1,0,param_4);
      if (-1 < iVar1) {
        FUN_0c8f8d68(param_1 + 0x228,0x3a,iVar1,0);
        return;
      }
    }
    else {
      iVar1 = FUN_0c8f0f00(0x3a,param_2);
      FUN_0c8cf1ec(param_1,0x3a,iVar1,1,param_4);
      if (-1 < iVar1) {
        FUN_0c8f8d68(param_1 + 0x228,0x3a,iVar1,1);
        return;
      }
    }
  }
  FUN_0c8f8d68(param_1 + 0x228,0x3a,0,2);
  return;
}


