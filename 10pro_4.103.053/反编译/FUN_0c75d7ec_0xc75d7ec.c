// FUN_0c75d7ec @ 0xc75d7ec  (thumb)

void FUN_0c75d7ec(undefined4 param_1,int param_2)

{
  if (param_2 != 0x12) {
    return;
  }
  if (iRam2010d848 == 0) {
    FUN_0ca4ef40(3,0,0x2cc847d8,0x2cc87ddc,0x2cddb28c,0x2cc8a078,0x2cc52434);
  }
  else {
    uRam2010d83c = FUN_0ca41974(0x2cc8a000);
    uRam2010d840 = FUN_0ca41974(0x2cc8a03c);
    uRam2010d844 = FUN_0ca41974(0x2cc8a020);
    FUN_0c5f97ec(*(undefined4 *)(iRam2010d848 + 0x10),uRam2010d83c);
    FUN_0c5f77bc(*(undefined4 *)(iRam2010d848 + 0x14),uRam2010d840);
    func_0x0c596ac8(*(undefined4 *)(iRam2010d848 + 0x14),*(undefined4 *)(iRam2010d848 + 0x10),0xe,0,
                    0x14);
    FUN_0c5f77bc(*(undefined4 *)(iRam2010d848 + 0x18),uRam2010d844);
    func_0x0c596ac8(*(undefined4 *)(iRam2010d848 + 0x18),*(undefined4 *)(iRam2010d848 + 0x14),0xe,0,
                    8);
  }
  return;
}


