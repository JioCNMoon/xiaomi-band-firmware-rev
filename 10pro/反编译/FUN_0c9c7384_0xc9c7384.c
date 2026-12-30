// FUN_0c9c7384 @ 0xc9c7384  (thumb)

void FUN_0c9c7384(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined1 auStack_44 [6];
  undefined2 uStack_3e;
  undefined1 uStack_3c;
  undefined4 uStack_34;
  undefined *puStack_30;
  undefined *puStack_24;
  
  iVar4 = *(int *)(param_1 + 8);
  if (iVar4 == 0) {
    return;
  }
  func_0x0ca00c08(auStack_44,0,0x2c);
  iVar3 = 0;
  puStack_30 = &UNK_0ca46249;
  uStack_3c = 9;
  puStack_24 = &UNK_0ca462d9;
  do {
    iVar2 = func_0x0ca00a48(iVar4,*(undefined4 *)(iVar3 * 8 + 0x2cdbd838));
    iVar1 = iVar3 * 8;
    iVar3 = iVar3 + 1;
    if (iVar2 == 0) {
      iVar3 = *(int *)(iVar1 + 0x2cdbd83c);
      if (iVar3 != 0xffff) {
        uStack_3e = (undefined2)iVar3;
        (*pcRam200eb6e8)(auStack_44);
        return;
      }
      break;
    }
  } while (iVar3 != 0x27);
  iVar3 = func_0x0ca00a48(iVar4,0x2cc8ee0c);
  if (iVar3 == 0) {
    uStack_34 = 0x2cb9c350;
    (*pcRam200eb6e8)(auStack_44);
    return;
  }
  FUN_0c130d20(3,0x2ccb2468,0x2cb8991c,0x2cdbd82c,iVar4);
  return;
}


