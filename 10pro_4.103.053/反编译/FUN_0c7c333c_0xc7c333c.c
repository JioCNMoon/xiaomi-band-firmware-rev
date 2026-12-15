// FUN_0c7c333c @ 0xc7c333c  (thumb)

void FUN_0c7c333c(int param_1)

{
  int iVar1;
  undefined1 auStack_34 [6];
  undefined2 uStack_2e;
  undefined1 uStack_2c;
  undefined *puStack_20;
  undefined *puStack_14;
  
  iVar1 = *(int *)(param_1 + 0x48);
  if ((iVar1 != 0) && (*(char *)(iVar1 + 0x2c) != '\0')) {
    *(undefined1 *)(iVar1 + 0x2c) = 0;
    return;
  }
  func_0x0c596e18(auStack_34,0,0x2c);
  uStack_2e = 0xf;
  uStack_2c = 2;
  puStack_20 = &UNK_0c871e81;
  puStack_14 = &UNK_0c871f11;
  (*pcRam200eae94)(auStack_34);
  return;
}


