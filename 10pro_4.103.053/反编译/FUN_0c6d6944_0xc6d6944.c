// FUN_0c6d6944 @ 0xc6d6944  (thumb)

void FUN_0c6d6944(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  ushort *puVar4;
  
  FUN_0c6d5dcc(*(undefined4 *)(param_1 + 0x5c),param_1,param_3,param_4,param_4);
  if (*(int *)(param_1 + 0x180) != 0) {
    FUN_0c8ee614();
    *(undefined4 *)(param_1 + 0x180) = 0;
  }
  if (*(int *)(param_1 + 0x184) != 0) {
    FUN_0c8ee614();
    *(undefined4 *)(param_1 + 0x184) = 0;
  }
  if (*(int *)(param_1 + 0x188) != 0) {
    FUN_0c8ee614();
    *(undefined4 *)(param_1 + 0x188) = 0;
  }
  func_0x0c5973e8(param_1 + 0x60);
  func_0x0c5973e8(param_1 + 0x80);
  func_0x0c5973e8(param_1 + 0xa0);
  func_0x0c5973e8(param_1 + 0xc0);
  func_0x0c5973e8(param_1 + 0xe0);
  func_0x0c5973e8(param_1 + 0x100);
  func_0x0c5973e8(param_1 + 0x120);
  func_0x0c5973e8(param_1 + 0x140);
  if (*(int *)(param_1 + 0x174) != 0) {
    FUN_0c280a18();
    FUN_0c278508(*(undefined4 *)(param_1 + 0x174),0xc6d5ff1);
    *(undefined4 *)(param_1 + 0x174) = 0;
  }
  if (*(int *)(param_1 + 0x178) != 0) {
    FUN_0c280a18();
    FUN_0c278508(*(undefined4 *)(param_1 + 0x178),0xc6d5ff1);
    *(undefined4 *)(param_1 + 0x178) = 0;
  }
  if (*(int *)(param_1 + 0x17c) != 0) {
    FUN_0c280a18();
    FUN_0c278508(*(undefined4 *)(param_1 + 0x17c),0xc6d5ff1);
    *(undefined4 *)(param_1 + 0x17c) = 0;
  }
  puVar4 = *(ushort **)(param_1 + 0x160);
  if (puVar4 != (ushort *)0x0) {
    iVar1 = *(int *)(puVar4 + 2);
    if (iVar1 != 0) {
      if (*puVar4 != 0) {
        iVar2 = 0;
        do {
          FUN_0ca57f88(*(undefined4 *)(iVar1 + iVar2 * 0x18 + 0x10));
          iVar2 = iVar2 + 1;
          iVar1 = *(int *)(puVar4 + 2);
        } while (iVar2 < (int)(uint)*puVar4);
      }
      FUN_0ca57f88();
    }
    FUN_0ca57f88(puVar4);
    *(undefined4 *)(param_1 + 0x160) = 0;
  }
  iVar1 = *(int *)(param_1 + 0x164);
  if (iVar1 != 0) {
    iVar2 = *(int *)(iVar1 + 0xc);
    if (iVar2 != 0) {
      if (*(short *)(iVar1 + 8) != 0) {
        iVar3 = 0;
        do {
          FUN_0ca57f88(*(undefined4 *)(iVar2 + iVar3 * 0x20 + 8));
          iVar3 = iVar3 + 1;
          iVar2 = *(int *)(iVar1 + 0xc);
        } while (iVar3 < (int)(uint)*(ushort *)(iVar1 + 8));
      }
      FUN_0ca57f88();
    }
    FUN_0ca57f88(iVar1);
    *(undefined4 *)(param_1 + 0x164) = 0;
  }
  return;
}


