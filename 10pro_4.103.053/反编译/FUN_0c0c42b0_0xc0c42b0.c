// FUN_0c0c42b0 @ 0xc0c42b0  (thumb)

void FUN_0c0c42b0(int param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  
  if (param_2 == 0) {
    FUN_0c0c3a9c();
    FUN_0c0c3a7c(param_1,*(undefined1 *)
                          (*(int *)((uint)*(byte *)(param_1 + 0x200b8f06) * 4 + 0x200a8dfc) + 6));
    iVar1 = *(int *)(param_1 * 4 + 0x200b8ef8);
    if (iVar1 << 0x1a < 0) {
      uVar2 = 0xeb;
    }
    else {
      if (-1 < iVar1 << 0x1c) goto FUN_0c0c3a68;
      uVar2 = 0xbb;
    }
    if (param_1 == 0) {
      uVar3 = 4;
    }
    else {
      uVar3 = 2;
    }
    FUN_0c0c3b9c(param_1);
    FUN_0c0c39e4(param_1,uVar3);
    FUN_0c0c3ad4(param_1,uVar2,0);
    FUN_0c0c3b9c(param_1);
  }
  else {
    FUN_0c0c3ab8();
    FUN_0c0c3a7c(param_1,*(undefined1 *)
                          (*(int *)((uint)*(byte *)(param_1 + 0x200b8f06) * 4 + 0x200a8dfc) + 5));
  }
FUN_0c0c3a68:
  do {
  } while (*(int *)(*(int *)(param_1 * 4 + 0x200a3850) + 0xc) << 0x1f < 0);
  return;
}


