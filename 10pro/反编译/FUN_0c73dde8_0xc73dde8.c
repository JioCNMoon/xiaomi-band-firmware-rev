// FUN_0c73dde8 @ 0xc73dde8  (thumb)

void FUN_0c73dde8(undefined4 param_1,int param_2)

{
  int iVar1;
  
  iVar1 = FUN_0c735d50(param_2 + 1);
  if (iVar1 != 0) {
    *(ushort *)(iVar1 + 0x50) = *(ushort *)(iVar1 + 0x50) & 0xff63;
  }
  return;
}


