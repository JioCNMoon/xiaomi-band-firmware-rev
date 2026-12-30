// FUN_0c64ae4c @ 0xc64ae4c  (thumb)

void FUN_0c64ae4c(void)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  int iVar4;
  undefined1 auStack_a0 [8];
  undefined1 auStack_98 [132];
  uint uStack_14;
  
  iVar1 = FUN_0c6469fc();
  if (iVar1 == 0) {
    FUN_0c130d20(6,0x2cc140ac,0x2cb9da58,0x2cd4a614);
    return;
  }
  func_0x0c4c8980(auStack_98,0,0x88);
  uVar2 = FUN_0c6469d0();
  iVar1 = FUN_0c717318(uVar2,auStack_98);
  if (iVar1 == 0) {
    if (0xf < uStack_14 >> 0x18) {
      FUN_0c130d20(6,0x2cc140e8,0x2cb9da58,0x2cd4a614,uStack_14 >> 0x18);
      return;
    }
    uVar3 = FUN_0c6469d0();
    iVar1 = 0;
    iVar4 = iRam200df400;
    if (iRam200df400 != 0x200df3fc) {
      do {
        if (*(ushort *)(iVar4 + 0x54) == uVar3) {
          iVar1 = iVar4;
        }
        iVar4 = *(int *)(iVar4 + 4);
      } while (iVar4 != 0x200df3fc);
      if (iVar1 != 0) {
        FUN_0c2e9048(auStack_a0,iVar1 + 8);
        uVar2 = FUN_0c2e8f98(auStack_a0);
        FUN_0c130d20(6,0x2cc14104,0x2cb9da58,0x2cd4a614,uStack_14,uVar2);
        FUN_0c2efef0(uRam20126738,auStack_a0);
        return;
      }
    }
    return;
  }
  FUN_0c130d20(6,0x2cc140c4,0x2cb9da58,0x2cd4a614);
  return;
}


