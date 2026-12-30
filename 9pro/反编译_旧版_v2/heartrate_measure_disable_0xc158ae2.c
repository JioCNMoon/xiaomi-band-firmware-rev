// heartrate_measure_disable @ 0xc158ae2  (thumb)

int heartrate_measure_disable(undefined4 param_1,int param_2)

{
  int iVar1;
  int iVar2;
  
  iVar2 = *(int *)(param_2 + 0xa0);
  if ((iVar2 < 0) && (iVar2 = show_main_list(), -1 < iVar2)) {
    *(int *)(param_2 + 0xa0) = iVar2;
    iVar1 = *(int *)(param_2 + 0x74) + iVar2 * 0x10;
    *(byte *)(iVar1 + 0xc) = *(byte *)(iVar1 + 0xc) & 0x87 | 0x20;
    if ((int)((uint)*(byte *)(param_2 + 0x6e) << 0x1f) < 0) {
      iVar1 = *(int *)(param_2 + 0x74) + iVar2 * 0x10;
      *(byte *)(iVar1 + 0xc) = *(byte *)(iVar1 + 0xc) | 1;
    }
  }
  return iVar2;
}


