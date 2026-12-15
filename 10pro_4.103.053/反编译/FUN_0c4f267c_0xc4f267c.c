// FUN_0c4f267c @ 0xc4f267c  (thumb)

void FUN_0c4f267c(int param_1)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  
  iVar1 = FUN_0c4c476c(*(undefined4 *)(param_1 + 0xc));
  iVar4 = *(int *)(iVar1 + 0x14);
  if (iVar4 == 0) {
    *(undefined1 *)(iVar1 + 0x18) = 1;
  }
  else {
    iVar3 = *(int *)(iVar1 + 4);
    uVar2 = (iVar4 + *(int *)(iVar1 + 0x10)) - 1;
    iVar5 = *(int *)(iVar1 + 8);
    *(undefined1 *)(iVar1 + 0x18) =
         *(undefined1 *)(*(int *)(iVar3 + (uVar2 >> 0xc) * 4) + (uVar2 & 0xfff));
    *(int *)(iVar1 + 0x14) = iVar4 + -1;
    if (iVar5 == iVar3) {
      iVar3 = 0;
    }
    else {
      iVar3 = (iVar5 - iVar3 >> 2) * 0x1000 + -1;
    }
    if (0x1fff < (uint)(iVar3 - (iVar4 + -1 + *(int *)(iVar1 + 0x10)))) {
      FUN_0c9c1eac(*(undefined4 *)(iVar5 + -4),0x1000);
      *(int *)(iVar1 + 8) = *(int *)(iVar1 + 8) + -4;
      return;
    }
  }
  return;
}


