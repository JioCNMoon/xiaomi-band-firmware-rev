// FUN_0c7f4500 @ 0xc7f4500  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c7f4500(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int *piVar4;
  undefined1 auStack_24 [4];
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  int iStack_14;
  
  iVar1 = *(int *)(param_1 + 8);
  piVar4 = *(int **)(*(int *)(param_1 + 4) + 0x28);
  if (piVar4 == (int *)0x0) {
    if (iVar1 != 0) {
      FUN_0c688864(iVar1,0xc);
    }
  }
  else {
    if ((int)((uint)*(byte *)(param_1 + 0xc) << 0x1f) < 0) {
      iVar3 = *(int *)(param_1 + 0x14);
    }
    else {
      iVar3 = param_1 + 0xd;
    }
    *(int *)(iVar1 + 8) = iVar3;
    uVar2 = _FUN_0c7f4594;
    if (*(char *)(param_1 + 0x18) == '\x04') {
      uVar2 = 0x2cc991fc;
    }
    uStack_1c = 0;
    uStack_18 = 0;
    iStack_14 = 0;
    FUN_0c15d974(&uStack_1c,uVar2);
    auStack_24[0] = *(undefined1 *)(param_1 + 0x18);
    uStack_20 = *(undefined4 *)(param_1 + 8);
    iVar1 = iStack_14;
    if (-1 < (int)(uStack_1c << 0x1f)) {
      iVar1 = (int)&uStack_1c + 1;
    }
    (**(code **)(*piVar4 + 0xac))(piVar4,iVar1,auStack_24);
    if (*(int *)(param_1 + 8) != 0) {
      FUN_0c688864(*(int *)(param_1 + 8),0xc);
    }
    if ((int)(uStack_1c << 0x1f) < 0) {
      FUN_0c688864(iStack_14,uStack_1c & 0xfffffffe);
      return;
    }
  }
  return;
}


