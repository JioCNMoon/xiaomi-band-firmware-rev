// triggerSize @ 0xc9ccc80  (FUN_0c3a2658)

void triggerSize(undefined4 param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  
  iVar1 = *(int *)(param_2 + 100);
  if (iVar1 != 0) {
    uVar4 = (uint)*(byte *)(param_2 + 0x5c);
    if (uVar4 != 0) {
      iVar2 = 0;
      do {
        if ((*(char *)(iVar1 + iVar2 * 0xc) != '\0') && (*(int *)(iVar1 + iVar2 * 0xc + 4) != 0)) {
          func_0x0c138ff8();
          uVar4 = (uint)*(byte *)(param_2 + 0x5c);
          iVar1 = *(int *)(param_2 + 100);
        }
        iVar2 = iVar2 + 1;
      } while (iVar2 < (int)uVar4);
    }
    func_0x0c138ff8(iVar1);
  }
  iVar1 = *(int *)(param_2 + 0x60);
  if (iVar1 != 0) {
    uVar4 = (uint)*(byte *)(param_2 + 0x5c);
    if (uVar4 != 0) {
      iVar2 = 0;
      do {
        func_0x0c9c0d0c(*(undefined4 *)(param_2 + 0x6c),*(undefined2 *)(iVar1 + iVar2 * 4),param_2,
                        uVar4,param_4);
        uVar4 = (uint)*(byte *)(param_2 + 0x5c);
        iVar2 = iVar2 + 1;
        iVar1 = *(int *)(param_2 + 0x60);
      } while (iVar2 < (int)uVar4);
    }
    func_0x0c138ff8();
  }
  if ((*(char *)(param_2 + 0x3c) != '\0') && (*(uint *)(param_2 + 0x40) != 0)) {
    func_0x0c9c0d0c(*(undefined4 *)(param_2 + 0x6c),*(uint *)(param_2 + 0x40) & 0xffff,param_2,
                    *(char *)(param_2 + 0x3c),param_4);
  }
  if (*(int *)(param_2 + 0x48) != 0) {
    func_0x0c7a0478();
    *(undefined4 *)(param_2 + 0x48) = 0;
  }
  if (*(int *)(param_2 + 0x44) != 0) {
    func_0x0c7a0398();
    *(undefined4 *)(param_2 + 0x44) = 0;
  }
  iVar1 = *(int *)(param_2 + 0x54);
  if (iVar1 != 0) {
    iVar2 = *(int *)(param_2 + 0x50);
    if (0 < iVar2) {
      iVar3 = 0;
      do {
        while (*(int *)(iVar1 + iVar3 * 4) == 0) {
          iVar3 = iVar3 + 1;
          if (iVar2 <= iVar3) goto LAB_0c9ccd2c;
        }
        func_0x0c138ff8();
        *(undefined4 *)(*(int *)(param_2 + 0x54) + iVar3 * 4) = 0;
        iVar2 = *(int *)(param_2 + 0x50);
        iVar3 = iVar3 + 1;
        iVar1 = *(int *)(param_2 + 0x54);
      } while (iVar3 < iVar2);
    }
LAB_0c9ccd2c:
    func_0x0c138ff8(iVar1);
    *(undefined4 *)(param_2 + 0x54) = 0;
  }
  *(undefined4 *)(param_2 + 0x4c) = 0;
  *(undefined4 *)(param_2 + 0x50) = 0;
  *(undefined4 *)(param_2 + 0x40) = 0;
  *(undefined1 *)(param_2 + 0x3c) = 0;
  return;
}


