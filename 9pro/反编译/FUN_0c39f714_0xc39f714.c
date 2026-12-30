// FUN_0c39f714 @ 0xc39f714  (thumb)

void FUN_0c39f714(int param_1)

{
  short sVar1;
  int iVar2;
  undefined1 auStack_24 [4];
  undefined1 auStack_20 [20];
  
  if (*(int *)(param_1 + 0x1c) != 0) {
    sVar1 = FUN_0c38f1c4();
    *(byte *)(param_1 + 0x20) = *(byte *)(param_1 + 0x20) | 2;
    if (*(short *)(param_1 + 0x18) != sVar1) {
      if ((int)((uint)*(byte *)(param_1 + 0xc) << 0x1f) < 0) {
        iVar2 = *(int *)(param_1 + 0x14);
      }
      else {
        iVar2 = param_1 + 0xd;
      }
      FUN_0c468c9a(auStack_24,iVar2,sVar1,*(undefined2 *)(param_1 + 0x1a));
      FUN_0c39f5fe(param_1,auStack_24);
      FUN_0c0761d8(auStack_20);
    }
  }
  return;
}


