// charger_reminder_create @ 0xc1754b4  (thumb)

undefined8 charger_reminder_create(void)

{
  int iVar1;
  undefined4 *puVar2;
  uint uVar3;
  undefined4 *unaff_r7;
  undefined4 unaff_r11;
  char in_ZR;
  undefined8 uVar4;
  
  if (in_ZR == '\0') {
    FUN_0c48607c();
  }
  iVar1 = FUN_0c14ac8a();
  if (-1 < iVar1) {
    uVar4 = FUN_0c14dd54();
    iVar1 = (int)((ulonglong)uVar4 >> 0x20);
    if ((iVar1 != 6) && (puVar2 = (undefined4 *)FUN_0c14da68(), puVar2 != (undefined4 *)0x0)) {
      *puVar2 = unaff_r7[2];
      puVar2[1] = unaff_r11;
      puVar2[2] = *unaff_r7;
      puVar2[3] = unaff_r7[1];
      uVar3 = FUN_0c174ca8();
      puVar2[4] = ~uVar3 >> 0x1f;
      uVar3 = FUN_0c174ca8();
      puVar2[5] = ~uVar3 >> 0x1f;
      puVar2[6] = 0;
      if (iVar1 == -1) {
        *(undefined4 **)((int)uVar4 + 0x28) = puVar2;
      }
      FUN_0c14c0d0();
      FUN_0c14c0d0();
      return uVar4;
    }
  }
  FUN_0c14c0d0();
  FUN_0c14c0d0();
  FUN_0c14c0d0();
  FUN_0c14c0d0();
  FUN_0c14c0d0();
  return 0x600000000;
}


