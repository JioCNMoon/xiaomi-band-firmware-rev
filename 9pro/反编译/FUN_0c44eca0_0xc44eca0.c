// FUN_0c44eca0 @ 0xc44eca0  (thumb)

void FUN_0c44eca0(int param_1)

{
  if (iRam200bac58 != 0) {
    (**(code **)(iRam200bac58 + 8))(0x200bac50);
    iRam200bac54 = iRam200bac58;
  }
  iRam200bac58 = param_1;
  (**(code **)(param_1 + 4))(0x200bac50);
  return;
}


