// FUN_0c4edf50 @ 0xc4edf50  (thumb)

undefined4 FUN_0c4edf50(void)

{
  uint uVar1;
  undefined4 uVar2;
  uint uVar3;
  int iVar4;
  undefined2 auStack_1c8 [2];
  undefined4 uStack_1c4;
  undefined1 uStack_1c0;
  undefined1 uStack_1bf;
  undefined1 auStack_1b8 [416];
  
  uVar1 = (uint)bRam20116dba;
  uVar3 = (uint)bRam20116542;
  FUN_0c130d20(6,0x2cbbcab4,0x2cb7aa24,0x2cd2b254,uVar3,uVar1);
  if (cRam20116dbb == '\0') {
    if (bRam20116542 != 0) {
      iVar4 = (uint)bRam20116540 * 0x1b0 + 0x20115cd0;
      func_0x0c4c8db0(auStack_1c8,iVar4,0x1b0);
      func_0x0c4c8980(iVar4,0,0x1b0);
      uVar3 = bRam20116540 + 1;
      bRam20116542 = bRam20116542 - 1;
      bRam20116540 = (char)uVar3 -
                     (((byte)((ulonglong)uVar3 * 0xcccccccd >> 0x20) & 0xfc) + (char)(uVar3 / 5));
      uVar2 = 0x2cbbcad8;
      goto LAB_0c4ee00c;
    }
  }
  else if (bRam20116542 != 0) goto LAB_0c4edf8a;
  if (bRam20116dba == 0) {
LAB_0c4edf8a:
    FUN_0c130d20(3,0x2cbbcb28,0x2cb7aa24,0x2cd2b254,uVar3,uVar1);
    return 1;
  }
  uVar3 = (uint)bRam20116db8;
  func_0x0c4c8db0(auStack_1c8,uVar3 * 0x1b0 + 0x20116548,0x1b0);
  func_0x0c4c8980(uVar3 * 0x1b0 + 0x20116548,0,0x1b0);
  uVar3 = bRam20116db8 + 1;
  bRam20116dba = bRam20116dba - 1;
  bRam20116db8 = (char)uVar3 -
                 (((byte)((ulonglong)uVar3 * 0xcccccccd >> 0x20) & 0xfc) + (char)(uVar3 / 5));
  uVar2 = 0x2cbbcb00;
LAB_0c4ee00c:
  FUN_0c130d20(6,uVar2,0x2cb7aa24,0x2cd2b254,auStack_1c8[0],uVar1);
  FUN_0c4ee2c0(auStack_1c8[0],uStack_1c4,uStack_1c0,uStack_1bf,auStack_1b8);
  return 1;
}


