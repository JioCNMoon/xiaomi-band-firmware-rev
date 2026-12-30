// FUN_0c47233c @ 0xc47233c  (thumb)

void FUN_0c47233c(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  int iVar2;
  
  iVar2 = *(int *)(param_1 + 0x50);
  if (iVar2 == 0) {
    FUN_0c06b0e8(3,0x2c799d22,0x2c6d86f2,0x2c79b4d9,param_4);
  }
  else {
    *(byte *)(iVar2 + 0x14) = *(byte *)(iVar2 + 0x14) & 0xfe;
    FUN_0c1d86bc();
    uVar1 = FUN_0c0e10b8();
    *(undefined4 *)(param_1 + 0x60) = uVar1;
  }
  return;
}


