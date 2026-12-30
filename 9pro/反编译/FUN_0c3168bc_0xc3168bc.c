// FUN_0c3168bc @ 0xc3168bc  (thumb)

void FUN_0c3168bc(undefined4 param_1,undefined4 param_2,int param_3,undefined1 param_4)

{
  int iVar1;
  
  *(undefined1 *)(param_3 + 7) = param_4;
  iVar1 = FUN_0c315f84(param_3);
  if ((iVar1 != 0) && (*(int *)(iVar1 + 0x14) != 0)) {
    FUN_0c30f108(iVar1,param_3);
    FUN_0c315454(param_3);
    FUN_0c070790(*(undefined4 *)(iVar1 + 0x14));
    *(undefined4 *)(iVar1 + 0x14) = 0;
    *(ushort *)(iVar1 + 0x24) = *(ushort *)(iVar1 + 0x24) & 0xdfff;
    *(ushort *)(iVar1 + 0x50) = *(ushort *)(iVar1 + 0x50) | 0x20;
    FUN_0c314118(iVar1);
  }
  FUN_0c070790(param_3);
  return;
}


