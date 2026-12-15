// FUN_0c80e080 @ 0xc80e080  (thumb)

undefined4 FUN_0c80e080(int param_1,int param_2)

{
  int iVar1;
  undefined1 auStack_3c [4];
  undefined4 uStack_38;
  undefined4 uStack_30;
  
  if (*(char *)(param_2 + 8) != 'K') {
    return 0;
  }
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


