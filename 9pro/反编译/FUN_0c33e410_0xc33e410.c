// FUN_0c33e410 @ 0xc33e410  (thumb)

int FUN_0c33e410(undefined4 param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  int iVar1;
  
  *(undefined4 *)(param_4 + 0x30) = param_3;
  *(undefined **)(param_4 + 0x28) = &UNK_0c3c4d41;
  if (iRam200ad380 != 0) {
    (**(code **)(iRam200ad380 + 0x10))();
  }
  iVar1 = FUN_0c323de0(&UNK_0c3a1e75,0);
  if (iVar1 != 0) {
    iVar1 = FUN_0c3413d0(3);
    if (iVar1 != 0) {
      FUN_0c06b0e8(3,0x2c6fb0db,1);
    }
    iVar1 = -1;
  }
  return iVar1;
}


