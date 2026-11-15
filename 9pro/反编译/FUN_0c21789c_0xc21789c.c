//  @ 0xc21789c  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c1c24a4) */

void FUN_0c21789c(void)

{
  int in_r3;
  undefined4 unaff_r4;
  int unaff_r5;
  undefined2 unaff_r7;
  undefined4 unaff_r11;
  undefined4 in_cr15;
  
  *(char *)((unaff_r5 + 0xe0U >> 0x10) + 0x1e) = (char)(unaff_r5 + 0xe0U);
  *(undefined2 *)(in_r3 + 0x18) = unaff_r7;
  if (!SCARRY4(unaff_r5,0xe0)) {
    software_interrupt(0xb5b0);
  }
  coprocessor_store2(7,in_cr15,unaff_r11);
  func_0x0c1c0b20(unaff_r4,0,(int)(short)((short)&stack0x00000360 + 0xc));
  return;
}


