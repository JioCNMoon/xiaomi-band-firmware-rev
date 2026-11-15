// maxDragRatio @ 0xc3dcd0c  (FUN_0c3a2658)

void maxDragRatio(int param_1)

{
  byte bVar1;
  uint uVar2;
  
  bVar1 = *(byte *)(param_1 + 0x29);
  uVar2 = (uint)bVar1;
  if (uVar2 == 0) {
    bRam2010bcbc = bVar1;
    bRam2010bce1 = bVar1;
    func_0x0c3dc9a4();
    *(undefined1 *)(param_1 + 0x29) = 1;
    uRam2010bcb4 = uVar2;
    uRam2010bcb8 = uVar2;
    func_0x0c360e14(param_1,0x2cd46454,0,0,0);
    func_0x0c360e14(param_1,0x2ccf2e2c,0x19,200000,0);
    func_0x0c360e14(param_1,0x2ccf2fc4,0x19,400000,0);
    func_0x0c130d20(6,0x2cb7f334,0x2cb7f158);
    return;
  }
  func_0x0c130d20(4,0x2cb7f320,0x2cb7f158);
  return;
}


