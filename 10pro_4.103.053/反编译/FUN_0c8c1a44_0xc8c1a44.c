// FUN_0c8c1a44 @ 0xc8c1a44  (thumb)

void FUN_0c8c1a44(int param_1)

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
  func_0x0c596e18(auStack_44,0,0x2c);
  iVar3 = 0;
  puStack_30 = &UNK_0c871e81;
  uStack_3c = 9;
  puStack_24 = &UNK_0c871f11;
  do {
    iVar2 = func_0x0c597140(iVar4,*(undefined4 *)(iVar3 * 8 + 0x2cdfe2e8));
    iVar1 = iVar3 * 8;
    iVar3 = iVar3 + 1;
    if (iVar2 == 0) {
      iVar3 = *(int *)(iVar1 + 0x2cdfe2ec);
      if (iVar3 != 0xffff) {
        uStack_3e = (undefined2)iVar3;
        (*pcRam200eae98)(auStack_44);
        return;
      }
      break;
    }
  } while (iVar3 != 0x27);
  iVar3 = func_0x0c597140(iVar4,0x2cc1de14);
  if (iVar3 != 0) {
    FUN_0ca4ef40(3,0,0x2ccc9af4,0x2cc66bd0,0x2cdfd770,iVar4);
    return;
  }
  uStack_34 = 0x2cc76600;
  (*pcRam200eae98)(auStack_44);
  return;
}


