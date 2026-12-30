// FUN_0c14b2d8 @ 0xc14b2d8  (thumb)

void FUN_0c14b2d8(void)

{
  int iVar1;
  int iVar2;
  undefined1 auStack_50 [64];
  
  FUN_0c345484(0);
  iVar1 = page_add(0x2cb2c968);
  if (iVar1 < 0) {
    FUN_0c130d20(3,0x2cb2c974,iVar1);
    iVar2 = crossview(0x2cb2c968);
    if (iVar2 < 0) {
      FUN_0c130d20(1,0x2cb2c9c4,iVar2);
      FUN_0c12a8bc(auStack_50,0x40,0x2cb2c9e8,iVar1,iVar2);
      YUV_TILED_INPUT(0x393981d5,0x2cb2ca00,auStack_50);
    }
    else {
      FUN_0c130d20(1,0x2cb2ca10);
      uRam200f6b08 = 1;
      wxpay_seek();
    }
  }
  else {
    FUN_0c130d20(3,0x2cb2c9a0);
    uRam200f6b08 = 2;
    wxpay_seek();
  }
  FUN_0c14aeac();
  FUN_0c31bc90(0);
  iVar1 = arc_left(0x2cb2ca34,2);
  if (-1 < iVar1) {
    return;
  }
  FUN_0c130d20(1,0x2cb2ca40);
  return;
}


