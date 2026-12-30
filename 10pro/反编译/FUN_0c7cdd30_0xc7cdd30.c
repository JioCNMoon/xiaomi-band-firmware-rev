// FUN_0c7cdd30 @ 0xc7cdd30  (thumb)

void FUN_0c7cdd30(void)

{
  byte bVar1;
  char *pcVar2;
  int iVar3;
  int iVar4;
  char cVar5;
  char *pcVar6;
  char *pcVar7;
  int unaff_r5;
  uint unaff_r6;
  int *unaff_r7;
  char *unaff_r9;
  int unaff_r11;
  undefined8 uVar8;
  
  do {
    FUN_0c1105e8();
    aod_alarm_cb(unaff_r5);
    while( true ) {
      unaff_r6 = unaff_r6 + 1;
      if ((uint)-unaff_r7[3] < (uint)((uint)unaff_r7[2] <= unaff_r6)) goto LAB_0c7cdc7c;
      iVar4 = FUN_0c22aab8();
      if (iVar4 != 0) {
        FUN_0c7cda20(3,0x2cc944d8,0x2cc94220,0x1af);
        goto LAB_0c7cdc7c;
      }
      if ((uint)-unaff_r7[3] < (uint)((uint)unaff_r7[2] <= unaff_r6)) goto LAB_0c7cdc7c;
      iVar4 = FUN_0c21e850(*(undefined4 *)(unaff_r11 + 0x20));
      if (iVar4 != 0) {
        FUN_0c7cda20(3,0x2cc942e0,0x2cc94220,0x1a5);
        goto LAB_0c7cdc7c;
      }
      iVar4 = FUN_0c22a9b4();
      if (iVar4 != 0) {
        FUN_0c7cda20(3,0x2cc94340,0x2cc94328,0xee);
        goto LAB_0c7cdc7c;
      }
      unaff_r5 = report_screen_on_count_power_event(0x2000);
      if (unaff_r5 == 0) {
        FUN_0c7cda20(3,0x2cc94384,0x2cc94328,0xf5);
        goto LAB_0c7cdc7c;
      }
      cVar5 = *unaff_r9;
      if (cVar5 == '\0') break;
      pcVar2 = (char *)((int)unaff_r7 + 0xb1);
      pcVar7 = unaff_r9;
      do {
        while (pcVar6 = pcVar2, cVar5 != '/') {
          if (cVar5 == '\\') {
            pcVar7 = pcVar6;
          }
          cVar5 = *pcVar6;
          pcVar2 = pcVar6 + 1;
          if (cVar5 == '\0') goto LAB_0c7cdbc6;
        }
        cVar5 = *pcVar6;
        pcVar2 = pcVar6 + 1;
        pcVar7 = pcVar6;
      } while (cVar5 != '\0');
LAB_0c7cdbc6:
      if (*pcVar7 == '\0') break;
      iVar4 = FUN_0c22af4c();
      if (iVar4 != 0) {
        FUN_0c7cda20(3,0x2cc943b0,0x2cc94328,0x10a);
LAB_0c7cdd80:
        FUN_0c22b1f8();
        aod_alarm_cb(unaff_r5);
        goto LAB_0c7cdc7c;
      }
      iVar4 = aKz();
      if (iVar4 == 0) {
        FUN_0c7cda20(3,0x2cc943f8,0x2cc94328,0x110);
        if (pcVar7 != unaff_r9) {
          bVar1 = pcVar7[-1];
          pcVar7[-1] = '\0';
          unaff_r7[1] = (uint)bVar1;
          FUN_0c7cda44();
          pcVar7[-1] = (char)unaff_r7[1];
          iVar4 = aKz();
          if (iVar4 != 0) goto LAB_0c7cdbea;
        }
      }
      else {
LAB_0c7cdbea:
        while( true ) {
          iVar3 = FUN_0c22af64();
          if (iVar3 < 0) {
            FUN_0c7cda20(3,0x2cc94420,0x2cc94328,0x121);
            FUN_0c12aea0(iVar4);
            goto LAB_0c7cdd80;
          }
          if (iVar3 == 0) break;
          iVar3 = FUN_0c12b54c(unaff_r5,iVar3,1,iVar4);
          if (iVar3 != 1) {
            FUN_0c7cda20(3,0x2cc94460,0x2cc94328,0x126);
            FUN_0c12aea0(iVar4);
            goto LAB_0c7cdd80;
          }
        }
        FUN_0c12aea0(iVar4);
        unaff_r7[1] = unaff_r7[0x29];
        iVar4 = unaff_r7[0x2b];
        if (0x76c < iVar4) {
          iVar4 = iVar4 + -0x76c;
        }
        unaff_r7[0x10] = iVar4;
        unaff_r7[0xd] = unaff_r7[0x28];
        unaff_r7[0xb] = unaff_r7[0x26];
        unaff_r7[0xc] = unaff_r7[0x27];
        unaff_r7[0xe] = unaff_r7[1];
        unaff_r7[0xf] = unaff_r7[0x2a];
        unaff_r7[0x13] = -1;
        uVar8 = FUN_0c134b24(unaff_r7 + 0xb);
        *(undefined8 *)(unaff_r7 + 8) = uVar8;
        *(undefined8 *)(unaff_r7 + 6) = uVar8;
        definition();
      }
      iVar4 = FUN_0c22b1f8();
      if (iVar4 != 0) {
        FUN_0c7cda20(3,0x2cc94494,0x2cc94328,0x135);
        aod_alarm_cb(unaff_r5);
LAB_0c7cdc7c:
        *(undefined1 *)(*unaff_r7 + 0x40) = 1;
        FUN_0c22a928();
        return;
      }
      aod_alarm_cb(unaff_r5);
    }
  } while( true );
}


