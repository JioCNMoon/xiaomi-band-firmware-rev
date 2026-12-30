// FUN_0c3cb1f0 @ 0xc3cb1f0  (thumb)

void FUN_0c3cb1f0(undefined4 param_1)

{
  undefined4 uVar1;
  undefined8 uVar2;
  
  uVar2 = FUN_0c3c8910(param_1,param_1);
  iRam200b5d8c = iRam200b5d8c + 1;
  FUN_0c06b0e8(6,0x2c74f3fb,0x2c6eee02,0x2c750efe,(int)((ulonglong)uVar2 >> 0x20),iRam200b5d8c);
  if (iRam200b5d8c == 1) {
    uVar1 = FUN_0c3c8910();
    FUN_0c3cb174((int)uVar2,uVar1,uRam200b5e39);
  }
  return;
}


