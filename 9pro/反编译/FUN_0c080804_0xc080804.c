// FUN_0c080804 @ 0xc080804  (thumb)

void FUN_0c080804(void)

{
  byte bVar1;
  int iVar2;
  int unaff_r4;
  code *pcVar3;
  
  iVar2 = FUN_0c2fe1f4();
  if (iVar2 < 0) {
    pcVar3 = *(code **)(unaff_r4 + 0x14);
    nfc_app_bridge_sem_timedwait();
    (*pcVar3)();
  }
  *(undefined1 *)(unaff_r4 + 0x43e) = 1;
  bVar1 = *(byte *)(unaff_r4 + 0x43f);
  iVar2 = unaff_r4 + (bVar1 + 3) * 8;
  *(byte *)(iVar2 + 0x42c) = *(byte *)(iVar2 + 0x42c) & 0x3f;
  *(byte *)(unaff_r4 + 0x43f) = bVar1 - 1;
  *(undefined4 *)(unaff_r4 + 0x430) = 0;
  return;
}


