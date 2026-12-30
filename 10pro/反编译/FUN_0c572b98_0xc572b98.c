// FUN_0c572b98 @ 0xc572b98  (thumb)

void FUN_0c572b98(void)

{
  undefined1 *unaff_r4;
  undefined4 unaff_r5;
  undefined4 in_r12;
  
  software_bkpt(0xfc);
  if (unaff_r4 < (undefined1 *)0xbd) {
    if (unaff_r4 < (undefined1 *)0xbd) {
      *(undefined2 *)(((uint)unaff_r4 >> 0x11) + 4) = 0x11;
      unaff_r4 = &stack0x000001d0;
      software_bkpt(0x60);
      software_bkpt(0x8c);
      software_bkpt(0x9c);
    }
    software_bkpt(0x38);
    software_bkpt(0x50);
    software_bkpt(0x24);
    software_bkpt(0x78);
    if ((undefined1 *)0xbc < unaff_r4) goto LAB_0c572bfc;
  }
  unaff_r5 = 0x2cd380c4;
  unaff_r4 = (undefined1 *)0x2cbdac74;
  FUN_0c130d20(6,0x2cbdbff8,0x2cbdac74,0x2cd380c4);
  FUN_0c56d5f8();
  in_r12 = 0;
LAB_0c572bfc:
  uRam2011d21c = in_r12;
  FUN_0c130d20(6,0x2cbdc02c,unaff_r4,unaff_r5);
  return;
}


