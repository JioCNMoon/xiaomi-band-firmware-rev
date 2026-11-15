// bcm477x_register @ 0xc200fc8  (thumb)

void bcm477x_register(int param_1)

{
  if (((*(byte *)(param_1 + 8) & 0x7f) == 7) && (iRam200ca34c != 0)) {
    FUN_0c200f9c();
  }
  return;
}


