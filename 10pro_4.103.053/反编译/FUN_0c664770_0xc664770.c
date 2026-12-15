// FUN_0c664770 @ 0xc664770  (thumb)

void FUN_0c664770(void)

{
  int iVar1;
  undefined1 auStack_3c [4];
  undefined4 uStack_38;
  uint uStack_30;
  
  iVar1 = func_0x0c597408();
  if ((iVar1 != 0) && (*(undefined4 **)(iVar1 + 8) != (undefined4 *)0x0)) {
    iVar1 = func_0x0c595db0(**(undefined4 **)(iVar1 + 8));
    if (iVar1 != 0) {
      FUN_0ca4ef40(6,0,0x2cc59c68,0x2cc59350,0x2cdcbc84,*(undefined1 *)(iVar1 + 0xd));
      func_0x0c596e18(auStack_3c,0,0x2c);
      uStack_30 = (uint)*(byte *)(iVar1 + 0xd);
      uStack_38 = 0x40002;
      (*pcRam200eae94)(auStack_3c);
    }
    return;
  }
  FUN_0ca4ef40(3,0,0x2cc59c3c,0x2cc59350,0x2cdcbc84);
  return;
}


