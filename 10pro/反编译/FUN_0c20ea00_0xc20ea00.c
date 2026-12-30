// FUN_0c20ea00 @ 0xc20ea00  (thumb)

/* WARNING: Control flow encountered bad instruction data */

void FUN_0c20ea00(void)

{
  uint uVar1;
  undefined1 unaff_r6;
  uint unaff_r9;
  uint unaff_r11;
  char in_NG;
  char in_ZR;
  byte in_CY;
  char in_OV;
  byte bVar2;
  undefined1 *in_stack_00000020;
  
  bVar2 = in_CY;
  if ((bool)in_ZR || in_NG != in_OV) {
    uVar1 = (uint)&stack0x00000000 >> (unaff_r11 & 0x1f) |
            (int)&stack0x00000000 << 0x20 - (unaff_r11 & 0x1f);
    bVar2 = CARRY4(unaff_r9,uVar1) || CARRY4(unaff_r9 + uVar1,(uint)in_CY);
    in_OV = SCARRY4(unaff_r9,uVar1) != SCARRY4(unaff_r9 + uVar1,(uint)in_CY);
    in_ZR = unaff_r9 + uVar1 + (uint)in_CY == 0;
  }
  if ((bool)bVar2) {
    func_0x0c229698();
  }
  if (in_ZR != '\0') {
    FUN_0c202220();
  }
  if (!(bool)in_OV) {
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  if ((bool)in_OV) {
    *in_stack_00000020 = unaff_r6;
  }
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


