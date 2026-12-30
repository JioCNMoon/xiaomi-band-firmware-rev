// maxDragRatio @ 0xc3dcd0c  (thumb)

void maxDragRatio(int param_1)

{
  byte bVar1;
  uint uVar2;
  
  bVar1 = *(byte *)(param_1 + 0x29);
  uVar2 = (uint)bVar1;
  if (uVar2 == 0) {
    bRam2010bcbc = bVar1;
    bRam2010bce1 = bVar1;
    FUN_0c3dc9a4();
    *(undefined1 *)(param_1 + 0x29) = 1;
    uRam2010bcb4 = uVar2;
    uRam2010bcb8 = uVar2;
    store_demo(param_1,0x2cd46454,0,0,0);
    store_demo(param_1,0x2ccf2e2c,0x19,200000,0);
    store_demo(param_1,0x2ccf2fc4,0x19,400000,0);
    FUN_0c130d20(6,0x2cb7f334,0x2cb7f158);
    return;
  }
  FUN_0c130d20(4,0x2cb7f320,0x2cb7f158);
  return;
}


