// FUN_0c80c3fa @ 0xc80c3fa  (thumb)

undefined4 FUN_0c80c3fa(int param_1)

{
  int iVar1;
  undefined1 auStack_3c [4];
  undefined4 uStack_38;
  undefined4 uStack_30;
  
  iVar1 = *(int *)(param_1 + 0x44);
  if (iVar1 != 0) {
    func_0x0c596e18(auStack_3c,0,0x2c);
    uStack_30 = *(undefined4 *)(iVar1 + 0xc);
    uStack_38 = 0x3c0001;
    (*pcRam200eae94)(auStack_3c);
    return 1;
  }
  return 0;
}


