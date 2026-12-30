// FUN_0c73d518 @ 0xc73d518  (thumb)

void FUN_0c73d518(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  
  iVar1 = FUN_0c735d50(param_3);
  if (iVar1 != 0) {
    *(undefined1 *)(iVar1 + 0x37) = 0;
    *(ushort *)(iVar1 + 0x24) = *(ushort *)(iVar1 + 0x24) & 0xebe7;
  }
  status_init(param_3);
  return;
}


