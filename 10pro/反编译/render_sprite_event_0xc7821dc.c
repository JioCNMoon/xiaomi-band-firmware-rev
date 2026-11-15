// render_sprite_event @ 0xc7821dc  (FUN_0c3a2658)

void render_sprite_event(void)

{
  undefined1 *puVar1;
  
  puVar1 = puRam2013c490;
  func_0x0c130d20(6,0x2cc846d8,0x2cda0c28,0x9f,0x2cda0c14);
  func_0x0c224330(*(undefined4 *)(puVar1 + 4),*(undefined4 *)(puVar1 + 8),&UNK_0c8420dd);
  *puVar1 = 1;
  func_0x0c130d20(6,0x2cc846f8,0x2cda0c28,0xa4);
  func_0x0c21b9a4(*(undefined4 *)(puVar1 + 4),0);
  *puVar1 = 0;
  func_0x0c130d20(6,0x2cc8471c,0x2cda0c28,0xa8,0x2cda0c14);
  func_0x0c21e860(*(undefined4 *)(puRam2013c490 + 4));
  puVar1 = puRam2013c490;
  func_0x0c138ff8(*(undefined4 *)(puRam2013c490 + 8));
  if (*(int *)(puVar1 + 0x194) != 0) {
    func_0x0c138ff8();
  }
  func_0x0c138ff8(puVar1);
  puRam2013c490 = (undefined1 *)0x0;
  return;
}


