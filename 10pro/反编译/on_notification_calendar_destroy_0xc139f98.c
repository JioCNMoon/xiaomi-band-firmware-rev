// on_notification_calendar_destroy @ 0xc139f98  (FUN_0c3a2658)

undefined4 on_notification_calendar_destroy(void)

{
  byte bVar1;
  uint uVar2;
  uint *puVar3;
  int iVar4;
  uint in_r3;
  undefined4 uVar5;
  undefined8 uVar6;
  
  puVar3 = (uint *)0x0;
  uVar6 = func_0x0c124180(0x2cb2ac78,0x9c9);
  iVar4 = (int)((ulonglong)uVar6 >> 0x20);
  func_0x0c141b40();
  if (iVar4 == 0x1c) {
    if ((puVar3 != (uint *)0x0) && (in_r3 != 0)) {
      iVar4 = *(int *)((int)uVar6 + 4);
      if (in_r3 < 4) {
        uVar2 = (uint)(byte)*puVar3;
      }
      else {
        uVar2 = *puVar3;
      }
      if (uVar2 == 0) {
        *(uint *)(iVar4 + 0x14) = *(uint *)(iVar4 + 0x14) & 0xefffffff;
      }
      else {
        *(uint *)(iVar4 + 0x14) = *(uint *)(iVar4 + 0x14) | 0x10000000;
      }
      goto LAB_0c139fe6;
    }
LAB_0c13a020:
    uVar5 = 0xffffffea;
LAB_0c139fce:
    func_0x0c141b50();
    return uVar5;
  }
  if (iVar4 != 0x1d) {
    uVar5 = 0xffffffa4;
    goto LAB_0c139fce;
  }
  if (in_r3 < 4) {
    bVar1 = (byte)*puVar3;
  }
  else {
    if (0xff < *puVar3) goto LAB_0c13a020;
    bVar1 = (byte)*puVar3;
  }
  *(byte *)(*(int *)((int)uVar6 + 4) + 0x25) = bVar1;
LAB_0c139fe6:
  func_0x0c141b50();
  return 0;
}


