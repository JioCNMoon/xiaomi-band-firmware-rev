// set_item_size @ 0xc1c09bc  (thumb)

uint set_item_size(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int *piVar1;
  uint uVar2;
  code *pcVar3;
  int iVar4;
  
  if (piRam200bf388 != (int *)0x0) {
    pcVar3 = *(code **)(*piRam200bf388 + 8);
    if (pcVar3 != (code *)0x0) {
      (*pcVar3)(piRam200bf388,param_1,param_3,pcVar3,param_4);
    }
    if ((int)((uint)*(byte *)(param_1 + 0x18) << 0x1e) < 0) {
      return 1;
    }
    if ((int)((uint)*(byte *)(param_1 + 0x18) << 0x1f) < 0) {
      return 0;
    }
  }
  piVar1 = (int *)func_0x0c4746e0(*(undefined4 *)(*(int *)(param_1 + 4) + 8),0);
  iVar4 = 0;
  while (piVar1 != (int *)0x0) {
    if (((*piVar1 != 0) && ((char)piVar1[2] < '\0')) &&
       ((*(byte *)(piVar1 + 2) == 0x80 || ((*(byte *)(piVar1 + 2) & 0x7f) == *(byte *)(param_1 + 8))
        ))) {
      *(int *)(param_1 + 0xc) = piVar1[1];
      (*(code *)*piVar1)(param_1);
      if ((int)((uint)*(byte *)(param_1 + 0x18) << 0x1e) < 0) {
        return 1;
      }
      if ((int)((uint)*(byte *)(param_1 + 0x18) << 0x1f) < 0) {
        return 0;
      }
    }
    iVar4 = iVar4 + 1;
    piVar1 = (int *)func_0x0c4746e0(*(undefined4 *)(*(int *)(param_1 + 4) + 8),iVar4);
  }
  uVar2 = FUN_0c1c098c(0,param_1);
  iVar4 = 0;
  if (uVar2 == 0) {
    return 0;
  }
  while (piVar1 = (int *)func_0x0c4746e0(*(undefined4 *)(*(int *)(param_1 + 4) + 8),iVar4),
        piVar1 != (int *)0x0) {
    if (uVar2 != 1) {
      return uVar2;
    }
    if (((*piVar1 != 0) && (-1 < (char)piVar1[2])) &&
       (((char)piVar1[2] == '\0' || (*(char *)(param_1 + 8) == (char)piVar1[2])))) {
      *(int *)(param_1 + 0xc) = piVar1[1];
      (*(code *)*piVar1)(param_1);
      if ((int)((uint)*(byte *)(param_1 + 0x18) << 0x1e) < 0) {
        return 1;
      }
      if ((int)((uint)*(byte *)(param_1 + 0x18) << 0x1f) < 0) {
        return 0;
      }
    }
    iVar4 = iVar4 + 1;
  }
  if (uVar2 != 1) {
    return uVar2;
  }
  iVar4 = *(int *)(*(int *)(param_1 + 4) + 4);
  if ((iVar4 != 0) && (-1 < (int)((uint)*(byte *)(param_1 + 0x18) << 0x1d))) {
    if (1 < *(byte *)(param_1 + 8) - 0x25) {
      if (-1 < *(int *)(*(int *)(param_1 + 4) + 0x1c) << 0x11) {
        return 1;
      }
      uVar2 = *(byte *)(param_1 + 8) - 0x11 & 0xff;
      if ((uVar2 < 0x1e) && ((int)((0x2c3c4ffdU >> uVar2) << 0x1f) < 0)) {
        return 1;
      }
    }
    *(int *)(param_1 + 4) = iVar4;
    iVar4 = set_item_size(param_1);
    return (uint)(iVar4 == 1);
  }
  return 1;
}


