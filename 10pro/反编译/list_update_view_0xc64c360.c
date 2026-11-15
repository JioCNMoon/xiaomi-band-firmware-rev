// list_update_view @ 0xc64c360  (FUN_0c3a2658)

void list_update_view(void)

{
  undefined1 auStack_68 [8];
  undefined4 uStack_60;
  undefined8 uStack_58;
  undefined8 uStack_50;
  undefined1 uStack_34;
  
  if (cRam20126754 != '\x01') {
    return;
  }
  cRam20126754 = 2;
  func_0x0c646b68(0x29,0);
  func_0x0c4c8980(auStack_68,0,0x58);
  auStack_68[0] = 3;
  uStack_60 = 0x73;
  uStack_58 = func_0x0c131664(0);
  uStack_34 = 3;
  uStack_50 = 0x100000000;
  func_0x0c6497a4(auStack_68,0x58);
  func_0x0c130d20(6,0x2cc146e0,0x2cb9da58,0x2cd4aa48,0,1);
  return;
}


