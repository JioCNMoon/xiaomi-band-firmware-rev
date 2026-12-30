// FUN_0c246d30 @ 0xc246d30  (thumb)

void FUN_0c246d30(int param_1)

{
  int iVar1;
  undefined1 auStack_3c [6];
  undefined2 uStack_36;
  undefined *puStack_28;
  undefined *puStack_1c;
  
  if (cRam200cc544 != '\0') {
    iVar1 = *(int *)(param_1 + 0xc);
    cRam200cc544 = '\0';
    func_0x0c4349c0(auStack_3c,0,0x2c);
    uStack_36 = (undefined2)*(undefined4 *)(iVar1 * 0x1c + iRam200ccaf8 + 0xc);
    puStack_28 = &UNK_0c43b139;
    puStack_1c = &UNK_0c43b1dd;
    FUN_0c3ca850(auStack_3c);
  }
  return;
}


