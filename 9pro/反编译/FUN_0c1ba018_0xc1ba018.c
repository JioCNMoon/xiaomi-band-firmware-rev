//  @ 0xc1ba018  (thumb)

void FUN_0c1ba018(int *param_1)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  int *piStack_6c;
  undefined *puStack_68;
  undefined *puStack_60;
  undefined *puStack_5c;
  int iStack_4c;
  int iStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined2 uStack_2c;
  
  piVar3 = param_1 + 1;
  if ((int)((uint)*(byte *)((int)param_1 + 5) << 0x1c) < 0) {
    func_0x0c1c0ad4(param_1[9],3,uRam200bf388);
    iVar1 = watch_autowater(piVar3);
    if (iVar1 != 0) {
      if (*(char *)(*param_1 + 1) != '\x01') {
        return;
      }
      iVar1 = param_1[0x13];
      if (iVar1 == 0) {
        return;
      }
      *(byte *)(iVar1 + 0x14) = *(byte *)(iVar1 + 0x14) | 1;
      return;
    }
    param_1[9] = 0;
    param_1[10] = 0;
    param_1[0x11] = 0;
    param_1[0x12] = 0;
    *(byte *)((int)param_1 + 5) = *(byte *)((int)param_1 + 5) & 0xf7;
  }
  iVar1 = param_1[9];
  iVar4 = param_1[0xb];
  iRam200bf38c = iVar1;
  if ((*(char *)(*param_1 + 1) == '\x01') && (iVar2 = param_1[0x13], iVar2 != 0)) {
    *(byte *)(iVar2 + 0x14) = *(byte *)(iVar2 + 0x14) | 1;
  }
  if (iVar1 != 0) {
    func_0x0c1c0ad4(iVar1,8,uRam200bf388);
    iVar1 = watch_autowater(piVar3);
    if (iVar1 != 0) {
      return;
    }
    if (iVar4 == 0) {
      if (-1 < (int)((uint)*(byte *)((int)param_1 + 5) << 0x1f)) {
        func_0x0c1c0ad4(iRam200bf38c,4,uRam200bf388);
        iVar1 = watch_autowater(piVar3);
        if (iVar1 != 0) {
          return;
        }
      }
      func_0x0c1c0ad4(iRam200bf38c,7,uRam200bf388);
      iVar1 = watch_autowater(piVar3);
      if (iVar1 != 0) {
        return;
      }
    }
    param_1[0x11] = 0;
    param_1[0x12] = 0;
    param_1[9] = 0;
  }
  if (iVar4 != 0) {
    iVar1 = param_1[0x17];
    if ((iVar1 == 0) && ((*(byte *)(param_1 + 0x10) & 0xf) != 0)) {
      func_0x0c1d9218(&piStack_6c);
      uStack_40 = 0x400;
      uStack_44 = 0x400;
      puStack_68 = &UNK_0c23c3a5;
      puStack_60 = &UNK_0c238e99;
      puStack_5c = &UNK_0c238e99;
      uStack_2c = 0xffff;
      iRam200bf398 = iVar1;
      piStack_6c = param_1;
      iStack_4c = iVar1;
      iStack_48 = iVar1;
      iVar1 = func_0x0c1dbb58(&piStack_6c);
      param_1[0x17] = iVar1;
    }
    watch_autowater(piVar3);
  }
  return;
}


