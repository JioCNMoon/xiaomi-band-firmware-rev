// animationIterationCount @ 0xc34c826  (thumb)

void animationIterationCount(int param_1)

{
  byte bVar1;
  int iVar2;
  ushort uVar3;
  
  iVar2 = *(int *)(param_1 + 0x20);
  if (iVar2 == 0) {
LAB_0c34c874:
    *(undefined1 *)(param_1 + 0x12) = 5;
  }
  else {
    bVar1 = *(byte *)(param_1 + 0x11);
    uVar3 = *(short *)(param_1 + 0x1c) - 1;
    if (uVar3 < 0xfffe) {
      if ((1 < *(byte *)(iVar2 + 0x13) - 2) || (bVar1 == 0)) {
        *(ushort *)(param_1 + 0x1c) = uVar3;
        goto LAB_0c34c864;
      }
    }
    else {
LAB_0c34c864:
      if ((*(short *)(param_1 + 0x1c) == 0) && ((bVar1 != 0 || (1 < *(byte *)(iVar2 + 0x13) - 2))))
      goto LAB_0c34c874;
    }
    *(int *)(param_1 + 0x18) = -*(int *)(iVar2 + 0x1c);
    *(byte *)(param_1 + 0x11) = bVar1 ^ 1;
    *(undefined4 *)(param_1 + 0x24) = 0;
    if (*(byte *)(iVar2 + 0x13) - 2 < 2) {
      FUN_0c34c7c8();
    }
  }
  return;
}


