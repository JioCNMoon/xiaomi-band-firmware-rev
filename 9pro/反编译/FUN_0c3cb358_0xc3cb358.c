// FUN_0c3cb358 @ 0xc3cb358  (thumb)

void FUN_0c3cb358(undefined4 param_1)

{
  int iVar1;
  int iVar2;
  
  if (cRam200b5d94 != '\0') {
    FUN_0c06b0e8(6,0x2c74f506,0x2c6eee02,0x2c750e9f,param_1);
    iVar1 = FUN_0c3c8910();
    cRam200b5d94 = '\0';
    FUN_0c3cb248();
    iVar2 = FUN_0c3c8910();
    if (iVar1 == iVar2) {
      FUN_0c06b0e8(6,0x2c74f4e4,0x2c6eee02,0x2c750e9f,param_1);
    }
    else {
      FUN_0c3cb174(iVar1,iVar2,uRam200b5e39);
      bg_img_opa(0x14,0,0);
    }
  }
  return;
}


