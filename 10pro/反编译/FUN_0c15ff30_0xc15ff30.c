// FUN_0c15ff30 @ 0xc15ff30  (thumb)

void FUN_0c15ff30(char param_1)

{
  uint uVar1;
  undefined1 uVar2;
  int iVar3;
  uint uVar4;
  bool bVar5;
  
  uVar1 = (uint)(byte)(param_1 + 0x10);
  uVar4 = uVar1 - 0x10 & 0xff;
  iVar3 = (uVar1 - 0x10) * 0x1000000;
  bVar5 = -1 < iVar3;
  if (bVar5) {
    iVar3 = 0xa0;
  }
  uVar2 = (undefined1)iVar3;
  if (bVar5) {
    iVar3 = uVar4 + 0xe000e100;
    *(undefined1 *)(uVar4 + 0xe000e400) = uVar2;
  }
  else {
    uVar2 = 0xa0;
    iVar3 = -0x1fff12ec;
    uVar1 = uVar1 & 0xf;
  }
  if (!bVar5) {
    *(undefined1 *)(iVar3 + uVar1) = uVar2;
  }
  return;
}


