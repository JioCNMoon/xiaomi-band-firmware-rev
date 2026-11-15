// FUN_0c43fe54 @ 0xc43fe54  (FUN_0c3a2658)

void FUN_0c43fe54(void)

{
  undefined4 uVar1;
  int iVar2;
  
  func_0x0c130d20(4,0x2cb95e50,0x2cb7416c,0x2cd1ea30);
  iVar2 = iRam2010fcc8;
  if (*(int *)(iRam2010fcc8 + 0x1c) == 0) {
    uVar1 = func_0x0c9a7244(*(undefined4 *)(iRam2010fcc8 + 0x28));
    *(undefined4 *)(iVar2 + 0x1c) = uVar1;
    func_0x0c440a08();
    func_0x0c4c91b0(*(undefined4 *)(iVar2 + 0x1c),0x10);
    func_0x0c4c8960(*(undefined4 *)(iVar2 + 0x1c),1);
  }
  else {
    func_0x0c130d20(4,0x2cb95d6c,0x2cb7416c,0x2cd1ea20);
  }
  if (*(int *)(iRam2010fcc8 + 0x1c) != 0) {
    func_0x0c4c91b0(*(int *)(iRam2010fcc8 + 0x1c),1);
  }
  func_0x0c4c8960(*(undefined4 *)(iRam2010fcc8 + 0x24),1);
  func_0x0c4c91b0(*(undefined4 *)(iRam2010fcc8 + 0x24),0x10);
  iVar2 = *(int *)(iRam2010fcc8 + 0x3c);
  if (iVar2 != 0) {
    *(ushort *)(iVar2 + 0x18) = *(ushort *)(iVar2 + 0x18) & 0xfe7f | 0x80;
  }
  return;
}


