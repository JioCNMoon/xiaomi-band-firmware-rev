// FUN_0c4a53c0 @ 0xc4a53c0  (thumb)

void FUN_0c4a53c0(undefined4 param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined *puStack_40;
  undefined1 auStack_3c [16];
  undefined *puStack_2c;
  
  bRam20112e10 = bRam20112e10 & 0xfd;
  uVar1 = FUN_0c125c38(0x2cbad028);
  FUN_0c9b6f1c(0);
  if (iRam20112e18 == 0) {
    FUN_0c130d20(6,0x2cbad018,0x2cbace98,0x2cd256f4);
  }
  else {
    *(byte *)(iRam20112e18 + 0x18) = *(byte *)(iRam20112e18 + 0x18) & 0xfc | 1;
  }
  uVar2 = defineProperties(param_1,0);
  func_0x0c4c8980(auStack_3c,0,0x24);
  puStack_40 = &UNK_0c56545d;
  puStack_2c = &UNK_0c565c1d;
  FUN_0c40a130(uVar2,5,0,uVar1,0,&puStack_40,2);
  return;
}


