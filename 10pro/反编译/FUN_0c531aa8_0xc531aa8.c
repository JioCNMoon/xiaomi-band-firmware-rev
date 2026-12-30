// FUN_0c531aa8 @ 0xc531aa8  (thumb)

void FUN_0c531aa8(int param_1,int param_2)

{
  undefined4 *puVar1;
  undefined1 uVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  
  iVar3 = *(int *)(param_1 + 0x40);
  if (iVar3 == 0) {
    return;
  }
  if (*(int *)(param_1 + 0x54) == 0) {
    return;
  }
  if (*(int *)(param_1 + 0x50) == 0) {
    return;
  }
  iVar4 = param_1 + 0x44;
  if (param_2 < 0) {
    if (*(int *)(param_1 + 0x50) + -1 <= *(int *)(iVar3 + 4)) {
      return;
    }
LAB_0c531ad0:
    uVar5 = (param_2 * 100) / *(int *)(param_1 + 0x3c);
    if (99 < (int)((uVar5 ^ (int)uVar5 >> 0x1f) - ((int)uVar5 >> 0x1f))) {
      if ((int)uVar5 < 1) {
        uVar5 = 0xffffff9c;
      }
      else {
        uVar5 = 100;
      }
    }
    puVar1 = (undefined4 *)func_0x0c4c9050(iVar4);
    if (puVar1 == (undefined4 *)0x0) goto LAB_0c531b2a;
  }
  else {
    if (param_2 != 0) {
      if (*(int *)(iVar3 + 4) < 1) {
        return;
      }
      goto LAB_0c531ad0;
    }
    puVar1 = (undefined4 *)func_0x0c4c9050(iVar4);
    uVar5 = 0;
    if (puVar1 == (undefined4 *)0x0) {
      return;
    }
  }
  do {
    iVar3 = (int)*(short *)(puVar1 + 2) + uVar5;
    if (iVar3 < 0) {
      iVar3 = iVar3 + 0xe10;
    }
    func_0x0c4c7bf0(*puVar1,iVar3);
    puVar1 = (undefined4 *)func_0x0c4c8810(iVar4,puVar1);
  } while (puVar1 != (undefined4 *)0x0);
  if (param_2 == 0) {
    return;
  }
LAB_0c531b2a:
  if (param_2 < 1) {
    uVar2 = 4;
  }
  else {
    uVar2 = 8;
  }
  *(undefined1 *)(param_1 + 0x38) = uVar2;
  return;
}


