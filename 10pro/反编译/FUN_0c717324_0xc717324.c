// FUN_0c717324 @ 0xc717324  (thumb)

int FUN_0c717324(int param_1)

{
  ushort uVar1;
  int iVar2;
  ushort auStack_12 [3];
  
  uVar1 = *(ushort *)(param_1 + 0x10);
  auStack_12[0] = uVar1 & 0xf0;
  if (auStack_12[0] == 0x10) {
    if ((uVar1 & 0xf) != 0) {
      return 0;
    }
    iVar2 = FUN_0c724bf4();
    uVar1 = *(ushort *)(param_1 + 0x10);
    auStack_12[0] = uVar1 & 0xf0;
  }
  else {
    iVar2 = 0;
  }
  if ((uVar1 & 0xf0) == 0) {
    if ((uVar1 & 0xb) == 0) {
      FUN_0c641c38(*(undefined2 *)(param_1 + 0xe),auStack_12);
      uVar1 = *(ushort *)(param_1 + 0x10);
      if (0x1f1 < auStack_12[0]) {
        auStack_12[0] = 0x1f2;
      }
      auStack_12[0] = auStack_12[0] - 3;
    }
    if ((uVar1 & 0xf) == 2) {
      auStack_12[0] = 0x3de;
    }
    else if ((uVar1 & 0xf) == 1) {
      auStack_12[0] = 0x5da;
    }
    iVar2 = FUN_0c7167f4(*(undefined2 *)(param_1 + 0xe),&UNK_0c7d6a71,&UNK_0c7d6e6d,auStack_12[0]);
    if (((iVar2 == 0) && ((*(ushort *)(param_1 + 0x10) & 0xf) == 1)) &&
       (iVar2 = FUN_0c7167b8(*(undefined2 *)(param_1 + 0xe),&UNK_0c7d6b6d),
       *(int *)(param_1 + 0x16c) == 0)) {
      FUN_0c641d6c(param_1 + 0x16c,&UNK_0c7d6bb9);
    }
  }
  return iVar2;
}


