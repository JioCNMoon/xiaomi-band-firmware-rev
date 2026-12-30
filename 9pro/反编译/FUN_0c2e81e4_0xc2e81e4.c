// FUN_0c2e81e4 @ 0xc2e81e4  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c2e81e4(int param_1)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  
  iVar1 = FUN_0c2e6c48();
  if (iVar1 == 0) {
    return;
  }
  iVar1 = *(int *)(param_1 + 8);
  if ((iVar1 == 0) || (iVar1 == 2)) {
    if (iRam200d11dc << 0x1d < 0) {
      FUN_0c09996e();
    }
    FUN_0c2e8100();
LAB_0c2e820a:
    FUN_0c06b0e8(6,0x2c6e9576,0x2c6e940f,0x2c6ebe4f,iVar1);
  }
  else {
    iVar2 = FUN_0c3c8910();
    if (iVar2 == 2) {
      uVar3 = _FUN_0c2e82ac;
      if (cRam200cc0a1 == '\0') {
        if (cRam200cb8e8 == '\0') {
          FUN_0c06b0e8(6,0x2c6e9509,0x2c6e940f,0x2c6ebe4f);
          FUN_0c2e8150();
          goto LAB_0c2e820a;
        }
        uVar3 = 0x2c6e94ee;
      }
    }
    else {
      if (cRam200cc0a1 == '\0') {
        FUN_0c06b0e8(6,0x2c6e9550,0x2c6e940f,0x2c6ebe4f);
        if (-1 < iRam200d11dc << 0x1d) {
          FUN_0c094de8(uRam200c8d8c);
          FUN_0c099a74(0x200d11b0,&UNK_0c368181,1000,0,0,0);
        }
        goto LAB_0c2e820a;
      }
      uVar3 = 0x2c6e9529;
    }
    FUN_0c06b0e8(6,uVar3,0x2c6e940f,0x2c6ebe4f);
  }
  return;
}


