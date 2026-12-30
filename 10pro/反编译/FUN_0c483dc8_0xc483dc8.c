// FUN_0c483dc8 @ 0xc483dc8  (thumb)

void FUN_0c483dc8(void)

{
  undefined4 in_r3;
  
  FUN_0c130d20(6,0x2cba5f88,0x2cba4d94,0x2cd23a00,in_r3);
  if (uRam200d1a9c != 0 || uRam200d1a9c < (5 < uRam200d1a98)) {
    generate_other_slots_config();
    uRam200d1a98 = 5;
    uRam200d1a9c = 0;
  }
  if (iRam20111700 != 0) {
    if (*(int *)(iRam20111700 + 0x2c) != 0) {
      func_0x0c4c8c08(*(int *)(iRam20111700 + 0x2c));
      *(undefined4 *)(iRam20111700 + 0x2c) = 0;
    }
    func_0x0c4c7aa8();
    iRam20111700 = 0;
  }
  if (iRam20111704 != 0) {
    func_0x0c4c8c08();
    iRam20111704 = 0;
  }
  if (iRam201116fc != 0) {
    func_0x0c4c7aa8();
    iRam201116fc = 0;
  }
  return;
}


