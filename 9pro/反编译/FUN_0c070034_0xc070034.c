// FUN_0c070034 @ 0xc070034  (thumb)

undefined4 FUN_0c070034(int param_1)

{
  bool bVar1;
  int iVar2;
  byte bVar3;
  undefined4 uVar4;
  
  iVar2 = param_1;
  if (param_1 == 0) {
    iVar2 = FUN_0c064b8a(0x2c5d9eb1,0xf3,0);
  }
  bVar3 = 0;
  bVar1 = (bool)isCurrentModePrivileged();
  if (bVar1) {
    uVar4 = getBasePriority();
    bVar3 = (byte)uVar4;
  }
  bVar1 = (bool)isCurrentModePrivileged();
  if (bVar1) {
    setBasePriority(0x80);
  }
  FUN_0c498a60(0,&UNK_0c0f23ad,iVar2,0x80);
  FUN_0c4b1870(0,*(undefined1 *)(param_1 + 4));
  FUN_0c4b17bc(0);
  *(undefined2 *)(param_1 + 0x18) = 1;
  bVar1 = (bool)isCurrentModePrivileged();
  if (bVar1) {
    setBasePriority((uint)bVar3);
  }
  return 0;
}


