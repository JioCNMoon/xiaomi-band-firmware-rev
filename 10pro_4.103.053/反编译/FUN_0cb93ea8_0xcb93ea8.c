// FUN_0cb93ea8 @ 0xcb93ea8  (thumb)

void FUN_0cb93ea8(void)

{
  undefined4 uVar1;
  undefined4 in_r3;
  
  if (piRam2014fa64 != (int *)0x0) {
    return;
  }
  uVar1 = FUN_0cbb5f3c(0x4c);
  func_0x0cbbb510(uVar1,0,0x4c);
  piRam2014fa64 = (int *)FUN_0cb605c8(uVar1);
  FUN_0cb79bb0(0x1f,0xcb92be1,0,piRam2014fa64,in_r3);
  FUN_0cb79bb0(4,0xcb92be1);
  FUN_0cb72414(0x2ce9d680,4);
  *(undefined2 *)(*piRam2014fa64 + 0x48) = 0x7f;
  return;
}


