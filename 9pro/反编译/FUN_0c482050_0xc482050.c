// FUN_0c482050 @ 0xc482050  (thumb)

void FUN_0c482050(int *param_1)

{
  uint uVar1;
  int iVar2;
  
  if (param_1[0xb] == 0) {
    if (-1 < (int)((uint)*(byte *)((int)param_1 + 5) << 0x1f)) {
      uVar1 = min_label(param_1[0x11]);
      if (*(ushort *)(*param_1 + 0x1c) < uVar1) {
        FUN_0c1c0ad4(uRam200bf38c,5,param_1);
        iVar2 = watch_autowater(param_1 + 1);
        if (iVar2 != 0) {
          return;
        }
        *(byte *)((int)param_1 + 5) = *(byte *)((int)param_1 + 5) | 1;
        iVar2 = FUN_0c0e10b8();
        param_1[0x12] = iVar2;
        if ((*(char *)(*param_1 + 1) == '\x01') &&
           ((undefined4 *)param_1[0x13] != (undefined4 *)0x0)) {
          *(undefined4 *)param_1[0x13] = 100;
        }
      }
      if (param_1[0xb] != 0) {
        return;
      }
      if (-1 < (int)((uint)*(byte *)((int)param_1 + 5) << 0x1f)) {
        return;
      }
    }
    uVar1 = min_label(param_1[0x12]);
    if (*(ushort *)(*param_1 + 0x1e) < uVar1) {
      FUN_0c1c0ad4(uRam200bf38c,6,param_1);
      iVar2 = watch_autowater(param_1 + 1);
      if (iVar2 == 0) {
        iVar2 = FUN_0c0e10b8();
        param_1[0x12] = iVar2;
      }
    }
  }
  return;
}


