// FUN_0c5e9160 @ 0xc5e9160  (thumb)

void FUN_0c5e9160(void)

{
  undefined4 in_r3;
  
  FUN_0c130d20(6,0x2cbaffac,0x2cbf71b0,0x2cd43410,in_r3);
  if (iRam200de368 != 5 || iRam200de36c != 0) {
    generate_other_slots_config();
    iRam200de368 = 5;
    iRam200de36c = 0;
  }
  if (iRam200de370 == 5 && iRam200de374 == 0) {
    return;
  }
  generate_other_slots_config();
  iRam200de370 = 5;
  iRam200de374 = 0;
  return;
}


