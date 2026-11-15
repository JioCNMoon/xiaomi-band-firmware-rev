// media_protocol_send_wear_request @ 0xc11eb2c  (thumb)

void media_protocol_send_wear_request(void)

{
  char cVar1;
  byte bVar2;
  byte bVar3;
  byte bVar4;
  int iVar5;
  undefined1 uVar6;
  int in_r3;
  int unaff_r5;
  int unaff_r6;
  int unaff_r7;
  
  *(short *)(unaff_r5 + 0x58) = (short)in_r3;
  *(undefined1 *)(unaff_r5 + 0x5a) = *(undefined1 *)(unaff_r6 + 0x15);
  cVar1 = *(char *)(unaff_r6 + 0x16);
  *(char *)(unaff_r5 + 0x5b) = cVar1;
  bVar2 = *(byte *)(unaff_r6 + 0x18);
  bVar3 = *(byte *)(unaff_r6 + 0x19);
  bVar4 = *(byte *)(unaff_r6 + 0x17);
  *(int *)(unaff_r7 + 0x24) = in_r3 << 4;
  iVar5 = (uint)bVar4 * 0x10000 + ((uint)bVar3 + (uint)bVar2 * 0x100 & 0xffff);
  *(int *)(unaff_r5 + 0x5c) = iVar5;
  *(int *)(unaff_r7 + 0x28) = iVar5;
  *(undefined2 *)(unaff_r7 + 0x20) = 0x300;
  if (cVar1 == '\0') {
    uVar6 = 7;
  }
  else {
    uVar6 = 6;
  }
  *(undefined1 *)(unaff_r7 + 0x2c) = uVar6;
  *(undefined1 *)(unaff_r5 + 0x14) = 1;
  reset_swipe_line(unaff_r7 + 0x2c);
  (**(code **)(unaff_r5 + 0x1c4))(100,unaff_r7 + 0x20);
  FUN_0c10e620();
  return;
}


