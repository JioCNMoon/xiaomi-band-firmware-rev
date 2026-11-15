// FUN_0c9e5c70 @ 0xc9e5c70  (FUN_0c3a2658)

void FUN_0c9e5c70(undefined4 param_1,char *param_2)

{
  int iVar1;
  undefined1 auStack_20 [16];
  
  if (*param_2 == '\n') {
    func_0x0c70ddb8(auStack_20,*(undefined4 *)(param_2 + 0x10),*(undefined4 *)(param_2 + 4));
    iVar1 = func_0x0c70eb1c(auStack_20,0x2cd9a76c,0x20140b98);
    if (iVar1 != 0) {
      for (iVar1 = iRam200eb93c; iVar1 != 0x200eb938; iVar1 = *(int *)(iVar1 + 4)) {
        if (((uRam20140b98 & 0xff) << 8 | (uint)(uRam20140b98 >> 8)) == *(uint *)(iVar1 + -8)) {
          iVar1 = func_0x0c9e55b4(*(undefined4 *)(*(int *)(iVar1 + -4) + 0x28),0x20140b98,0x150,
                                  *(undefined4 *)(param_2 + 0xc));
          if (iVar1 == 0) {
            return;
          }
          break;
        }
      }
      func_0x0c70ec84(0x2cd9a76c,0x20140b98);
    }
  }
  else if (*param_2 == '\v') {
    func_0x0c70ddb8(auStack_20,*(undefined4 *)(param_2 + 0x10),*(undefined4 *)(param_2 + 4));
    iVar1 = func_0x0c70eb1c(auStack_20,0x2cdc3e04,0x20140af0);
    if (iVar1 != 0) {
      for (iVar1 = iRam200eb93c; iVar1 != 0x200eb938; iVar1 = *(int *)(iVar1 + 4)) {
        if ((bRam20140af0 | 0x80000000) == *(uint *)(iVar1 + -8)) {
          iVar1 = func_0x0c9e5614(*(undefined4 *)(*(int *)(iVar1 + -4) + 0x28),0x20140af0,0xa4);
          if (iVar1 == 0) {
            return;
          }
          break;
        }
      }
      func_0x0c70ec84(0x2cdc3e04,0x20140af0);
    }
  }
  return;
}


