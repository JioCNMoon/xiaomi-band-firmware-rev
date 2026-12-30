// FUN_0c4420c2 @ 0xc4420c2  (thumb)

uint FUN_0c4420c2(int param_1)

{
  byte bVar1;
  uint uVar2;
  int iVar3;
  
  uVar2 = *(uint *)(*(int *)(param_1 + 0x18) + 0x8c);
  if (uVar2 != 0) {
    iVar3 = *(int *)(uVar2 + 8);
    if (*(int *)(uVar2 + 0xc) == -1) {
      uVar2 = FUN_0c14b124(*(undefined2 *)(iVar3 + 6));
      if (uVar2 != 0) {
        iVar3 = *(int *)(iVar3 + 0x28);
        bVar1 = *(byte *)(iVar3 + 0x1a);
        uVar2 = bVar1 & 4;
        if ((bVar1 & 4) != 0) {
          uVar2 = FUN_0c14ae6c(param_1,*(undefined4 *)(iVar3 + 0x48));
        }
      }
    }
    else {
      uVar2 = 0;
    }
  }
  return uVar2;
}


