// FUN_0c3e79d8 @ 0xc3e79d8  (thumb)

undefined4 FUN_0c3e79d8(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  
  iVar1 = FUN_0c3e7720(param_1,1,param_3,param_4,param_4);
  if (*(int *)(iVar1 + 0x30) != 0) {
    if (-1 < (int)((uint)*(byte *)(iVar1 + 0x3c) << 0x1b)) {
      FUN_0c1d8498();
    }
    *(undefined4 *)(iVar1 + 0x30) = 0;
    *(byte *)(iVar1 + 0x3c) = *(byte *)(iVar1 + 0x3c) & 0xef;
    *(undefined2 *)(iVar1 + 0x34) = 0;
    FUN_0c1bb38a(iVar1);
    if (*(int *)(iVar1 + 0x24) != 0) {
      FUN_0c1bb38a();
    }
  }
  return 0;
}


