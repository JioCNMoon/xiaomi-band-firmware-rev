// FUN_0c3159b0 @ 0xc3159b0  (thumb)

void FUN_0c3159b0(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  
  iVar1 = FUN_0c3158cc(param_3);
  if (iVar1 != 0) {
    *(ushort *)(iVar1 + 0x24) = *(ushort *)(iVar1 + 0x24) & 0xebe7;
    *(undefined1 *)(iVar1 + 0x37) = 0;
  }
  FUN_0c070790(param_3);
  return;
}


