// notify_disk_space_insufficient @ 0xc3b2efc  (FUN_0c3a2658)

int notify_disk_space_insufficient(void)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined1 auStack_50 [4];
  undefined4 uStack_4c;
  undefined1 auStack_44 [12];
  int iStack_38;
  int iStack_34;
  int iStack_30;
  
  iVar2 = func_0x0c110a98(0x2cb7281c,1);
  if (-1 < iVar2) {
    bVar1 = false;
    uVar4 = 0;
    while (iVar3 = func_0x0c11129c(iVar2,auStack_50,0xc), 0 < iVar3) {
      if (iVar3 != 0xc) {
        func_0x0c0f9e48(iVar2);
        return 0;
      }
      bVar1 = true;
      uVar4 = uStack_4c;
    }
    func_0x0c0f9e48(iVar2);
    if (bVar1) {
      uStack_54 = 0;
      uStack_58 = uVar4;
      func_0x0c1349ac(&uStack_58,auStack_44);
      return (iStack_30 + 0x76c) * 10000 + iStack_34 * 100 + 100 + iStack_38;
    }
  }
  return 0;
}


