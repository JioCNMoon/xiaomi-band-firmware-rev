// FUN_0c233060 @ 0xc233060  (thumb)

void FUN_0c233060(void)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 *unaff_r4;
  char cVar6;
  undefined4 *unaff_r6;
  undefined4 *unaff_r7;
  undefined1 *unaff_r8;
  int unaff_r9;
  undefined1 *puVar7;
  
  if (cRam200cbb6c == '\0') {
    cRam200cbb6c = '\x01';
    uVar5 = unaff_r4[1];
    *unaff_r7 = 0;
    unaff_r7[1] = uVar5;
    uVar5 = FUN_0c0645e0(0x2c6a33c7);
    vibrate_custom_timer_cb(unaff_r7[1],uVar5);
    FUN_0c1baf58(unaff_r4[1],0x12a,0x27d1);
    uVar5 = unaff_r4[1];
    unaff_r7[1] = *unaff_r7;
    get_connect_state(uVar5,*unaff_r7);
    FUN_0c1bbaba(unaff_r4[4],1);
    FUN_0c1bba44(unaff_r4[3],1);
    FUN_0c1bbaba(*unaff_r4,1);
    watch_sport_swim_outdoor(unaff_r4[1],unaff_r4[4],0xe,unaff_r7[1]);
  }
  if (unaff_r9 == 1) {
    FUN_0c1dbae8(unaff_r4[5]);
    FUN_0c06b0e8(6,0x2c6a33d5,0x2c6b6236,0x2c6a42b9);
  }
  else if (unaff_r9 == 2) {
    FUN_0c06b0e8(3,0x2c6a34bd,0x2c6b6236,0x2c6a42b9);
    FUN_0c1d8698(unaff_r4[5]);
    *(undefined1 *)((int)unaff_r4 + 0x37) = 1;
    *unaff_r8 = 1;
    unaff_r4[5] = 0;
    uRam200cbb64 = 0;
    iVar1 = unaff_r4[4];
    *unaff_r6 = 0;
    uRam200cb94c = 0;
    if (iVar1 != 0) {
      iVar1 = *(int *)(iVar1 + 4);
    }
    FUN_0c22fce0(0);
    uVar5 = lv_led(iVar1);
    FUN_0c1baf58(uVar5,0x144,0x50);
    FUN_0c1c309a(uVar5,0x28,0);
    FUN_0c3bdaba(uVar5,0xff222222);
    FUN_0c1bba44(uVar5,2);
    close_sync_timer(uVar5,&UNK_0c2b00e9,7,0);
    FUN_0c1bafe2(uVar5,2,0,0x18c);
    uVar5 = FUN_0c1debbc(uVar5);
    FUN_0c2eee14(uVar5,0x200ba28c,0xff,0);
    FUN_0c1efff6(uVar5);
    uVar4 = FUN_0c0645e0(0x2c6a18c3);
    vibrate_custom_timer_cb(uVar5,uVar4);
    get_connect_state(uVar5,2);
  }
  else if (unaff_r9 == 0) {
    FUN_0c22fce0(1);
    FUN_0c06b0e8(6,0x2c6a33fc,0x2c6b6236,0x2c6a42b9);
    func_0x0c4349c0(unaff_r7 + 2);
    iVar1 = FUN_0c068300(unaff_r7 + 2,0x2c67ae22,0x2c640d0a);
    cVar6 = '\x10';
    puVar7 = (undefined1 *)0x200a4214;
    do {
      puVar7 = puVar7 + 1;
      iVar2 = FUN_0c068300(iVar1 + 8 + (int)unaff_r7,0x2c68e3f0,*puVar7);
      cVar6 = cVar6 + -1;
      iVar1 = iVar1 + iVar2;
    } while (cVar6 != '\0');
    FUN_0c06b0e8(6,0x2c6a3423,0x2c6b6236,0x2c6a498e);
    FUN_0c2fe248(0x2c6a3451,0x1b6);
    *(undefined1 *)(unaff_r7 + 0x2a) = 0x15;
    unaff_r7[0x2d] = 0;
    unaff_r7[0x2e] = 0;
    unaff_r7[0x2b] = 0;
    unaff_r7[0x55] = 0;
    unaff_r7[0x2c] = 0;
    *(undefined1 *)(unaff_r7 + 0x23) = 6;
    unaff_r7[0x2f] = unaff_r7 + 2;
    unaff_r7[0x50] = 0x2c7d0917;
    FUN_0c09cea0(unaff_r7 + 0x5e);
    if (unaff_r7[0x2d] != 0) {
      puVar3 = (undefined4 *)nfc_app_bridge_sem_timedwait();
      unaff_r7[1] = *puVar3;
      puVar3 = (undefined4 *)nfc_app_bridge_sem_timedwait();
      CURL_SSLVERSION_TLSv1_3(*puVar3);
      FUN_0c06b0e8(6,0x2c6a345c,0x2c6b6236,0x2c6a498e);
      puVar3 = (undefined4 *)nfc_app_bridge_sem_timedwait();
      unaff_r7[1] = *puVar3;
      puVar3 = (undefined4 *)nfc_app_bridge_sem_timedwait();
      CURL_SSLVERSION_TLSv1_3(*puVar3);
      FUN_0c06b0e8(6,0x2c6a345c,0x2c6b6236,0x2c6a498e);
    }
    FUN_0c06b0e8(6,0x2c6a3477,0x2c6b6236,0x2c6a498e);
    FUN_0c09986c(unaff_r7 + 0x22);
    FUN_0c1d8698(unaff_r4[5]);
    *(undefined1 *)((int)unaff_r4 + 0x37) = 1;
    *unaff_r8 = 1;
    uRam200cbb64 = 0;
    uRam200cb94c = 0;
    *unaff_r6 = 0;
    bg_img_opa(0x190003,0,0);
    uVar5 = FUN_0c1da288(&UNK_0c2b012d,2000,0);
    unaff_r4[5] = uVar5;
  }
  else {
    FUN_0c06b0e8(6,0x2c6a34d0,0x2c6b6236,0x2c6a42b9);
  }
  return;
}


