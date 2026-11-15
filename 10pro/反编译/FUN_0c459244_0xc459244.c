// FUN_0c459244 @ 0xc459244  (FUN_0c3a2658)

void FUN_0c459244(int param_1)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  
  if (param_1 - 2U < 5) {
    func_0x0c130d20(6,0x2cb9a910,0x2cb9adb8,0x2cd204d8);
    return;
  }
  func_0x0c130d20(6,0x2cb9a8dc,0x2cb9adb8,0x2cd204b8,3);
  func_0x0c9a93e4(1,6,0);
  func_0x0c9a93e4(2,6,0);
  func_0x0c9a93e4(4,6,0);
  iVar1 = func_0x0c31ae94(0x2cb72514,0);
  iVar3 = iRam201103a8;
  if (iVar1 != 0) {
    return;
  }
  uVar2 = (uint)bRam201103ad;
  iVar1 = iRam201103a8 + uVar2 * 0xd0;
  *(undefined1 *)(iVar1 + 1) = 1;
  if (uVar2 == 2) {
    iVar3 = iVar3 + 0xd0;
  }
  else if (uVar2 == 4) {
    iVar3 = iVar3 + 0x1a0;
  }
  func_0x0c4c8980(iVar3 + 0x50,0,0x40);
  func_0x0c4c8980(iVar3 + 0x90,0,0x40);
  func_0x0c4591d4(iVar1,uVar2);
  return;
}


