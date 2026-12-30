// FUN_0c9511bc @ 0xc9511bc  (thumb)

undefined4 FUN_0c9511bc(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined1 auStack_1c [4];
  
  uVar2 = *(undefined4 *)(param_1 + 0x2d0);
  iVar1 = func_0x0ca002b8(uVar2);
  if (iVar1 == 0) {
    func_0x0ca00ac0(2,0x2cca71b4,0x4b,0x2cca719c,0x2cb349dc);
  }
  else {
    iVar1 = func_0x0ca00838();
    func_0x0ca006e8(uVar2,iVar1 + -1);
  }
  auStack_1c[0] = 0;
  uVar2 = func_0x0ca01348(uVar2,auStack_1c);
  func_0x0ca000c0(uVar2,8);
  iVar1 = param_1 + 0x2d4;
  func_0x0ca00540(uVar2,2);
  func_0x0ca006b0(iVar1,*(undefined1 *)(param_1 + 0x297));
  func_0x0ca00350(iVar1,*(undefined4 *)(param_1 + 0x29c));
  func_0x0ca00b58(iVar1,*(undefined4 *)(param_1 + 0x29c));
  func_0x0ca00e90(uVar2,iVar1,0);
  func_0x0ca00e90(uVar2,param_1 + 0x2e0,1);
  return uVar2;
}


