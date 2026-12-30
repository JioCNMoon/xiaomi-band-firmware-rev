// FUN_0c2261d4 @ 0xc2261d4  (thumb)

int FUN_0c2261d4(void)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  int unaff_r4;
  undefined4 *unaff_r6;
  int unaff_r7;
  undefined4 unaff_r8;
  undefined4 unaff_r9;
  
  puVar1 = (undefined4 *)async_complete_screen_state_change(0x6c);
  if (puVar1 == (undefined4 *)0x0) {
    iVar2 = -0xc;
  }
  else {
    uVar4 = *unaff_r6;
    puVar1[7] = unaff_r4;
    puVar1[4] = uVar4;
    puVar1[5] = unaff_r6[1];
    puVar1[6] = unaff_r9;
    puVar1[2] = *(undefined4 *)(unaff_r7 + 0x20);
    puVar1[3] = unaff_r8;
    *puVar1 = 0;
    iVar2 = FUN_0c2212ac(*(undefined4 *)(unaff_r4 + 4),puVar1 + 8,&UNK_0c2e6089,&UNK_0c2e5cd9);
    if (iVar2 == 0) {
      puVar3 = *(undefined4 **)(unaff_r4 + 0xc);
      puVar1[0x19] = unaff_r4 + 8;
      puVar1[0x1a] = puVar3;
      *puVar3 = puVar1 + 0x19;
      *(undefined4 **)(unaff_r4 + 0xc) = puVar1 + 0x19;
      return 0;
    }
  }
  aod_alarm_cb(puVar1);
  return iVar2;
}


