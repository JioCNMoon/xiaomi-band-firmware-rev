// FUN_0c070020 @ 0xc070020  (thumb)

undefined4 FUN_0c070020(void)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  byte bVar4;
  undefined4 uVar5;
  
  iVar2 = FUN_0c064b8a(0x2c5d9eb1,0xc1,0);
  iVar3 = iVar2;
  if (iVar2 == 0) {
    iVar3 = FUN_0c064b8a(0x2c5d9eb1,0xf3,0);
  }
  bVar4 = 0;
  bVar1 = (bool)isCurrentModePrivileged();
  if (bVar1) {
    uVar5 = getBasePriority();
    bVar4 = (byte)uVar5;
  }
  bVar1 = (bool)isCurrentModePrivileged();
  if (bVar1) {
    setBasePriority(0x80);
  }
  FUN_0c498a60(0,&UNK_0c0f23ad,iVar3,0x80);
  FUN_0c4b1870(0,*(undefined1 *)(iVar2 + 4));
  FUN_0c4b17bc(0);
  *(undefined2 *)(iVar2 + 0x18) = 1;
  bVar1 = (bool)isCurrentModePrivileged();
  if (bVar1) {
    setBasePriority((uint)bVar4);
  }
  return 0;
}


