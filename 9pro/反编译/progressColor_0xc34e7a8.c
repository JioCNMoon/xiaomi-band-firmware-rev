// progressColor @ 0xc34e7a8  (thumb)

undefined4 progressColor(undefined4 param_1)

{
  battery_state(0x200d5628);
  if (iRam200d5624 != 0) {
    (**(code **)(iRam200d5624 + 0x18))(0x200d55e8);
  }
  iRam200d5624 = 0;
  (**(code **)(iRam200d5754 + 0xc))(param_1);
  return 0;
}


