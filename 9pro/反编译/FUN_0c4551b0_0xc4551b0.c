// FUN_0c4551b0 @ 0xc4551b0  (thumb)

int FUN_0c4551b0(void)

{
  int *piVar1;
  undefined4 uVar2;
  int in_r3;
  code *pcVar3;
  int iVar4;
  int unaff_r5;
  int unaff_r6;
  int unaff_r9;
  int unaff_r11;
  
code_r0x0c4551b0:
  if (0 < in_r3) goto LAB_0c4551be;
  uVar2 = 0xf2;
  do {
    FUN_0c064b8a(0x2c77d224,uVar2,0);
LAB_0c4551be:
    if (in_r3 != 4) {
      pcVar3 = *(code **)(unaff_r6 + 0x14);
      nfc_app_bridge_sem_timedwait();
      (*pcVar3)();
      iVar4 = -1;
LAB_0c4551da:
      FUN_0c2fdba4();
      return iVar4;
    }
    while( true ) {
      iVar4 = FUN_0c2ff458();
      if (iVar4 < 0) {
        piVar1 = (int *)nfc_app_bridge_sem_timedwait();
        in_r3 = *piVar1;
        goto code_r0x0c4551b0;
      }
      if (iVar4 == 0) goto LAB_0c4551da;
      if (unaff_r11 < iVar4) break;
      in_r3 = 0;
      unaff_r5 = unaff_r5 + iVar4;
      *(undefined1 *)(unaff_r9 + unaff_r5) = 0;
      unaff_r11 = unaff_r11 - iVar4;
    }
    uVar2 = 0x10b;
  } while( true );
}


