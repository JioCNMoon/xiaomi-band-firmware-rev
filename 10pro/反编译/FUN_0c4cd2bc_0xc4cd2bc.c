// FUN_0c4cd2bc @ 0xc4cd2bc  (FUN_0c3a2658)

void FUN_0c4cd2bc(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined1 auStack_110 [260];
  
  if (*(undefined4 **)(param_1 + 8) == (undefined4 *)0x0) {
    func_0x0c130d20(4,0x2cbb53f8,0x2cb7aa24,0x2cd28348);
    return;
  }
  uVar2 = **(undefined4 **)(param_1 + 8);
  func_0x0c514190(uVar2,auStack_110,0x100);
  iVar1 = func_0x0c135784(auStack_110,0);
  if (iVar1 == 0) {
    func_0x0c130d20(6,0x2cbb543c,0x2cb7aa24,0x2cd28348,auStack_110);
    func_0x0c9fe460(auStack_110);
    func_0x0c4c90d0(auStack_110);
    return;
  }
  func_0x0c130d20(6,0x2cbb5414,0x2cb7aa24,0x2cd28348,uVar2);
  return;
}


