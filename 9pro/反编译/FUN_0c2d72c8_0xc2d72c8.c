// FUN_0c2d72c8 @ 0xc2d72c8  (thumb)

void FUN_0c2d72c8(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  ushort uVar2;
  
  if ((*(byte *)(param_1 + 2) & 0x7f) == 0x1d) {
    iVar1 = *param_1;
    uVar2 = *(ushort *)(iVar1 + 0x20) & 1;
    if ((*(ushort *)(iVar1 + 0x20) & 1) == 0) {
      FUN_0c06b0e8(7,0x2c6e27da,param_3,iVar1,param_4);
    }
    else {
      FUN_0c06b0e8(7,0x2c6e27c6,param_3,iVar1,param_4);
      uVar2 = 1;
    }
    FUN_0c23866c(0x200d0328,uVar2);
  }
  return;
}


