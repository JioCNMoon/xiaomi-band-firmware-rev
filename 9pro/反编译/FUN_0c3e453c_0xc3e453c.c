// FUN_0c3e453c @ 0xc3e453c  (thumb)

void FUN_0c3e453c(undefined4 param_1,char *param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined1 auStack_20 [16];
  
  if (*param_2 == '\n') {
    func_0x0c5119c4(auStack_20,*(undefined4 *)(param_2 + 0x10),*(undefined4 *)(param_2 + 4));
    iVar1 = func_0x0c512758(auStack_20,0x2c7cd844,0x200d6f08);
    if (iVar1 == 0) {
      return;
    }
    for (iVar1 = iRam200adc84; iVar1 != 0x200adc80; iVar1 = *(int *)(iVar1 + 4)) {
      if (((uRam200d6f08 & 0xff) << 8 | (uint)(uRam200d6f08 >> 8)) == *(uint *)(iVar1 + -8)) {
        iVar1 = FUN_0c3e4374(*(undefined4 *)(*(int *)(iVar1 + -4) + 0x28),0x200d6f08,0x150,
                             *(undefined4 *)(param_2 + 0xc));
        if (iVar1 == 0) {
          return;
        }
        break;
      }
    }
    uVar3 = 0x200d6f08;
    uVar2 = 0x2c7cd844;
  }
  else {
    if (*param_2 != '\v') {
      return;
    }
    func_0x0c5119c4(auStack_20,*(undefined4 *)(param_2 + 0x10),*(undefined4 *)(param_2 + 4));
    iVar1 = func_0x0c512758(auStack_20,0x2c644dbd,0x200d6e28);
    if (iVar1 == 0) {
      return;
    }
    for (iVar1 = iRam200adc84; iVar1 != 0x200adc80; iVar1 = *(int *)(iVar1 + 4)) {
      if ((bRam200d6e28 | 0x80000000) == *(uint *)(iVar1 + -8)) {
        iVar1 = FUN_0c3e43d4(*(undefined4 *)(*(int *)(iVar1 + -4) + 0x28),0x200d6e28,200);
        if (iVar1 == 0) {
          return;
        }
        break;
      }
    }
    uVar3 = 0x200d6e28;
    uVar2 = 0x2c644dbd;
  }
  func_0x0c5128a4(uVar2,uVar3);
  return;
}


