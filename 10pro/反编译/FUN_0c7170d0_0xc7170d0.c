// FUN_0c7170d0 @ 0xc7170d0  (thumb)

undefined1 FUN_0c7170d0(undefined4 param_1,int param_2,int param_3)

{
  undefined1 uVar1;
  int iVar2;
  uint uVar3;
  
  if (((param_3 == 0xb) && (iVar2 = FUN_0c130b48(0x200e16d0,param_2,8), iVar2 == 0)) &&
     (iVar2 = FUN_0c130b48(0x200e16d9,param_2 + 9,2), iVar2 == 0)) {
    uVar3 = FUN_0c714708(0x2cc22c84);
    if (2 < uVar3) {
      FUN_0c6427d0(0x2cc23030);
    }
    uVar1 = 0;
    FUN_0c64292c(param_1,0x200e16c0,0xe,0,0);
  }
  else {
    uVar1 = FUN_0c7159f8(param_1,param_2,param_3);
  }
  return uVar1;
}


