// set_next_fest_date @ 0xc103128  (thumb)

void set_next_fest_date(void)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  int unaff_r4;
  undefined4 *puVar4;
  uint *unaff_r5;
  int unaff_r6;
  int unaff_r7;
  uint *unaff_r8;
  int unaff_r9;
  int unaff_r10;
  int unaff_r11;
  
  puVar4 = (undefined4 *)(unaff_r11 + ((uint)(unaff_r4 << 8) >> 0x18) * 0x10);
  if (*(char *)(puVar4 + 2) == '\x03') {
    uVar2 = puVar4[1];
    *(undefined4 *)(unaff_r7 + 0x40) = *puVar4;
    *(undefined4 *)(unaff_r7 + 0x44) = uVar2;
  }
  else {
    iVar1 = FUN_0c0fed24(puVar4,unaff_r7 + 0x40,0);
    if (iVar1 == 0) {
      *(uint **)(unaff_r9 + 0x10) = unaff_r5;
      *(undefined4 *)(unaff_r6 + 0xc) = *(undefined4 *)(unaff_r9 + 4);
      FUN_0c0fed50();
      unaff_r10 = *(int *)(unaff_r9 + 0x14);
      goto LAB_0c103150;
    }
  }
  uVar3 = *(uint *)(unaff_r7 + 0x44);
  *unaff_r8 = ~*(uint *)(unaff_r7 + 0x40);
  unaff_r8[1] = ~uVar3;
  *(undefined1 *)(unaff_r8 + 2) = 3;
LAB_0c103150:
  if (unaff_r10 != 0) {
    FUN_0c0fdb3c();
  }
                    /* WARNING: Could not emulate address calculation at 0x0c10317a */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)((*unaff_r5 & 0x7f) * 4 + 0x2c64b71c))();
  return;
}


