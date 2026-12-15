// FUN_0c80e08a @ 0xc80e08a  (thumb)

undefined4 FUN_0c80e08a(int param_1)

{
  int iVar1;
  undefined1 auStack_3c [4];
  undefined4 uStack_38;
  undefined4 uStack_30;
  
  iVar1 = *(int *)(param_1 + 0x44);
  if (iVar1 != 0) {
    func_0x0c596e18(auStack_3c,0,0x2c);
    uStack_30 = *(undefined4 *)(iVar1 + 0x10);
    uStack_38 = 0x3c0001;
    (*pcRam200eae94)(auStack_3c);
    return 1;
  }
  return 0;
}


