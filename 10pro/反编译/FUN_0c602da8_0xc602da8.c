// FUN_0c602da8 @ 0xc602da8  (thumb)

void FUN_0c602da8(undefined4 param_1,undefined4 param_2,short param_3,short param_4)

{
  undefined4 uVar1;
  int unaff_r4;
  int unaff_r5;
  int unaff_r6;
  int unaff_r7;
  
  uVar1 = *(undefined4 *)(unaff_r7 + 4);
  *(short *)(unaff_r4 + 0x99) = *(short *)(unaff_r5 + 0x208) + param_3 + param_4;
  *(uint *)(unaff_r4 + 0x9f) =
       (uint)*(byte *)(unaff_r5 + 0x82) + (uint)*(byte *)(unaff_r5 + 0x14b) +
       (uint)*(byte *)(unaff_r5 + 0x219);
  lv_dropdown_get_selected_str(uVar1);
  if (unaff_r6 != 0) {
    FUN_0c130d20(4,0x2cc032f8,0x2cbb5a1c,0x2cd459cc);
  }
  return;
}


