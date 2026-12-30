// FUN_0c6d0e24 @ 0xc6d0e24  (thumb)

void FUN_0c6d0e24(void)

{
  uRam201354dc = 0;
  uRam2013504c = 0;
  uRam20135048 = 0;
  bthci_send(0x20134b6c,0,0x90);
  bthci_send(0x20134bfc,0);
  bthci_send(0x20134c8c,0,8);
  bthci_send(0x20134c94,0,8);
  bthci_send(0x200e0ec8,0,0x14);
  bthci_send(0x200e0ea0,0,0x14);
  bthci_send(0x200e0e78,0,0x14);
  bthci_send(0x200e0e50,0,0x14);
  uRam20135048 = 1;
  bthci_send(0x20133b6c,0,0x1000);
  func_0x0c4c8980(0x20132b6c,0,0x1000);
  return;
}


