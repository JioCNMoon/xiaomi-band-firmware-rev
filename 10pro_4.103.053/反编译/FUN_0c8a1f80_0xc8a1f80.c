// FUN_0c8a1f80 @ 0xc8a1f80  (thumb)

void FUN_0c8a1f80(undefined4 param_1)

{
  int iVar1;
  int iVar2;
  undefined8 uStack_28;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  
  FUN_0ca4ef40(6,0,0x2ccc2f80,0x2ccc2e70,0x2cdfb2b8);
  uStack_20 = 0;
  uStack_1c = 0;
  uStack_28 = 0x400000005;
  iVar1 = FUN_0ca1d280(0x2ccc2fa8,0x407,0x1b6,&uStack_28);
  if (iVar1 < 0) {
    FUN_0ca4ef40(3,0,0x2ccc2fc0,0x2ccc2e70,0x2cdfb2b8);
    return;
  }
  iVar2 = FUN_0c279398(param_1,0x20116be0,iVar1);
  if (iVar2 == 0) {
    iVar2 = FUN_0c279504(0x20116be0,1,&UNK_0c8a2929);
    if (iVar2 != 0) {
      FUN_0ca1d30c(iVar1);
      FUN_0ca4ef40(3,0,0x2ccc2ff8,0x2ccc2e70,0x2cdfb2b8);
    }
    FUN_0c2809d0(uRam200fdf10,0x20116ca0);
    FUN_0c2809d0(uRam200fdf10,0x20116c40);
    return;
  }
  FUN_0ca1d30c(iVar1);
  FUN_0ca4ef40(3,0,0x2ccc2fd8,0x2ccc2e70,0x2cdfb2b8);
  return;
}


