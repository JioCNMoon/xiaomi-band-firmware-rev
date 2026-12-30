// FUN_0c661cb8 @ 0xc661cb8  (thumb)

undefined4 FUN_0c661cb8(int param_1)

{
  undefined1 auStack_ac [156];
  
  if ((int)(uRam20127c0c << 0x1f) < 0) {
    auStack_ac[0] = 0xa0;
    (**(code **)(param_1 + 8))(0,auStack_ac);
    return 1;
  }
  uRam20127c0c = uRam20127c0c | 0x21;
  FUN_0c66b3d4(&UNK_0c721a7d);
  uRam20127c10 = *(undefined4 *)(param_1 + 8);
  uRam20127c30 = *(undefined4 *)(param_1 + 0xc);
  FUN_0c66c894(&UNK_0c721aa1);
  return 1;
}


