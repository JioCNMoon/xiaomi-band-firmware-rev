// uorb_listener_3 @ 0xc7d8a18  (thumb)

void uorb_listener_3(void)

{
  undefined1 auStack_3c [4];
  undefined4 uStack_38;
  
  FUN_0ca4ef40(6,0,0x2cca297c,0x2cc946f0,0x2cde6ee4);
  (**(code **)(*(int *)(iRam201121cc + 0x1c) + 0xc))(*(int *)(iRam201121cc + 0x1c),0x2cd1b4a0);
  func_0x0c596e18(auStack_3c,0,0x2c);
  uStack_38 = 0xf0010;
  (*pcRam200eae94)(auStack_3c);
  if ((*(int *)(iRam201121cc + 4) != 0) && (*(char *)(*(int *)(iRam201121cc + 4) + 8) != '\0')) {
    FUN_0c76e098();
    return;
  }
  return;
}


