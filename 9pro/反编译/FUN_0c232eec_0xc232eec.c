// FUN_0c232eec @ 0xc232eec  (thumb)

/* WARNING: Heritage AFTER dead removal. Example location: r0x200cbb64 : 0x0c232f58 */
/* WARNING: Restarted to delay deadcode elimination for space: ram */

void FUN_0c232eec(void)

{
  char cVar1;
  char cVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 *puVar6;
  ushort uVar7;
  uint uVar8;
  undefined4 uVar9;
  int iVar10;
  char *pcVar11;
  undefined4 uStack_1d0;
  undefined1 auStack_1cc [124];
  undefined4 uStack_150;
  undefined1 auStack_14c [28];
  undefined1 uStack_130;
  uint uStack_12c;
  uint uStack_128;
  uint uStack_124;
  uint uStack_120;
  undefined4 *puStack_11c;
  undefined4 uStack_98;
  uint uStack_84;
  undefined1 auStack_60 [60];
  
  uVar8 = iRam200cb94c * (uint)uRam200a4226;
  iRam200cb94c = iRam200cb94c + 1;
  if (500 < uVar8) {
    iRam200cb94c = 0;
    uStack_150 = 0;
    func_0x0c4349c0(auStack_14c,0,0xfb);
    FUN_0c41d7c0(0x2c63ffdc,&uStack_150,0);
    iVar3 = FUN_0c065b16(&uStack_150);
    if (iVar3 != 0) {
      uRam200a420c = FUN_0c065b16(&uStack_150);
    }
  }
  cVar1 = cRam200a4214;
  iVar3 = iRam200a4210;
  if (uRam200a420c == uRam200cbb84) {
    uRam200cbb64 = uRam200cbb64 + 1;
  }
  else {
    uRam200cbb64 = 0;
  }
  if ((uRam200cbb64 < 16000 / uRam200a4226) && (iRam200a4210 != 0)) {
    iVar10 = 100;
    uRam200cbb84 = uRam200a420c;
    if (cRam200a4214 != '\0') {
      iVar10 = FUN_0c486984((int)((ulonglong)uRam200a420c * 100),
                            (int)((ulonglong)uRam200a420c * 100 >> 0x20),iRam200a4210,0);
    }
    uStack_1d0 = 0;
    func_0x0c4349c0(auStack_1cc,0,0x7c);
    cVar2 = bRam200cba74;
    bRam200cba74 = bRam200cba74 + 1;
    FUN_0c068350(&uStack_1d0,0x80,0x2c6a33b9,0x2c6a33a3,cVar2);
    uVar7 = uRam200a4228;
    if (uRam200a4228 <= bRam200cba74) {
      uVar7 = (ushort)bRam200a422a;
    }
    if (uRam200a4228 <= bRam200cba74) {
      bRam200cba74 = (byte)uVar7;
    }
    FUN_0c1dca2a(iRam200a4204,(int)(short)iVar10);
    FUN_0c433dc0(uRam200a41f4,0,0x2c7af0ac,iVar10);
    uVar5 = uRam200a41f8;
    if ((iVar10 != 0) && (cRam200cbb6c == '\0')) {
      cRam200cbb6c = '\x01';
      uVar4 = FUN_0c0645e0(0x2c6a33c7);
      vibrate_custom_timer_cb(uVar5,uVar4);
      FUN_0c1baf58(uRam200a41f8,0x12a,0x27d1);
      get_connect_state(uRam200a41f8,0);
      FUN_0c1bbaba(iRam200a4204,1);
      FUN_0c1bba44(uRam200a4200,1);
      FUN_0c1bbaba(uRam200a41f4,1);
      watch_sport_swim_outdoor(uRam200a41f8,iRam200a4204,0xe,0,0x18);
    }
    if (cVar1 == '\x01') {
      FUN_0c1dbae8(iRam200a4208);
      FUN_0c06b0e8(6,0x2c6a33d5,0x2c6b6236,0x2c6a42b9,uRam200cbb84,iVar3,iVar10);
    }
    else if (cVar1 == '\x02') {
      FUN_0c06b0e8(3,0x2c6a34bd,0x2c6b6236,0x2c6a42b9);
      FUN_0c1d8698(iRam200a4208);
      uRam200a422b = 1;
      bRam200cba74 = 1;
      iRam200a4208 = 0;
      uRam200cbb64 = 0;
      uRam200cbb84 = 0;
      iRam200cb94c = 0;
      iVar3 = iRam200a4204;
      if (iRam200a4204 != 0) {
        iVar3 = *(int *)(iRam200a4204 + 4);
      }
      FUN_0c22fce0(0);
      uVar5 = lv_led(iVar3);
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
    else if (cVar1 == '\0') {
      FUN_0c22fce0(1);
      FUN_0c06b0e8(6,0x2c6a33fc,0x2c6b6236,0x2c6a42b9,uRam200cbb84,iVar3,iVar10);
      func_0x0c4349c0(&uStack_1d0,0,0x80);
      iVar3 = FUN_0c068300(&uStack_1d0,0x2c67ae22,0x2c640d0a);
      uVar8 = 0x10;
      pcVar11 = &cRam200a4214;
      do {
        pcVar11 = pcVar11 + 1;
        iVar10 = FUN_0c068300(auStack_1cc + iVar3 + -4,0x2c68e3f0,*pcVar11);
        uVar8 = uVar8 - 1 & 0xff;
        iVar3 = iVar3 + iVar10;
      } while (uVar8 != 0);
      FUN_0c06b0e8(6,0x2c6a3423,0x2c6b6236,0x2c6a498e,&uStack_1d0,0x2c7d0917);
      uVar5 = FUN_0c2fe248(0x2c6a3451,0x1b6);
      uStack_130 = 0x15;
      puStack_11c = &uStack_1d0;
      auStack_14c[0] = 6;
      uStack_98 = 0x2c7d0917;
      uStack_12c = uVar8;
      uStack_128 = uVar8;
      uStack_124 = uVar8;
      uStack_120 = uVar8;
      uStack_84 = uVar8;
      FUN_0c09cea0(auStack_60);
      uVar8 = uStack_124;
      if (uStack_124 != 0) {
        puVar6 = (undefined4 *)nfc_app_bridge_sem_timedwait();
        uVar9 = *puVar6;
        puVar6 = (undefined4 *)nfc_app_bridge_sem_timedwait();
        uVar4 = CURL_SSLVERSION_TLSv1_3(*puVar6);
        FUN_0c06b0e8(6,0x2c6a345c,0x2c6b6236,0x2c6a498e,uVar9,&uStack_1d0,uVar4);
        puVar6 = (undefined4 *)nfc_app_bridge_sem_timedwait();
        uVar9 = *puVar6;
        puVar6 = (undefined4 *)nfc_app_bridge_sem_timedwait();
        uVar4 = CURL_SSLVERSION_TLSv1_3(*puVar6);
        FUN_0c06b0e8(6,0x2c6a345c,0x2c6b6236,0x2c6a498e,uVar9,0x2c7d0917,uVar4);
      }
      FUN_0c06b0e8(6,0x2c6a3477,0x2c6b6236,0x2c6a498e,&uStack_1d0,0x2c7d0917,uVar8,uVar5);
      FUN_0c09986c(&uStack_150);
      FUN_0c1d8698(iRam200a4208);
      uRam200a422b = 1;
      bRam200cba74 = 1;
      uRam200cbb64 = 0;
      iRam200cb94c = 0;
      uRam200cbb84 = 0;
      bg_img_opa(0x190003,0,0);
      iRam200a4208 = FUN_0c1da288(&UNK_0c2b012d,2000,0);
    }
    else {
      FUN_0c06b0e8(6,0x2c6a34d0,0x2c6b6236,0x2c6a42b9);
    }
  }
  else {
    if (iRam200a4208 != 0) {
      FUN_0c1d8698();
      iRam200a4208 = 0;
    }
    FUN_0c06b0e8(6,0x2c6a338b,0x2c6b6236,0x2c6a42b9,iRam200a4210);
    uRam200cbb64 = 0;
    iRam200cb94c = 0;
    bRam200cba74 = 0;
    uRam200cbb84 = 0;
    uRam200a422b = 1;
    iRam200a4208 = FUN_0c1da288(&UNK_0c2b0121,2000);
    FUN_0c1dbae8();
  }
  return;
}


