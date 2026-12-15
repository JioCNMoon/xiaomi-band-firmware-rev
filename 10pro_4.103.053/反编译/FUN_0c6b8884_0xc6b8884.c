// FUN_0c6b8884 @ 0xc6b8884  (thumb)

void FUN_0c6b8884(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  if (param_1 == 0x12) {
    if (iRam20108d38 != 0) {
      iVar1 = FUN_0c895cec();
      if (-1 < iVar1) {
        uRam20108d46 = (undefined1)iVar1;
      }
      uVar2 = func_0x0c596bc8();
      FUN_0c6b7bf8(uRam20108d46);
      uVar2 = func_0x0c596b50(uVar2);
      FUN_0ca4ef40(6,0,0x2cc6a214,0x2cc68e54,0x2cdd0b18,uVar2);
    }
    return;
  }
  return;
}


