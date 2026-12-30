// FUN_0c25049e @ 0xc25049e  (thumb)

/* WARNING: Control flow encountered bad instruction data */

void FUN_0c25049e(void)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int unaff_r4;
  uint unaff_r6;
  int unaff_r7;
  ushort unaff_r8;
  
  if (unaff_r4 == 0x68) {
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  do {
    FUN_0c1d9e50();
    do {
      FUN_0c1c2d28(unaff_r4);
      uVar1 = FUN_0c1debbc(unaff_r4);
      FUN_0c1c305a(uVar1,uRam200cd214,0);
      uVar2 = **(undefined4 **)(unaff_r7 + 4);
      *(undefined4 **)(unaff_r7 + 4) = *(undefined4 **)(unaff_r7 + 4) + 1;
      vibrate_custom_timer_cb(uVar1,uVar2);
      FUN_0c1efff6(uVar1);
      if (unaff_r6 == 10) {
        return;
      }
      unaff_r6 = unaff_r6 + 1;
      if (*(uint *)(unaff_r7 + 0xc) % 3 == 0) {
        unaff_r8 = unaff_r8 + 1 & 0xff;
      }
      unaff_r4 = FUN_0c1d8e0c();
      FUN_0c1ba638();
      *(int *)(unaff_r7 + 8) = (int)(short)(unaff_r8 * 0x66 + 0x4b);
      *(uint *)(unaff_r7 + 0xc) = unaff_r6 & 0xff;
      if (unaff_r6 == 10) {
        close_sync_timer(unaff_r4);
        close_sync_timer(unaff_r4);
      }
      else {
        close_sync_timer(unaff_r4);
        close_sync_timer(unaff_r4);
      }
      watch_sport_swim_outdoor(unaff_r4);
      FUN_0c1baf58(unaff_r4,0x68,0x60);
    } while (cRam200ccf14 != '\0');
    cRam200ccf14 = '\x01';
    FUN_0c1d920c();
    FUN_0c1d9f22();
    FUN_0c1d9e5e();
  } while( true );
}


