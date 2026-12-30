// FUN_0c344bbc @ 0xc344bbc  (thumb)

undefined4 FUN_0c344bbc(undefined4 param_1,int param_2,ushort param_3)

{
  int iVar1;
  undefined4 uVar2;
  
  if (cRam200d5498 == '\0') {
    uVar2 = 0xfffffffb;
  }
  else {
    iVar1 = FUN_0c344650();
    if (iVar1 == 0) {
      iVar1 = FUN_0c3413d0(3);
      if (iVar1 != 0) {
        FUN_0c06b0e8(3,0x2c7003c1);
      }
    }
    else {
      iVar1 = FUN_0c323db8(iVar1 + 0xc);
      *(ushort *)(iVar1 + 6) = param_3 | (ushort)(param_2 << 8);
      *(undefined4 *)(iVar1 + 0xc) = 0;
      iVar1 = FUN_0c323e48(2,&UNK_0c3a395d,iVar1);
      if (iVar1 == 0) {
        return 0;
      }
      iVar1 = FUN_0c3413d0(3);
      if (iVar1 != 0) {
        FUN_0c06b0e8(3,0x2c7003e0,1);
      }
    }
    uVar2 = 0xffffffff;
  }
  return uVar2;
}


