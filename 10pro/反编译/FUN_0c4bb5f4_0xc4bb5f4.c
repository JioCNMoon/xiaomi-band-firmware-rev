// FUN_0c4bb5f4 @ 0xc4bb5f4  (thumb)

void FUN_0c4bb5f4(void)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  undefined1 *puVar4;
  uint uStack_30;
  undefined4 uStack_2c;
  
  iVar1 = FUN_0c31ae94(0x2cbb0fd8,0);
  if (iVar1 == 0) {
    uStack_30 = uStack_30 & 0xffffff00;
    FUN_0c4b9f3c(0x32b,0,uStack_30,uStack_2c,0,0,0);
    FUN_0c4ca76c(1);
    return;
  }
  puVar4 = (undefined1 *)0x200d47b8;
  do {
    iVar1 = FUN_0c4c05c8(*puVar4);
    if (iVar1 != 0) {
      iVar1 = FUN_0c4c05c8(*puVar4);
      if (iVar1 != 0) goto LAB_0c4bb6f4;
      iVar1 = 0;
      goto LAB_0c4bb626;
    }
    puVar4 = puVar4 + 0x40;
  } while (puVar4 != (undefined1 *)0x200d48f8);
  iVar1 = FUN_0c4c05c8();
  if (iVar1 != 0) {
LAB_0c4bb6f4:
    FUN_0c4ca6a0(0);
    FUN_0c4ca76c(1);
    return;
  }
LAB_0c4bb626:
  puVar2 = (undefined4 *)report_screen_on_count_power_event(0x28);
  if (puVar2 == (undefined4 *)0x0) {
    FUN_0c130d20(3,0x2cbb0eac,0x2cb7aa24,0x2cd268c8);
  }
  else {
    *(char *)(puVar2 + 1) = (char)iVar1;
    *(char *)(puVar2 + 2) = (char)iVar1;
    puVar2[4] = 0;
    puVar2[5] = 0;
    *puVar2 = 0x32b;
    uVar3 = FUN_0c4cde84(0x32b);
    puVar2[6] = uVar3;
    uVar3 = FUN_0c4f81a4(0x32b);
    puVar2[7] = uVar3;
    uVar3 = FUN_0c4d3774(0x32b);
    puVar2[8] = uVar3;
  }
  FUN_0c4bb1a8(0,*puVar2,puVar2[2],puVar2[3],puVar2[4],puVar2[5],*(undefined1 *)(puVar2 + 1));
  FUN_0c4c1cd4(0,*puVar2,puVar2[2],puVar2[3],puVar2[4],puVar2[5],*(undefined1 *)(puVar2 + 1));
  FUN_0c50d4dc(puVar2);
  if (puVar2[7] != 0) {
    FUN_0c4f75d8();
    puVar2[7] = 0;
  }
  if (puVar2[8] != 0) {
    FUN_0c4d5604();
  }
  aod_alarm_cb(puVar2);
  FUN_0c4ca76c(1);
  return;
}


