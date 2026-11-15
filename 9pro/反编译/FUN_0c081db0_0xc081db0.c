//  @ 0xc081db0  (thumb)

undefined4 FUN_0c081db0(void)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  char *pcVar4;
  uint uVar5;
  int unaff_r7;
  char *pcVar6;
  char *unaff_r11;
  undefined8 uVar7;
  int in_stack_000001b8;
  
  uVar5 = (uint)*(ushort *)(in_stack_000001b8 + 0x32);
  iVar1 = func_0x0c455154(0xc081f74);
  FUN_0c070790(*(undefined4 *)(unaff_r7 + 0x1c));
  uVar3 = uVar5;
  pcVar6 = unaff_r11;
  if (-1 < iVar1) {
LAB_0c081e0a:
    do {
      pcVar4 = unaff_r11 + 1;
      if (*pcVar4 == '\n') {
        unaff_r11 = unaff_r11 + 2;
        *pcVar4 = '\0';
      }
      else {
        unaff_r11 = pcVar4;
        if (*pcVar4 != '\0') goto LAB_0c081e0a;
        unaff_r11 = (char *)0x0;
      }
      uVar2 = func_0x0c434888(0x2c5ea46c);
      uVar7 = FUN_0c066608(pcVar6,0x2c5ea46c,uVar2);
      if ((int)uVar7 == 0) {
        uVar3 = FUN_0c0657ec(pcVar6 + 0xc,0);
      }
      else {
        uVar2 = func_0x0c434888(0x2c5ea477,(int)((ulonglong)uVar7 >> 0x20),(int)uVar7);
        iVar1 = FUN_0c066608(pcVar6,0x2c5ea477,uVar2);
        if (iVar1 == 0) {
          uVar5 = FUN_0c0657ec(pcVar6 + 0xc,0,0);
        }
      }
      pcVar6 = unaff_r11;
    } while (unaff_r11 != (char *)0x0);
  }
  *(undefined4 *)(unaff_r7 + 0x1c) = 0;
  iVar1 = func_0x0c45b3ca(unaff_r7 + 0x1c,0x2c5e8e59);
  if ((iVar1 < 0) || (*(int *)(unaff_r7 + 0x1c) == 0)) {
    nfc_app_bridge_sem_timedwait();
    (*(code *)0x3b01f808)(0xc081f74,0x2c5ea2c5,0x2c656f94,0x2c5e8e1a);
                    /* WARNING: Read-only address (ram,0x0c081fa0) is written */
    DAT_0c081fa0 = 0;
  }
  else {
    iVar1 = func_0x0c455154(0xc081f74);
    FUN_0c070790(*(undefined4 *)(unaff_r7 + 0x1c));
                    /* WARNING: Read-only address (ram,0x0c081fa0) is written */
    if (iVar1 < 0) {
      DAT_0c081fa0 = 0;
    }
  }
  *(undefined4 *)(unaff_r7 + 0x14) = 0x2300e746;
  FUN_0c07c1fc();
  (**(code **)(unaff_r7 + 0x14))(0xc081f74,0x2c5e8e67,uVar3,uVar5);
  *(undefined4 *)(unaff_r7 + 0x1c) = 0;
  iVar1 = func_0x0c45b3ca(unaff_r7 + 0x1c,0x2c5e8e85);
  if ((iVar1 < 0) || (*(int *)(unaff_r7 + 0x1c) == 0)) {
    nfc_app_bridge_sem_timedwait();
    (*(code *)0x3b01f808)(0xc081f74,0x2c5ea2c5,0x2c656f94,0x2c5e8e1a);
  }
  else {
    iVar1 = func_0x0c455154(0xc081f74);
    FUN_0c070790(*(undefined4 *)(unaff_r7 + 0x1c));
    if (-1 < iVar1) {
      uVar2 = FUN_0c07c1fc();
      (*(code *)0x2300e746)(0xc081f74,0x2c706304,uVar2);
      return 0;
    }
  }
                    /* WARNING: Read-only address (ram,0x0c081fa0) is written */
  return 0xffffffff;
}


