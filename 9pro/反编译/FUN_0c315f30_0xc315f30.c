// FUN_0c315f30 @ 0xc315f30  (thumb)

void FUN_0c315f30(undefined4 param_1,int param_2)

{
  int iVar1;
  
  iVar1 = FUN_0c3158cc(param_2 + 1);
  if (iVar1 != 0) {
    *(ushort *)(iVar1 + 0x50) = *(ushort *)(iVar1 + 0x50) & 0xff63;
  }
  return;
}


