// lvx_canvas_copy_area @ 0xc2ef57a  (thumb)

byte lvx_canvas_copy_area(undefined4 param_1)

{
  byte bVar1;
  undefined1 auStack_2cc [12];
  byte bStack_2c0;
  
  bVar1 = FUN_0c2ec47c(param_1,auStack_2cc,0x20);
  bStack_2c0 = bStack_2c0 | bVar1;
  if (bStack_2c0 != 0) {
    bStack_2c0 = 1;
  }
  return bStack_2c0;
}


