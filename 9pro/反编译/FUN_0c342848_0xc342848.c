//  @ 0xc342848  (thumb)

int FUN_0c342848(undefined4 param_1,int param_2,int param_3,ushort param_4)

{
  int iVar1;
  int iVar2;
  
  iVar1 = FUN_0c342050();
  if (iVar1 == 0) {
    if (param_2 != 0) {
      iVar1 = func_0x0c323db8(param_2);
      *(ushort *)(iVar1 + 6) = param_4 | (ushort)(param_3 << 8);
      *(undefined4 *)(iVar1 + 0xc) = 0;
      iVar1 = func_0x0c323e48(1,&UNK_0c3a395d,iVar1);
      if (iVar1 == 0) {
        return 0;
      }
    }
    iVar1 = FUN_0c3413d0(3);
    if (iVar1 != 0) {
      func_0x0c06b0e8(3,0x2c6fe841,0);
    }
    iVar1 = -1;
  }
  else {
    iVar2 = FUN_0c3413d0(3);
    if (iVar2 != 0) {
      func_0x0c06b0e8(3,0x2c6fe80c);
    }
  }
  return iVar1;
}


