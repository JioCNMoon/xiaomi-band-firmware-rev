// FUN_0c1a0598 @ 0xc1a0598  (thumb)

void FUN_0c1a0598(int param_1,undefined4 param_2,int param_3)

{
  int unaff_r6;
  int unaff_r7;
  
  *(int *)(param_3 + 0x3c) = param_1;
  *(undefined4 *)(unaff_r6 + 100) = param_2;
  *(undefined4 *)(unaff_r7 + 0x74) = param_2;
  if ((((cRam200be700 == '\x01') || (1 < *(int *)(param_1 + 0x40))) ||
      (*(char *)(param_1 + 0x48) != '\0')) || (2 < *(int *)(param_1 + 0x44))) {
    FUN_0c06b0e8(7,0x2c67678c,0x2c676671,cRam200be700,*(int *)(param_1 + 0x40),
                 *(char *)(param_1 + 0x48),*(int *)(param_1 + 0x44));
  }
  else if (*(char *)(param_1 + 0x14) == '\0') {
    update_vitality();
  }
  return;
}


