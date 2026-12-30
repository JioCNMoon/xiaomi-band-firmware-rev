// FUN_0c538b20 @ 0xc538b20  (thumb)

undefined4 FUN_0c538b20(void)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  
  if ((puRam20119b54 == (undefined4 *)0x0) &&
     (puRam20119b54 = (undefined4 *)async_complete_screen_state_change(1,0x20),
     puRam20119b54 == (undefined4 *)0x0)) {
    FUN_0c130d20(3,0x2cb88760,0x2cb988f8,0x2cd2f464,0x2cbccafc);
    return 0;
  }
  puVar1 = puRam20119b54;
  uVar2 = FUN_0c125c38(0x2cbccb0c);
  *puVar1 = uVar2;
  puVar1 = puRam20119b54;
  uVar2 = FUN_0c125c38(0x2cbccb18);
  puVar1[1] = uVar2;
  puVar1 = puRam20119b54;
  uVar2 = FUN_0c125c38(0x2cbccb24);
  puVar1[2] = uVar2;
  puVar1 = puRam20119b54;
  uVar2 = FUN_0c125c38(0x2cbccb2c);
  puVar1[3] = uVar2;
  puVar1 = puRam20119b54;
  uVar2 = FUN_0c125c38(0x2cbccb38);
  puVar1[4] = uVar2;
  puVar1 = puRam20119b54;
  uVar2 = FUN_0c125c38(0x2cbccb40);
  puVar1[5] = uVar2;
  puVar1 = puRam20119b54;
  uVar2 = FUN_0c125c38(0x2cbccb18);
  puVar1[6] = uVar2;
  puVar1 = puRam20119b54;
  uVar2 = FUN_0c125c38(0x2cbccb48);
  puVar1[7] = uVar2;
  return 1;
}


