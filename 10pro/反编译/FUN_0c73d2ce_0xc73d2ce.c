// FUN_0c73d2ce @ 0xc73d2ce  (thumb)

void FUN_0c73d2ce(undefined4 param_1,undefined4 param_2,int param_3,undefined1 param_4)

{
  int iVar1;
  
  *(undefined1 *)(param_3 + 7) = param_4;
  iVar1 = FUN_0c735d74(param_3);
  if ((iVar1 != 0) && (*(int *)(iVar1 + 0x14) != 0)) {
    FUN_0c735c58(iVar1,param_3);
    FUN_0c73952c(param_3);
    status_init(*(undefined4 *)(iVar1 + 0x14));
    *(undefined4 *)(iVar1 + 0x14) = 0;
    *(ushort *)(iVar1 + 0x24) = *(ushort *)(iVar1 + 0x24) & 0xdfff;
    *(ushort *)(iVar1 + 0x50) = *(ushort *)(iVar1 + 0x50) | 0x20;
    FUN_0c7362a0(iVar1);
  }
  status_init(param_3);
  return;
}


