// FUN_0c0d117c @ 0xc0d117c  (thumb)

void FUN_0c0d117c(undefined4 param_1)

{
  uint uVar1;
  int iVar2;
  undefined1 auStack_40 [52];
  
  uVar1 = FUN_0c068350(auStack_40,0x30,0x2c70ab86,param_1,0x2c63a819);
  if (0x30 < uVar1) {
    FUN_0c06b0e8(4,0x2c63a825);
  }
  FUN_0c06b0e8(6,0x2c63a838,auStack_40);
  uRam200b967e = 0;
  iVar2 = FUN_0c0d0f48(0x2c63a847,auStack_40,0x770000);
  if (iVar2 == 0) {
    FUN_0c06b0e8(4,0x2c63a855);
    uRam200b967d = 3;
  }
  else {
    uRam200b967d = 2;
    uRam200b967e = 100;
  }
  return;
}


