// FUN_0c459634 @ 0xc459634  (thumb)

void FUN_0c459634(void)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  
  iVar2 = iRam201108e8;
  if (iRam201108e8 != 0) {
    func_0x0c4c8980(0x20110579,0,0x40);
    iVar3 = iVar2 + 0x48;
    func_0x0c4c8980(0x201105b9,0,0x40);
    uVar1 = func_0x0c4c85b0(iVar3);
    if (uVar1 != 0) {
      func_0x0c4c8980(0x20110579,0,0x40);
      if (0x3e < uVar1) {
        uVar1 = 0x3f;
      }
      func_0x0c4c8db0(0x20110579,iVar3,uVar1);
      iVar2 = iRam201108e8;
    }
    uVar1 = func_0x0c4c85b0(iVar2 + 200);
    if (uVar1 != 0) {
      func_0x0c4c8980(0x201105b9,0,0x40);
      if (0x3e < uVar1) {
        uVar1 = 0x3f;
      }
      func_0x0c4c8db0(0x201105b9,iVar2 + 200,uVar1);
      iVar2 = iRam201108e8;
    }
    uRam201108f2 = *(undefined4 *)(iVar2 + 0x38);
    uRam201108f6 = *(undefined4 *)(iVar2 + 0x3c);
    uRam201108fa = *(undefined4 *)(iVar2 + 0x40);
    uRam201108fe = *(undefined4 *)(iVar2 + 0x44);
    return;
  }
  FUN_0c130d20(3,0x2cb9aa2c,0x2cb9886c,0x2cd205b0);
  return;
}


