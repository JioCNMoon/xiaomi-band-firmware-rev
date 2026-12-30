// FUN_0c0c96c0 @ 0xc0c96c0  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

char * FUN_0c0c96c0(int param_1,int param_2,char *param_3,char *param_4,int *param_5,
                   undefined4 param_6,char *param_7,undefined4 param_8,undefined4 param_9,
                   undefined4 *param_10,int param_11,int param_12,int param_13,int param_14,
                   int param_15,char *param_16,int param_17,undefined4 param_18,undefined4 param_19,
                   undefined4 param_20,int param_21,int param_22,int param_23,int param_24,
                   int param_25,int param_26,int param_27,int param_28,char *param_29,
                   undefined4 param_30,undefined4 param_31,undefined4 param_32,undefined4 param_33,
                   undefined4 param_34,undefined4 param_35,undefined4 param_36)

{
  char *pcVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  undefined1 *puVar7;
  undefined1 *puVar8;
  undefined4 uVar9;
  char cVar10;
  byte bVar11;
  int iVar12;
  uint uVar13;
  char *pcVar14;
  uint uVar15;
  char *pcVar16;
  uint uVar17;
  char *pcVar18;
  uint unaff_r5;
  int *piVar19;
  char *pcVar20;
  uint unaff_r8;
  char *pcVar21;
  uint unaff_r9;
  int iVar22;
  int *piVar23;
  undefined4 *puVar24;
  int *unaff_r11;
  int iVar25;
  bool bVar26;
  undefined8 uVar27;
  undefined1 uVar28;
  undefined4 uVar29;
  undefined1 uVar32;
  ulonglong uVar30;
  longlong lVar31;
  
  uVar30 = (ulonglong)unaff_r5;
  uVar13 = (int)param_4 >> 9;
  if (*(int *)(param_1 + 0xa8) << 0x1e < 0) {
    cVar10 = (char)uVar13;
    if ((int)(uVar13 << 0x17) < 0) {
      cVar10 = -1 - cVar10;
    }
  }
  else {
    uVar13 = uVar13 ^ (int)param_4 >> 0x1f;
    if (0xfe < (int)uVar13) {
      uVar13 = 0xff;
    }
    cVar10 = (char)uVar13;
  }
  pcVar20 = *(char **)(param_1 + 0xf8);
  if ((int)pcVar20 < 0) {
    piVar19 = (int *)(param_2 - *(int *)(param_1 + 0xb0) * (int)param_3);
    pcVar14 = *(char **)(param_1 + 0xac);
    pcVar1 = pcVar14 + (int)piVar19;
    pcVar18 = &UNK_0c0c9748;
    piVar23 = param_5;
    switch(param_5) {
    case (int *)0x0:
FUN_0c149720:
      uVar9 = 0x2c6588c7;
      uVar30 = (ulonglong)unaff_r9;
code_r0x0c14972e:
      quickapp_context_free(pcVar20,unaff_r9,piVar19,pcVar18,uVar9);
      if (pcVar18[0x1b9] != '\0') {
        uVar30 = 1;
        quickapp_context_free(pcVar20,0,piVar19,pcVar18,0x2c65ab56,0xe8,1);
      }
      if (pcVar18[0x1ba] != '\0') {
        uVar30 = 1;
        pcVar14 = (char *)0x2c65ab6f;
        piVar23 = piVar19;
FUN_0c149768:
        cVar10 = '\0';
        param_4 = pcVar14;
FUN_0c14976c:
        pcVar1 = pcVar20;
        pcVar14 = pcVar18;
        pcVar18 = pcVar14;
        pcVar20 = pcVar1;
FUN_0c149770:
        quickapp_context_free(pcVar1,cVar10,piVar23,pcVar14,param_4);
      }
FUN_0c149774:
      pcVar14 = (char *)(uint)(byte)pcVar18[0x2a5];
FUN_0c149778:
      if (pcVar14 != (char *)0x0) {
        pcVar14 = (char *)0xe9;
FUN_0c14977c:
        unaff_r9 = 1;
FUN_0c149780:
        uVar30 = (ulonglong)unaff_r9;
        quickapp_context_free(pcVar20,0,piVar19,pcVar18,0x2c65ab8c,pcVar14,unaff_r9);
      }
      FUN_0c4752ec(pcVar20,piVar19,0x2c77c96d,0x20,0x2c65db48,
                   *(uint *)(pcVar18 + 0x1d4) | *(uint *)(pcVar18 + 0x1d8),uVar30);
      if (*(int *)(pcVar18 + 0xdc) != 0) {
        FUN_0c4752ec(pcVar20,piVar19,0x2c65aba3,0xfa,0x2c65db48,*(undefined4 *)(pcVar18 + 0x1dc));
      }
      uVar13 = (uint)(byte)pcVar18[0x293] << 3 | (uint)(byte)pcVar18[0x292] << 1 |
               (uint)(byte)pcVar18[0x290] | (uint)(byte)pcVar18[0x294] << 4 |
               (uint)(byte)pcVar18[0x295] << 5;
      if (uVar13 != 0) {
        FUN_0c475238(pcVar20,piVar19,0x2c65abbc,0xd8,0x2c65da90,uVar13);
      }
      uVar13 = (uint)(byte)pcVar18[0x291] | (uint)(byte)pcVar18[0x296] << 5;
      if (uVar13 != 0) {
        FUN_0c475238(pcVar20,piVar19,0x2c65abd0,0x105,0x2c65da90,uVar13);
      }
code_r0x0c149886:
      if (pcVar18[0x2a6] != '\0') {
        quickapp_context_free(pcVar20,0,piVar19,pcVar18,0x2c65abea,0xea,1);
      }
      if ((unaff_r8 != 0) && (pcVar18[0x1b5] == '\0')) {
        iVar12 = server_recv_cb(0x2c65abfd);
        if (iVar12 == 0) {
          battery_aod_mode(piVar19,0x2c65ac25);
        }
        else {
          pcVar1 = (char *)quickapp_context_free(pcVar20,1,piVar19,pcVar18,0x2c65ac0e,0x27c7);
          FUN_0c1235e8(iVar12);
          if ((pcVar1 != (char *)0x30) && (pcVar1 != (char *)0x0)) goto code_r0x0c147f8c;
        }
      }
      if ((pcVar18[0x104] != '\0') || (*pcVar18 != '\0')) {
        quickapp_context_free(pcVar20,0,piVar19,pcVar18,0x2c65ac47,0x45,1);
      }
      quickapp_context_free(pcVar20,0,piVar19,pcVar18,0x2c65ac58,0x1b,pcVar18[0x198]);
      FUN_0c13db08(pcVar20,piVar19,0x2c65ac65,0x272c,*(undefined4 *)(pcVar18 + 0x1c8));
      FUN_0c13db08(pcVar20,piVar19,0x2c65ac73,0x2737,*(undefined4 *)(pcVar18 + 0x1cc));
      FUN_0c13db08(pcVar20,piVar19,0x2c65ac85,0x276d,*(undefined4 *)(pcVar18 + 0x1d0));
      if (*(int *)(pcVar18 + 8) != 0) {
        param_29 = (char *)0x0;
        param_30 = 0;
        param_31 = 0;
        param_32 = 0x1000;
        for (puVar24 = *(undefined4 **)(pcVar18 + 8); puVar24 != (undefined4 *)0x0;
            puVar24 = (undefined4 *)puVar24[1]) {
          if (*(undefined4 **)(pcVar18 + 8) == puVar24) {
            uVar9 = 0x2c64bb12;
          }
          else {
            uVar9 = 0x2c65ac96;
          }
          iVar12 = reinstall_app(&param_29,uVar9,*puVar24);
          if (iVar12 != 0) {
            battery_aod_mode(piVar19,0x2c65ac9a,0x1000);
            break;
          }
        }
        quickapp_context_free(pcVar20,1,piVar19,pcVar18,0x2c65acdd,0x2726,param_29);
        FUN_0c13bf3c(&param_29);
      }
      for (puVar24 = *(undefined4 **)(pcVar18 + 0x10); puVar24 != (undefined4 *)0x0;
          puVar24 = (undefined4 *)puVar24[1]) {
        quickapp_context_free(pcVar20,1,piVar19,pcVar18,0x2c65acec,0x272f,*puVar24);
      }
      if (*(int *)(pcVar18 + 0xc) != 0) {
        quickapp_context_free(pcVar20,1,piVar19,pcVar18,0x2c65acff,0x2762,*(int *)(pcVar18 + 0xc));
      }
      quickapp_context_free(pcVar20,0,piVar19,pcVar18,0x2c65ad11,0x60,pcVar18[0x1c]);
      FUN_0c4752ec(pcVar20,piVar19,0x2c65ad27,0x21,0x2c65db90,pcVar18[0x1e8]);
      uVar13 = *(uint *)(pcVar18 + 500);
      quickapp_context_free
                (pcVar20,0,piVar19,pcVar18,0x2c65ad3d,0x763e,*(undefined4 *)(pcVar18 + 0x1f0));
      quickapp_context_free
                (pcVar20,1,piVar19,pcVar18,0x2c65ad55,0x2734,*(undefined4 *)(pcVar18 + 0x19c));
      iVar12 = *(int *)(pcVar18 + 0x19c);
      param_29 = pcRam2c65caf0;
      param_30 = uRam2c65caf4;
      param_31 = uRam2c65caf8;
      param_32 = uRam2c65cafc;
      param_33 = uRam2c65cb00;
      param_34 = uRam2c65cb04;
      if (iVar12 != 0) {
        uVar9 = (&param_29)[(byte)pcVar18[0x218]];
        iVar25 = free_incoming_data(iVar12,uVar9);
        if (iVar25 == 0) {
          iVar12 = free_incoming_data(iVar12,0x2c6a653e);
          if (iVar12 != 0) {
            battery_aod_mode(*(undefined4 *)(pcVar18 + 0x2c4),0x2c65ada8);
          }
        }
        else {
          FUN_0c140588(*(undefined4 *)(pcVar18 + 0x2c4),0x2c65ad6b,uVar9);
        }
      }
      quickapp_context_free(pcVar20,0,piVar19,pcVar18,0x2c65ae1f,0x2735,piVar19[2]);
      quickapp_context_free
                (pcVar20,1,piVar19,pcVar18,0x2c65ae2e,0x274e,*(undefined4 *)(pcVar18 + 0x8c));
      quickapp_context_free
                (pcVar20,1,piVar19,pcVar18,0x2c65ae40,0x274f,*(undefined4 *)(pcVar18 + 0x1a4));
      func_0x0c4349c0(unaff_r11 + 0x12,0,0x40);
      if (pcVar18[0x24] != '\0') {
        iVar12 = *(int *)(pcVar18 + 0x44);
        unaff_r11[0x1c] = *(int *)(pcVar18 + 0x40);
        unaff_r11[0x1d] = iVar12;
      }
      pcVar1 = (char *)icon_click_cb(0x2c65ae51);
      if (pcVar1 != (char *)0x0) {
        iVar12 = FUN_0c065a9c(pcVar1,&param_29,10);
        if (((param_29 != pcVar1) && (iVar25 = func_0x0c434888(pcVar1), param_29 == pcVar1 + iVar25)
            ) && (iVar12 - 0x15U < 0x26fb)) {
          unaff_r11[0x1a] = iVar12;
        }
        FUN_0c1235e8(pcVar1);
      }
      if ((unaff_r11[0x1a] == 0) && (iVar12 = FUN_0c2fe1b4(0,0x10b,&param_29), iVar12 == 0)) {
        if (0x14 < (uint)param_29 >> 0x10) {
          unaff_r11[0x1a] = (uint)param_29 >> 0x10;
        }
      }
      if (unaff_r11[0x1a] == 0) {
        iVar12 = 0x4f;
code_r0x0c149c1a:
        unaff_r11[0x1a] = iVar12;
      }
      else if (0x100 < unaff_r11[0x1a]) {
        iVar12 = 0x100;
        goto code_r0x0c149c1a;
      }
      unaff_r11[0x1b] = *(int *)(*(int *)(pcVar18 + 0x2c4) + 8);
      unaff_r11[0x1e] = 0x96;
      unaff_r11[0x20] = 1;
      if (((piVar19[7] == 1) && (*(char *)((int)piVar19 + 5) == '\0')) && ((char)piVar19[1] == '\0')
         ) {
        uVar27 = CONCAT44(uVar13,&UNK_0c1c01c1);
code_r0x0c149c60:
        quickapp_context_free(pcVar20,0,piVar19,pcVar18,0x2c65ae59,0x4efb,uVar27);
        uVar13 = (uint)((ulonglong)uVar27 >> 0x20);
        quickapp_context_free(pcVar20,0,piVar19,pcVar18,0x2c65ae72,0x2749,unaff_r11);
      }
      else if ((unaff_r11[0x51] != 0) &&
              (iVar12 = func_0x0c434c78(unaff_r11[0x51],0x2c62b00f), iVar12 == 0)) {
        quickapp_context_free(pcVar20,0,piVar19,pcVar18,0x2c65a458,0x2b,0);
        uVar27 = CONCAT44(uVar13,&UNK_0c1bb905);
        goto code_r0x0c149c60;
      }
      if (*(int *)(pcVar18 + 0xa8) != 0) {
        quickapp_context_free(pcVar20,1,piVar19,pcVar18,0x2c65ae87,0x27e3,*(int *)(pcVar18 + 0xa8));
      }
      if (*(int *)(pcVar18 + 0xac) != 0) {
        quickapp_context_free(pcVar20,1,piVar19,pcVar18,0x2c65ae9b,0x27ed,*(int *)(pcVar18 + 0xac));
      }
      if (*(int *)(pcVar18 + 0xb0) != 0) {
        quickapp_context_free(pcVar20,1,piVar19,pcVar18,0x2c65aeb1,0x27ee,*(int *)(pcVar18 + 0xb0));
      }
      if (*(int *)(pcVar18 + 0xb4) != 0) {
        quickapp_context_free(pcVar20,1,piVar19,pcVar18,0x2c65aec7,0x27ef,*(int *)(pcVar18 + 0xb4));
      }
      FUN_0c13db08(pcVar20,piVar19,0x2c65aedd,0x2756,*(undefined4 *)(pcVar18 + 0x20c));
      FUN_0c4860d8(*(undefined4 *)(pcVar18 + 0x68),*(undefined4 *)(pcVar18 + 0x6c),0,0x408f4000);
      uVar9 = FUN_0c486638();
      quickapp_context_free(pcVar20,0,piVar19,pcVar18,0x2c65aef3,0x9c,uVar9);
      if (*(int *)(pcVar18 + 0x124) != 0) {
        quickapp_context_free(pcVar20,1,piVar19,pcVar18,0x2c65af0d,0x2827,*(int *)(pcVar18 + 0x124))
        ;
      }
      if (*(int *)(pcVar18 + 0x128) != 0) {
        quickapp_context_free(pcVar20,1,piVar19,pcVar18,0x2c65af1d,0x2763,*(int *)(pcVar18 + 0x128))
        ;
      }
      if (*(int *)(pcVar18 + 300) != 0) {
        quickapp_context_free(pcVar20,1,piVar19,pcVar18,0x2c65af35,0x2813,*(int *)(pcVar18 + 300));
      }
      if (*(int *)(pcVar18 + 0x130) != 0) {
        quickapp_context_free(pcVar20,1,piVar19,pcVar18,0x2c65af53,0x2824,*(int *)(pcVar18 + 0x130))
        ;
      }
      if (*(int *)(pcVar18 + 0x134) != 0) {
        quickapp_context_free
                  (pcVar20,1,piVar19,pcVar18,_FUN_0c149f58,0x2825,*(int *)(pcVar18 + 0x134));
      }
      if (pcVar18[0x26] != '\0') {
        quickapp_context_free(pcVar20,0,piVar19,pcVar18,0x2c65af85,0x55,0);
      }
      if (pcVar18[0x27] != '\0') {
        quickapp_context_free(pcVar20,0,piVar19,pcVar18,0x2c65af9a,0x6a,0);
      }
      if (*(char *)((int)piVar19 + 0x19) != '\0') {
        quickapp_context_free(pcVar20,0,piVar19,pcVar18,0x2c65afaf,0x4e7e,&UNK_0c1c1399);
        quickapp_context_free(pcVar20,0,piVar19,pcVar18,0x2c65afc5,0x276f,pcVar18);
        quickapp_context_free(pcVar20,0,piVar19,pcVar18,0x2c65afd7,0x29,1);
      }
      if ((*(int *)(pcVar18 + 0x18c) != 0) &&
         (pcVar1 = (char *)quickapp_context_free(pcVar20,1,piVar19,pcVar18,0x2c65b007,0x2769),
         pcVar1 != (char *)0x0)) goto code_r0x0c147f8c;
      quickapp_context_free
                (pcVar20,0,piVar19,pcVar18,0x2c65afe7,0x6e,(uint)(byte)pcVar18[0x1bc] << 1);
      iVar12 = *(int *)(pcVar18 + 0x78);
      if (iVar12 != 0 || *(int *)(pcVar18 + 0x7c) != 0) {
        uVar13 = (uint)((ulonglong)*(undefined8 *)(pcVar18 + 0x78) >> 0x20);
        quickapp_context_free(pcVar20,0,piVar19,pcVar18,0x2c65b019,0x75a5,iVar12);
      }
      quickapp_context_free
                (pcVar20,0,piVar19,pcVar18,0x2c65b033,0x71,*(undefined4 *)(pcVar18 + 0x1e0));
      if (pcVar18[0x231] == '\0') {
        if (pcVar18[0x230] != '\0') {
          uVar9 = 1;
          goto code_r0x0c149ebe;
        }
        if (pcVar18[0x232] != '\0') {
          uVar9 = 2;
          goto code_r0x0c149ebe;
        }
      }
      else {
        uVar9 = 3;
code_r0x0c149ebe:
        FUN_0c4752ec(pcVar20,piVar19,0x2c65b045,0x77,0x2c65dac8,uVar9);
      }
      if (pcVar18[0x233] != '\0') {
        FUN_0c4752ec(pcVar20,piVar19,0x2c65b055,0x9a,0x2c65da30,*(undefined4 *)(pcVar18 + 0x234));
      }
      if (*(int *)(pcVar18 + 0x23c) != 0) {
        quickapp_context_free(pcVar20,1,piVar19,pcVar18,0x2c65b069,0xb4,*(int *)(pcVar18 + 0x23c));
      }
      if (*(int *)(pcVar18 + 0x240) != 0) {
        FUN_0c475238(pcVar20,piVar19,0x2c6588e4,0x10b,0x2c65d9d8,*(int *)(pcVar18 + 0x240));
      }
      if (*(int *)(pcVar18 + 0x244) != 0) {
        quickapp_context_free(pcVar20,1,piVar19,pcVar18,0x2c65b083,0x27fb,*(int *)(pcVar18 + 0x244))
        ;
      }
      if (*(int *)(pcVar18 + 0x248) != 0) {
        quickapp_context_free(pcVar20,1,piVar19,pcVar18,0x2c65b09e,0x27fc,*(int *)(pcVar18 + 0x248))
        ;
      }
      quickapp_context_free
                (pcVar20,1,piVar19,pcVar18,0x2c65b0b3,0x2796,*(undefined4 *)(pcVar18 + 0x260));
      quickapp_context_free(pcVar20,0,piVar19,pcVar18,0x2c65b0c7,0x88,pcVar18[0x275]);
      quickapp_context_free(pcVar20,0,piVar19,pcVar18,0x2c65b0e5,0x89,pcVar18[0x1bd]);
      quickapp_context_free
                (pcVar20,0,piVar19,pcVar18,0x2c65b0fe,0x8a,*(undefined4 *)(pcVar18 + 0x268));
      if (*(int *)(pcVar18 + 0x90) != 0) {
        quickapp_context_free(pcVar20,0,piVar19,pcVar18,0x2c65b115,0x8b,*(int *)(pcVar18 + 0x90));
        quickapp_context_free
                  (pcVar20,1,piVar19,pcVar18,0x2c65b127,0x8c,*(undefined4 *)(pcVar18 + 0x94));
      }
      quickapp_context_free
                (pcVar20,1,piVar19,pcVar18,0x2c65b13e,0x27a3,*(undefined4 *)(pcVar18 + 0x264));
      if (pcVar18[0x276] != '\0') {
        quickapp_context_free(pcVar20,0,piVar19,pcVar18,0x2c65b15e,0x96,0);
      }
      if (pcVar18[0x277] != '\0') {
        quickapp_context_free(pcVar20,0,piVar19,pcVar18,0x2c65b17a,0x9e,0);
        quickapp_context_free(pcVar20,0,piVar19,pcVar18,0x2c65b198,0x9d,0);
      }
      if (pcVar18[0x27b] == '\0') {
        quickapp_context_free(pcVar20,0,piVar19,pcVar18,0x2c65b1b7,0xd5,1);
        if (*(int *)(pcVar18 + 0x27c) != 0) {
          quickapp_context_free(pcVar20,0,piVar19,pcVar18,0x2c65b1cd,0xd6,*(int *)(pcVar18 + 0x27c))
          ;
          lVar31 = CONCAT44(uVar13,*(undefined4 *)(pcVar18 + 0x27c));
          uVar29 = 0xd7;
          uVar9 = 0x2c65b1e2;
          goto code_r0x0c14a13c;
        }
      }
      else {
        uVar9 = 0x2c65b1b7;
        uVar29 = 0xd5;
        lVar31 = (ulonglong)uVar13 << 0x20;
code_r0x0c14a13c:
        quickapp_context_free(pcVar20,0,piVar19,pcVar18,uVar9,uVar29,lVar31);
      }
      if (*(int *)(pcVar18 + 0x270) != 0) {
        quickapp_context_free(pcVar20,0,piVar19,pcVar18,0x2c65b1f8,0xb2,*(int *)(pcVar18 + 0x270));
      }
      if (*(int *)(pcVar18 + 0xe8) != 0) {
        quickapp_context_free(pcVar20,1,piVar19,pcVar18,0x2c65b20d,0x27ca,*(int *)(pcVar18 + 0xe8));
      }
      if (*(int *)(pcVar18 + 0xec) != 0) {
        FUN_0c13db08(pcVar20,piVar19,0x2c65b21f,0x27cb,*(int *)(pcVar18 + 0xec));
      }
      quickapp_context_free(pcVar20,0,piVar19,pcVar18,0x2c65b231,0x122,pcVar18[0xf4]);
      if (pcVar18[0x28] != '\0') {
        quickapp_context_free(pcVar20,0,piVar19,pcVar18,0x2c65b24f,0xbc,1);
      }
      if (*(int *)(pcVar18 + 0x1e4) != 0) {
        quickapp_context_free(pcVar20,0,piVar19,pcVar18,0x2c65b264,0x9f,*(int *)(pcVar18 + 0x1e4));
      }
      if (pcVar18[0x30] != '\0') {
        quickapp_context_free
                  (pcVar20,1,piVar19,pcVar18,0x2c65b27b,0x284e,*(undefined4 *)(pcVar18 + 0x2c));
      }
      if (pcVar18[0x38] != '\0') {
        quickapp_context_free
                  (pcVar20,1,piVar19,pcVar18,0x2c65b291,0x284f,*(undefined4 *)(pcVar18 + 0x34));
      }
      bVar11 = pcVar18[0x280];
      if (bVar11 != 0) {
        bVar11 = (byte)((uint)(param_10[4] << 0x1d) >> 0x1f);
      }
      *(byte *)(unaff_r11 + 0x41) = bVar11;
      unaff_r11[0x3e] = (int)(unaff_r11 + 0x22);
      unaff_r11[0x3f] = (int)(unaff_r11 + 0x2a);
      unaff_r11[0x40] = (int)&param_21;
      unaff_r11[0x3c] = (int)piVar19;
      unaff_r11[0x3d] = (int)pcVar18;
      quickapp_context_free(pcVar20,0,piVar19,pcVar18,0x2c65b2ad,0x4e6f,&UNK_0c1c0b79);
      pcVar1 = (char *)quickapp_context_free(pcVar20,0,piVar19,pcVar18,0x2c65b2c4,0x272d);
      if (*(int *)(pcVar18 + 0x210) != 0) {
        pcVar1 = (char *)FUN_0c13db08(pcVar20,piVar19,0x2c65b2d7,0x27db,*(int *)(pcVar18 + 0x210));
      }
      if (*(int *)(pcVar18 + 0x214) != 0) {
        pcVar1 = (char *)FUN_0c13db08(pcVar20,piVar19,0x2c65b2e7,0x2803,*(int *)(pcVar18 + 0x214));
      }
      if (*(int *)(iRam200bdb24 + 0x10) << 0x11 < 0) {
        if (*(int *)(pcVar18 + 0xc0) != 0) {
          pcVar1 = (char *)quickapp_context_free(pcVar20,1,piVar19,pcVar18,0x2c65b2fa,0x27dc);
        }
        if (*(int *)(pcVar18 + 0xc4) != 0) {
          pcVar1 = (char *)quickapp_context_free(pcVar20,1,piVar19,pcVar18,0x2c65b313,0x27dd);
        }
        if (*(int *)(pcVar18 + 200) != 0) {
          pcVar1 = (char *)quickapp_context_free(pcVar20,1,piVar19,pcVar18,0x2c65b32c,0x27de);
        }
        if (*(int *)(pcVar18 + 0xcc) != 0) {
          pcVar1 = (char *)quickapp_context_free(pcVar20,1,piVar19,pcVar18,0x2c65b341,0x280b);
        }
        if (*(int *)(pcVar18 + 0xd0) != 0) {
          pcVar1 = (char *)quickapp_context_free(pcVar20,1,piVar19,pcVar18,0x2c65b360,0x280c);
        }
        if (*(int *)(pcVar18 + 0xd4) != 0) {
          pcVar1 = (char *)quickapp_context_free(pcVar20,1,piVar19,pcVar18,0x2c65b37f,0x280d);
        }
      }
      if (*(int *)(pcVar18 + 0x28c) != 0) {
        pcVar1 = (char *)quickapp_context_free(pcVar20,1,piVar19,pcVar18,0x2c65b39a,0xd2);
      }
      if (*(int *)(pcVar18 + 0xf0) != 0) {
        pcVar1 = (char *)quickapp_context_free(pcVar20,1,piVar19,pcVar18,0x2c65b3b4,0x27e9);
      }
      if (*(int *)(pcVar18 + 0xf8) != 0) {
        pcVar1 = (char *)quickapp_context_free(pcVar20,1,piVar19,pcVar18,0x2c65b3c6,0x2831);
      }
      if (pcVar18[0xfc] != '\0') {
        pcVar1 = (char *)quickapp_context_free(pcVar20,0,piVar19,pcVar18,0x2c65b3db,0xda);
      }
      if (pcVar18[0x29c] != '\0') {
        pcVar1 = (char *)quickapp_context_free(pcVar20,0,piVar19,pcVar18,0x2c65887e,0xe2);
      }
      if (*(int *)(pcVar18 + 0x2a0) != 0) {
        if (pcVar18[0x2a4] == '\0') {
          uVar29 = 0x27f7;
          uVar9 = 0x2c65b408;
        }
        else {
          uVar29 = 0x2818;
          uVar9 = 0x2c65b3eb;
        }
        pcVar1 = (char *)quickapp_context_free(pcVar20,1,piVar19,pcVar18,uVar9,uVar29);
      }
      if (*(int *)(pcVar18 + 0x3c) != 0) {
        pcVar1 = (char *)quickapp_context_free(pcVar20,1,piVar19,pcVar18,0x2c65b421,0x27fe);
      }
      uVar9 = *(undefined4 *)(pcVar18 + 0x2a8);
      uVar29 = *(undefined4 *)(pcVar18 + 0x2ac);
      iVar12 = FUN_0c4865f8(uVar9,uVar29,0,0);
      if (iVar12 != 0) {
        FUN_0c4860d8(uVar9,uVar29,0,0x408f4000);
        FUN_0c486638();
        pcVar1 = (char *)quickapp_context_free(pcVar20,1,piVar19,pcVar18,0x2c65b43a,0xe3);
      }
      if (pcVar18[0x274] != '\0') {
        pcVar1 = (char *)quickapp_context_free(pcVar20,0,piVar19,pcVar18,0x2c65b458,0xf2);
      }
      if (*(int *)(pcVar18 + 0x2b4) != 200) {
        pcVar1 = (char *)quickapp_context_free(pcVar20,0,piVar19,pcVar18,0x2c65b470,0x10f);
      }
      if (pcVar18[0x2b8] != '\0') {
        pcVar1 = (char *)quickapp_context_free(pcVar20,0,piVar19,pcVar18,0x2c65b492,0x112);
      }
      if (pcVar18[0x2b9] != '\0') {
        pcVar1 = (char *)quickapp_context_free(pcVar20,0,piVar19,pcVar18,0x2c65b4aa,0x116);
      }
      if (*(int *)(pcVar18 + 0x14) != 0) {
        pcVar1 = (char *)quickapp_context_free(pcVar20,1,piVar19,pcVar18,0x2c65b4cb,0x282f);
      }
      if (*(int *)(pcVar18 + 0x18) != 0) {
        pcVar1 = (char *)quickapp_context_free(pcVar20,1,piVar19,pcVar18,0x2c65b4da,0x283c);
      }
      iVar12 = 1000;
      if (*(int *)(pcVar18 + 600) != 0) {
        iVar12 = *(int *)(pcVar18 + 600) * 1000;
      }
      unaff_r11[5] = iVar12;
      unaff_r11[4] = *(int *)(pcVar18 + 0x250);
      unaff_r11[6] = iVar12;
      FUN_0c147288(&param_11);
      unaff_r11[8] = param_11;
      unaff_r11[9] = param_12;
      unaff_r11[10] = param_13;
      unaff_r11[0xb] = param_14;
      if ((int *)(*(int *)(pcVar18 + 0x2f4) + 1) < param_5) {
        *(int **)(pcVar18 + 0x2f4) = (int *)(*(int *)(pcVar18 + 0x2f4) + 1);
      }
      else {
        pcVar18[0x2f0] = '\0';
        pcVar18[0x2f1] = '\0';
        pcVar18[0x2f2] = '\0';
        pcVar18[0x2f3] = '\0';
        pcVar18[0x2f4] = '\0';
        pcVar18[0x2f5] = '\0';
        pcVar18[0x2f6] = '\0';
        pcVar18[0x2f7] = '\0';
        FUN_0c142d50(*(undefined4 *)(pcVar18 + 0x2d8));
        pcVar18[0x2d8] = '\0';
        pcVar18[0x2d9] = '\0';
        pcVar18[0x2da] = '\0';
        pcVar18[0x2db] = '\0';
        *(int *)(pcVar18 + 0x2ec) = *(int *)(pcVar18 + 0x2ec) + 1;
        FUN_0c070790(*(undefined4 *)(pcVar18 + 0x2e4));
        pcVar18[0x2e4] = '\0';
        pcVar18[0x2e5] = '\0';
        pcVar18[0x2e6] = '\0';
        pcVar18[0x2e7] = '\0';
      }
code_r0x0c147f8c:
      FUN_0c070790(*(undefined4 *)(pcVar18 + 0x2dc));
      pcVar18[0x2dc] = '\0';
      pcVar18[0x2dd] = '\0';
      pcVar18[0x2de] = '\0';
      pcVar18[0x2df] = '\0';
      if ((*param_7 != '\0') && (pcVar1 == (char *)0x0)) {
        return (char *)0x0;
      }
      *param_7 = '\0';
      FUN_0c1432a0(pcVar18);
      if (pcVar1 != (char *)0x0) {
        return pcVar1;
      }
code_r0x0c14809a:
      if (*param_7 != '\0') {
        return (char *)0x0;
      }
      piVar19[0x10] = *(int *)(piVar19[0x10] + 0x2cc);
      pcVar18 = (char *)piVar19[0x10];
      if (pcVar18 == (char *)0x0) {
        return (char *)0x0;
      }
      *param_7 = '\0';
      if ((*(int *)(pcVar18 + 0x110) == 0) || (*(int *)(*(int *)(pcVar18 + 0x110) + 4) == 0)) {
        FUN_0c1410e8(piVar19[2],0x2c65a029);
        return (char *)0x2;
      }
      if (*(int *)(pcVar18 + 0x148) == 0) {
        param_9 = 0;
        if (*(int *)(pcVar18 + 0x150) == 0) {
          if (pcVar18[0x1b5] != '\0') {
            param_9 = *(int *)(pcVar18 + 0x124);
            if (param_9 == 0) goto code_r0x0c147d9c;
            if (pcVar18[0x1b6] != '\0') goto code_r0x0c147dec;
          }
          uVar9 = share_device_start_searching();
          param_29 = (char *)0x0;
          pcVar20 = (char *)alarm_daily_light_sleep_handler(uVar9,0x40002d,&param_29);
          if (pcVar20 != (char *)0x0) {
            work_cb(uVar9);
            return pcVar20;
          }
          if (*param_29 == '\b') {
code_r0x0c147d92:
            param_9 = 0;
          }
          else {
            iVar12 = icon_click_cb(0x2c65a03c);
            if (iVar12 == 0) {
              iVar12 = icon_click_cb(0x2c65a04b);
              if (iVar12 == 0) {
                iVar12 = icon_click_cb(0x2c65a058);
                if (iVar12 == 0) goto code_r0x0c147d92;
                iVar25 = FUN_0c06756c();
                *(int *)(pcVar18 + 0x148) = iVar25;
                if (iVar25 == 0) goto code_r0x0c147d2c;
                param_9 = 0;
              }
              else {
                iVar25 = FUN_0c06756c();
                *(int *)(pcVar18 + 0x150) = iVar25;
                if (iVar25 == 0) {
                  FUN_0c1235e8(iVar12);
                  work_cb(uVar9);
                  FUN_0c1410e8(piVar19[2],0x2c6581f8);
                  return (char *)0x1b;
                }
                param_9 = 1;
              }
            }
            else {
              iVar25 = FUN_0c06756c();
              *(int *)(pcVar18 + 0x148) = iVar25;
              if (iVar25 == 0) {
code_r0x0c147d2c:
                FUN_0c1235e8(iVar12);
                work_cb(uVar9);
                FUN_0c1409b0(piVar19,0x2c6581f8);
                return (char *)0x1b;
              }
              param_9 = 0;
            }
            FUN_0c1235e8(iVar12);
          }
          work_cb(uVar9);
        }
      }
      else {
code_r0x0c147dec:
        param_9 = 0;
      }
code_r0x0c147d9c:
      lVar31 = (ulonglong)*(byte *)((int)piVar19 + 5) << 0x20;
      uVar13 = (uint)*(byte *)((int)piVar19 + 6);
      param_8 = *(int *)(pcVar18 + 0x2e0);
      *param_7 = '\0';
      if (*(int *)(pcVar18 + 0x48) != 0) {
        if (pcVar18[0x1b4] == '\0') {
          cVar10 = '\x04';
        }
        else {
          if (param_8 != 0) goto code_r0x0c147e12;
          param_8 = FUN_0c06756c();
          *(int *)(pcVar18 + 0x2e0) = param_8;
          FUN_0c070790(*(undefined4 *)(pcVar18 + 0x48));
          pcVar18[0x48] = '\0';
          pcVar18[0x49] = '\0';
          pcVar18[0x4a] = '\0';
          pcVar18[0x4b] = '\0';
          if (param_8 == 0) {
            FUN_0c1409b0(piVar19,0x2c6581f8);
            pcVar20 = (char *)0x1b;
            goto code_r0x0c147de0;
          }
          cVar10 = pcVar18[0x104] + '\x01';
        }
        iVar12 = FUN_0c142c30(pcVar18,cVar10,pcVar18 + 0x218);
        if (iVar12 != 0) {
          pcVar20 = (char *)0x2;
code_r0x0c147de0:
          FUN_0c1432a0(pcVar18);
          return pcVar20;
        }
      }
code_r0x0c147e12:
      if (*(int *)(pcVar18 + 0x2d0) == 0) {
        *(undefined4 *)(pcVar18 + 0x2d0) = *(undefined4 *)(pcVar18 + 0x110);
        pcVar18[0x2e8] = '\x01';
        pcVar18[0x2e9] = '\0';
        pcVar18[0x2ea] = '\0';
        pcVar18[0x2eb] = '\0';
      }
      do {
        while( true ) {
          param_10 = *(undefined4 **)(pcVar18 + 0x2d0);
          if (param_10 == (undefined4 *)0x0) {
            pcVar1 = (char *)0x0;
            goto code_r0x0c147f8c;
          }
          iVar12 = *(int *)(pcVar18 + 0x2d4);
          param_15 = iVar12;
          if (param_10[1] != 0) break;
          FUN_0c070790();
          param_10[2] = 0;
          FUN_0c070790(param_10[3]);
          param_10[3] = 0;
          param_10[4] = 0;
          uVar9 = *param_10;
          pcVar18[0x2ec] = '\0';
          pcVar18[0x2ed] = '\0';
          pcVar18[0x2ee] = '\0';
          pcVar18[0x2ef] = '\0';
          *(undefined4 *)(pcVar18 + 0x2d0) = uVar9;
          if (cRam200bdc30 == '\0') {
            battery_aod_mode(*(undefined4 *)(pcVar18 + 0x2c4),0x2c65a066);
            cRam200bdc30 = '\x01';
          }
        }
        if ((param_10[2] != 0) && (*(int *)(pcVar18 + 0x2dc) == 0)) {
          iVar25 = FUN_0c06756c();
          *(int *)(pcVar18 + 0x2dc) = iVar25;
          if (iVar25 != 0) goto code_r0x0c147ea8;
code_r0x0c147e9a:
          uVar9 = 0x2c6581f8;
          goto code_r0x0c147e9c;
        }
code_r0x0c147ea8:
        iVar25 = param_10[3];
        if (((pcVar18[0x1b3] == '\0') && (iVar25 != 0)) && (iVar12 == 0)) {
          iVar12 = 0;
          if (*piVar19 != 0) {
            iVar12 = piVar19[2];
          }
          pcVar1 = (char *)FUN_0c143c64(&param_15,iVar25,pcVar18 + 0x2e8,iVar12);
          if (pcVar1 != (char *)0x0) goto code_r0x0c147f8c;
          *(int *)(pcVar18 + 0x2d4) = param_15;
        }
        if (((*(int *)(pcVar18 + 0x2ec) != 0) || (iVar25 != 0)) && (*(int *)(pcVar18 + 0x2e4) == 0))
        {
          if (param_15 == 0) {
            if (*(int *)(pcVar18 + 0x2ec) == 0) {
              iVar12 = FUN_0c06756c(iVar25);
              *(int *)(pcVar18 + 0x2e4) = iVar12;
              if (iVar12 == 0) goto code_r0x0c147e9a;
            }
          }
          else {
            pcVar1 = (char *)battery_screen_timeout(pcVar18 + 0x2e4);
            if (pcVar1 == (char *)0x1b) goto code_r0x0c147e9a;
            if (pcVar1 != (char *)0x0) goto code_r0x0c147f8c;
          }
        }
        param_5 = *(int **)(pcVar18 + 0x2f0);
        if (param_5 == (int *)0x0) {
          if (pcVar18[0x1b3] == '\0') {
            iVar12 = *piVar19;
            if (iVar12 != 0) {
              iVar12 = piVar19[2];
            }
            pcVar1 = (char *)FUN_0c143c64(pcVar18 + 0x2d8,param_10[1],pcVar18 + 0x2f0,iVar12);
            if (pcVar1 != (char *)0x0) goto code_r0x0c147f8c;
            param_5 = *(int **)(pcVar18 + 0x2f0);
          }
          else {
            param_5 = (int *)0x1;
          }
        }
        if (*(uint *)(pcVar18 + 0x2ec) < *(uint *)(pcVar18 + 0x2e8)) goto code_r0x0c147efe;
        FUN_0c070790(param_10[2]);
        param_10[2] = 0;
        FUN_0c070790(param_10[3]);
        param_10[3] = 0;
        param_10[4] = 0;
        FUN_0c142d50(*(undefined4 *)(pcVar18 + 0x2d8));
        pcVar18[0x2d8] = '\0';
        pcVar18[0x2d9] = '\0';
        pcVar18[0x2da] = '\0';
        pcVar18[0x2db] = '\0';
        pcVar18[0x2f0] = '\0';
        pcVar18[0x2f1] = '\0';
        pcVar18[0x2f2] = '\0';
        pcVar18[0x2f3] = '\0';
        FUN_0c070790(*(undefined4 *)(pcVar18 + 0x2dc));
        pcVar18[0x2dc] = '\0';
        pcVar18[0x2dd] = '\0';
        pcVar18[0x2de] = '\0';
        pcVar18[0x2df] = '\0';
        FUN_0c070790(*(undefined4 *)(pcVar18 + 0x2e4));
        pcVar18[0x2e4] = '\0';
        pcVar18[0x2e5] = '\0';
        pcVar18[0x2e6] = '\0';
        pcVar18[0x2e7] = '\0';
        if (*(int *)(pcVar18 + 0x2d4) != 0) {
          FUN_0c142d50();
          pcVar18[0x2d4] = '\0';
          pcVar18[0x2d5] = '\0';
          pcVar18[0x2d6] = '\0';
          pcVar18[0x2d7] = '\0';
        }
        *(undefined4 *)(pcVar18 + 0x2d0) = *param_10;
        pcVar18[0x2ec] = '\0';
        pcVar18[0x2ed] = '\0';
        pcVar18[0x2ee] = '\0';
        pcVar18[0x2ef] = '\0';
      } while( true );
    case (int *)0x1:
      goto FUN_0c149780;
    case (int *)0x2:
      goto FUN_0c14977c;
    case (int *)0x3:
      goto FUN_0c149778;
    case (int *)0x4:
      goto FUN_0c149774;
    case (int *)0x5:
      goto FUN_0c149770;
    case (int *)0x6:
      goto FUN_0c14976c;
    case (int *)0x7:
      goto FUN_0c149768;
    default:
      param_3 = (char *)func_0x0c4349c0(pcVar1);
    }
  }
  else {
    *(char **)(param_1 + 0xf8) = pcVar20 + 1;
    iVar25 = param_1 + 0xbc;
    iVar12 = iVar25 + (int)pcVar20 * 6;
    *(short *)(iVar25 + (int)pcVar20 * 6) = (short)param_2;
    *(short *)(iVar12 + 2) = (short)param_5;
    *(char *)(iVar12 + 4) = cVar10;
    if (*(int *)(param_1 + 0xf8) == 10) {
      param_3 = (char *)(**(code **)(param_1 + 0xb4))
                                  (param_3,10,iVar25,*(undefined4 *)(param_1 + 0xb8));
      *(undefined4 *)(param_1 + 0xf8) = 0;
    }
  }
  return param_3;
code_r0x0c147efe:
  func_0x0c4349c0(&param_21,0,0x20);
  param_23 = FUN_0c06f4ac();
  param_23 = param_23 + 0x138;
  if (*(int *)(pcVar18 + 0x194) != 0) {
    param_29 = (char *)0x0;
    iVar12 = FUN_0c064ea8(*(int *)(pcVar18 + 0x194),0x2c65c306);
    if ((iVar12 == 0) && (*(int *)(pcVar18 + 400) == 0)) {
      FUN_0c1409b0(piVar19,0x2c65a089,*(undefined4 *)(pcVar18 + 0x194));
      pcVar1 = (char *)0x1a;
      goto code_r0x0c147f8c;
    }
    iVar25 = quickapp_install_file_recv_progress(&param_29,iVar12);
    pcVar20 = param_29;
    if ((iVar25 == 0) && (param_29 != (char *)0x0)) {
      iVar25 = FUN_0c137094(0x2c65a09c);
      FUN_0c070790(pcVar20);
      param_29 = (char *)0x0;
    }
    else {
      iVar25 = FUN_0c137094(0x2c65a0ae);
    }
    if (iVar25 == 0) {
      if (iVar12 != 0) {
        FUN_0c06a1e0(iVar12);
      }
      uVar9 = 0x2c65a0c0;
      goto code_r0x0c147e9c;
    }
    iVar2 = read_cb(pcVar18 + 0x1f8,iVar25);
    FUN_0c070790(iVar25);
    if (iVar12 != 0) {
      FUN_0c06a1e0(iVar12);
    }
    if (iVar2 != 0) goto code_r0x0c147ea2;
  }
  if ((*(int *)(pcVar18 + 400) == 0) ||
     (iVar12 = func_0x0c434c78(*(int *)(pcVar18 + 400),0x2c62b0ac), iVar12 == 0))
  goto code_r0x0c1480bc;
  iVar12 = FUN_0c064ea8(*(undefined4 *)(pcVar18 + 400),0x2c65c164);
  if (iVar12 != 0) goto code_r0x0c1480ac;
  battery_aod_mode(piVar19,0x2c65a0f2,*(undefined4 *)(pcVar18 + 400));
  FUN_0c070790(*(undefined4 *)(pcVar18 + 0x2dc));
  pcVar18[0x2dc] = '\0';
  pcVar18[0x2dd] = '\0';
  pcVar18[0x2de] = '\0';
  pcVar18[0x2df] = '\0';
  FUN_0c142d50(*(undefined4 *)(pcVar18 + 0x2d8));
  goto code_r0x0c14809a;
code_r0x0c1480ac:
  param_21 = *(int *)(pcVar18 + 400);
  param_22 = CONCAT22(0x101,(undefined2)param_22);
  param_23 = iVar12;
code_r0x0c1480bc:
  pcVar20 = (char *)share_device_start_searching();
  if ((pcVar20 == (char *)0x0) ||
     (unaff_r11 = (int *)FUN_0c07110c(0x150,1), unaff_r11 == (int *)0x0)) {
    work_cb(pcVar20);
    if (param_22._3_1_ != '\0') {
      FUN_0c06a1e0(param_23);
    }
    goto code_r0x0c147ea2;
  }
  piVar23 = unaff_r11;
  if (piRam200bdc28 != (int *)0x0) {
    *piRam200bdc2c = (int)unaff_r11;
    unaff_r11[1] = (int)piRam200bdc2c;
    piVar23 = piRam200bdc28;
  }
  piRam200bdc28 = piVar23;
  bVar26 = 0xfffffffe < uRam200bdb18;
  uRam200bdb18 = uRam200bdb18 + 1;
  iRam200bdb1c = iRam200bdb1c + (uint)bVar26;
  iRam200bdb14 = iRam200bdb14 + 1;
  piRam200bdc2c = unaff_r11;
  unaff_r11[0x32] = param_21;
  unaff_r11[0x33] = param_22;
  unaff_r11[0x34] = param_23;
  unaff_r11[0x35] = param_24;
  unaff_r11[0x36] = param_25;
  unaff_r11[0x37] = param_26;
  unaff_r11[0x38] = param_27;
  unaff_r11[0x39] = param_28;
  if (*(int *)(pcVar18 + 0x2e4) != 0) {
    iVar12 = FUN_0c06756c();
    unaff_r11[0x51] = iVar12;
    if (iVar12 == 0) {
      work_cb(pcVar20);
      goto code_r0x0c147ea2;
    }
    iVar12 = FUN_0c142c30(pcVar18,5,pcVar18 + 0x218);
    if (iVar12 != 0) {
      FUN_0c070790(unaff_r11[0x51]);
      unaff_r11[0x51] = 0;
      work_cb(pcVar20);
      pcVar1 = (char *)0x2;
      goto code_r0x0c147f8c;
    }
  }
  *param_7 = '\x01';
  unaff_r11[2] = (int)pcVar18;
  unaff_r11[3] = (int)pcVar20;
  unaff_r11[0xd] = param_10[5];
  iVar12 = FUN_0c06f4ac();
  unaff_r11[0x2c] = iVar12 + 0x138;
  if ((*(int *)(pcVar18 + 0x84) != 0) &&
     (iVar12 = func_0x0c434c78(*(int *)(pcVar18 + 0x84),0x2c62b0ac), iVar12 != 0)) {
    if (unaff_r11[1] == 0) {
      uVar9 = 0x2c65c164;
    }
    else {
      uVar9 = 0x2c74bcb5;
    }
    iVar12 = FUN_0c064ea8(*(undefined4 *)(pcVar18 + 0x84),uVar9);
    if (iVar12 == 0) {
      battery_aod_mode(piVar19,0x2c65a089,*(undefined4 *)(pcVar18 + 0x84));
      goto code_r0x0c148174;
    }
    iVar25 = *(int *)(pcVar18 + 0x84);
    unaff_r11[0x2c] = iVar12;
    unaff_r11[0x2a] = iVar25;
    *(undefined2 *)((int)unaff_r11 + 0xae) = 0x101;
  }
  unaff_r11[0xe] = 0;
  *(undefined1 *)(unaff_r11 + 0xf) = 0;
  unaff_r11[0x10] = 0;
  iVar12 = FUN_0c06f4ac();
  unaff_r11[0x24] = iVar12 + 0x138;
  if (*(int *)(pcVar18 + 0x2d8) == 0) {
    if (*(int *)(pcVar18 + 0x2f4) != 0) {
      unaff_r11[0xc] = 0;
      pcVar1 = (char *)0x0;
      goto code_r0x0c147f8c;
    }
    iVar12 = FUN_0c06756c(param_10[1]);
    unaff_r11[0xc] = iVar12;
    if (iVar12 == 0) goto code_r0x0c147ea2;
  }
  else {
    pcVar1 = (char *)battery_screen_timeout(unaff_r11 + 0xc);
    if ((pcVar1 != (char *)0x0) || (unaff_r11[0xc] == 0)) goto code_r0x0c147f8c;
  }
  if (*(int *)(pcVar18 + 0x2dc) != 0) {
    iVar12 = FUN_0c06756c();
    unaff_r11[0xe] = iVar12;
    if (iVar12 == 0) goto code_r0x0c147ea2;
  }
  uVar28 = (undefined1)uVar13;
  uVar32 = (undefined1)((ulonglong)lVar31 >> 0x20);
  if ((int)(param_10[4] << 0x1d) < 0) {
code_r0x0c1486b2:
    pcVar14 = (char *)unaff_r11[0xe];
    if (pcVar14 == (char *)0x0) {
      iVar25 = unaff_r11[0xc];
      iVar12 = FUN_0c06683a(iVar25,0x2c65006e);
      if (iVar12 != 0) {
        iVar25 = iVar12 + 3;
      }
      uVar15 = FUN_0c066682(iVar25,0x5c);
      uVar6 = FUN_0c066682(iVar25,0x2f);
      if (uVar15 == 0) {
        uVar17 = uVar6;
        if (uVar6 != 0) goto code_r0x0c1486ec;
        iVar12 = 0x2c62996e;
      }
      else {
        uVar17 = uVar15;
        if ((uVar6 != 0) && (uVar17 = uVar6, uVar6 < uVar15)) {
          uVar17 = uVar15;
        }
code_r0x0c1486ec:
        iVar12 = uVar17 + 1;
      }
      pcVar1 = (char *)FUN_0c06756c(iVar12);
      unaff_r11[0xe] = (int)pcVar1;
      if (pcVar1 == (char *)0x0) {
        uVar9 = 0x2c65a133;
code_r0x0c147e9c:
        FUN_0c1409b0(piVar19,uVar9);
        goto code_r0x0c147ea2;
      }
      if ((*pcVar1 == '\0') && (pcVar18[0x280] == '\0')) {
        FUN_0c1409b0(piVar19,0x2c65a17c);
        goto code_r0x0c148174;
      }
    }
    else {
      iVar12 = *(int *)(pcVar18 + 0x2d8);
      if (iVar12 != 0) {
        uVar9 = 0;
        param_17 = 0;
        param_18 = 0;
        unaff_r11[0xe] = 0;
        param_19 = 0;
        param_20 = 0x2800;
        pcVar1 = (char *)0x2c62996e;
        param_16 = pcVar14;
        do {
          pcVar21 = param_16;
          if (*param_16 == '\0') {
            iVar12 = FUN_0c13bfb4(&param_17,0x2c62996e);
            if (iVar12 == 0) {
              unaff_r11[0xe] = param_17;
              pcVar1 = (char *)0x0;
              goto code_r0x0c148862;
            }
            break;
          }
          pcVar16 = param_16 + 1;
          if (((*param_16 == '#') && ((byte)param_16[1] - 0x30 < 10)) &&
             (uVar15 = FUN_0c0657ec(pcVar16,&param_16,10), uVar15 != 0)) {
            uVar6 = *(uint *)(iVar12 + 0xaf0);
            lVar31 = CONCAT44((int)((ulonglong)lVar31 >> 0x20),uVar6);
            if (uVar15 < uVar6) {
              uVar17 = 0;
              do {
                iVar25 = uVar17 * 0x1c;
                if (*(int *)(iVar12 + 4 + iVar25) == uVar15 - 1) {
                  cVar10 = *(char *)(iVar12 + iVar25);
                  iVar25 = iVar12 + iVar25;
                  if (cVar10 == '\x02') {
                    uVar9 = 1;
                    param_29._0_2_ = (ushort)*(byte *)(iVar25 + 10);
                  }
                  else {
                    if (cVar10 != '\x03') {
                      if (cVar10 != '\x01') {
                        iVar12 = FUN_0c06f4ac();
                        FUN_0c1386ec(iVar12 + 0x1ac,0x2c659463,cVar10);
                        FUN_0c13bf3c(&param_17);
                        pcVar1 = (char *)0x2;
                        goto code_r0x0c148862;
                      }
                      pcVar21 = pcVar1;
                      if (*(int *)(iVar25 + 8) != 0) {
                        pcVar21 = *(char **)(*(int *)(iVar25 + 8) + *(int *)(iVar25 + 0x10) * 4);
                        uVar9 = func_0x0c434888(pcVar21);
                      }
                      goto code_r0x0c1487e8;
                    }
                    FUN_0c13665c(&param_29,0x12,0x2c65948e,*(undefined4 *)(iVar25 + 0x10),
                                 *(undefined4 *)(iVar25 + 0x14));
                    uVar9 = func_0x0c434888(&param_29);
                  }
                  pcVar21 = (char *)&param_29;
                  goto code_r0x0c1487e8;
                }
                uVar17 = uVar17 + 1;
              } while (uVar6 != uVar17);
            }
          }
          uVar9 = 1;
          param_16 = pcVar16;
code_r0x0c1487e8:
          iVar25 = FUN_0c13bfb4(&param_17,pcVar21,uVar9);
          pcVar1 = pcVar21;
        } while (iVar25 == 0);
        pcVar1 = (char *)0x1b;
code_r0x0c148862:
        FUN_0c070790(pcVar14);
        if (pcVar1 != (char *)0x0) {
          battery_aod_mode(piVar19,0x2c65a19d);
          goto code_r0x0c147f8c;
        }
        if (*(char *)unaff_r11[0xe] == '\0') {
          battery_aod_mode(piVar19,0x2c65a1af);
          goto code_r0x0c148174;
        }
      }
    }
    pcVar1 = *(char **)(pcVar18 + 0x80);
    if ((pcVar1 != (char *)0x0) && (*pcVar1 != '\0')) {
      iVar12 = FUN_0c137094(0x2c70ab86,pcVar1,unaff_r11[0xe]);
      if (iVar12 == 0) goto code_r0x0c148174;
      FUN_0c070790(unaff_r11[0xe]);
      unaff_r11[0xe] = iVar12;
    }
    uVar28 = (undefined1)uVar13;
    uVar32 = (undefined1)((ulonglong)lVar31 >> 0x20);
    iVar12 = unaff_r11[0xe];
    if (pcVar18[0x1bb] != '\0') {
      iVar2 = piVar19[2];
      iVar25 = func_0x0c434888(iVar12);
      iVar12 = FUN_0c06756c(iVar12);
      if (iVar12 == 0) goto code_r0x0c147ea2;
      puVar7 = (undefined1 *)FUN_0c071170(iVar25 + 1);
      if (puVar7 == (undefined1 *)0x0) {
        FUN_0c070790(iVar12);
        goto code_r0x0c147ea2;
      }
      *puVar7 = 0;
      iVar22 = FUN_0c0669a4(iVar12,0x2c65f041);
      do {
        do {
          uVar28 = (undefined1)uVar13;
          uVar32 = (undefined1)((ulonglong)lVar31 >> 0x20);
          if (iVar22 == 0) {
code_r0x0c14898e:
            pcVar1 = (char *)0x0;
            goto code_r0x0c148992;
          }
          iVar3 = FUN_0c0669a4(0,0x2c65f041);
          uVar28 = (undefined1)uVar13;
          uVar32 = (undefined1)((ulonglong)lVar31 >> 0x20);
          if (iVar3 == 0) goto code_r0x0c14898e;
          iVar5 = func_0x0c434888(puVar7);
          if (iVar5 == 0) {
            puVar8 = puVar7;
            iVar5 = iVar25;
            if (iVar22 != iVar12) goto code_r0x0c1489c0;
            FUN_0c0669b4(puVar7,iVar12);
          }
          else {
            puVar8 = puVar7 + iVar5;
            iVar5 = iVar25 - iVar5;
code_r0x0c1489c0:
            FUN_0c13665c(puVar8,iVar5,0x2c77db45,0x2c65f041,iVar22);
          }
          iVar5 = FUN_0c2fe248(puVar7,0x1e8);
          iVar22 = iVar3;
        } while ((iVar5 != -1) || (piVar23 = (int *)nfc_app_bridge_sem_timedwait(), *piVar23 == 0xd)
                );
        piVar23 = (int *)nfc_app_bridge_sem_timedwait();
        uVar28 = (undefined1)uVar13;
        uVar32 = (undefined1)((ulonglong)lVar31 >> 0x20);
      } while (*piVar23 == 0x11);
      piVar23 = (int *)nfc_app_bridge_sem_timedwait();
      iVar25 = *piVar23;
      if (iVar25 == 0x1e) {
        uVar9 = 0x2c65a220;
      }
      else if (iVar25 < 0x1f) {
        if (iVar25 == 0xd) {
          uVar9 = 0x2c65a1d3;
        }
        else if (iVar25 == 0x1c) {
          uVar9 = 0x2c65a248;
        }
        else {
code_r0x0c148a08:
          uVar9 = 0x2c65a2cb;
        }
      }
      else if (iVar25 == 0x24) {
        uVar9 = 0x2c65a1fc;
      }
      else {
        if (iVar25 != 0x7a) goto code_r0x0c148a08;
        uVar9 = 0x2c65a28e;
      }
      FUN_0c1386ec(iVar2,uVar9,puVar7);
      pcVar1 = (char *)0x17;
code_r0x0c148992:
      FUN_0c070790(puVar7);
      FUN_0c070790(iVar12);
      if (pcVar1 != (char *)0x0) goto code_r0x0c147f8c;
    }
    if (pcVar18[0x25] != '\0') {
      iVar12 = maxSize(unaff_r11[0xe],&param_29);
      uVar9 = param_35;
      uVar29 = param_36;
      if (iVar12 != 0) {
        uVar9 = 0;
        uVar29 = 0;
      }
      *(undefined4 *)(pcVar18 + 0x40) = uVar9;
      *(undefined4 *)(pcVar18 + 0x44) = uVar29;
    }
    if (*(int *)(pcVar18 + 0x40) == 0 && *(int *)(pcVar18 + 0x44) == 0) {
      unaff_r11[0x24] = 0;
    }
    else {
      iVar12 = FUN_0c064ea8(unaff_r11[0xe],0x2c74bcb5);
      if (iVar12 == 0) {
        FUN_0c1409b0(piVar19,0x2c659494,unaff_r11[0xe]);
code_r0x0c148174:
        pcVar1 = (char *)0x17;
        goto code_r0x0c147f8c;
      }
      unaff_r11[0x24] = iVar12;
      *(undefined1 *)((int)unaff_r11 + 0x8f) = 1;
      iVar12 = *(int *)(pcVar18 + 0x44);
      unaff_r11[0x28] = *(int *)(pcVar18 + 0x40);
      unaff_r11[0x29] = iVar12;
    }
    unaff_r11[0x22] = unaff_r11[0xe];
    *(undefined1 *)((int)unaff_r11 + 0x8e) = 1;
  }
  else if (unaff_r11[0xe] != 0) {
    iVar12 = func_0x0c434c78(0x2c62b0ac);
    uVar28 = (undefined1)uVar13;
    uVar32 = (undefined1)((ulonglong)lVar31 >> 0x20);
    if (iVar12 != 0) goto code_r0x0c1486b2;
  }
  if ((unaff_r11[0x51] == 0) || (iVar12 = FUN_0c13d3a0(), iVar12 != 0)) {
    if (unaff_r11[0x51] != 0) {
      iVar12 = FUN_0c13d3a0();
      if (iVar12 != 0) {
        iVar12 = 0;
        uVar13 = 0;
        do {
          uVar15 = uVar13 & 0xff;
          uVar13 = uVar13 + 1;
          if ((int)((*(uint *)(pcVar18 + 0x20) >> uVar15) << 0x1f) < 0) {
            if (iVar12 == 1) {
              iVar12 = 2;
              break;
            }
            iVar12 = 1;
          }
        } while (uVar13 != 0x20);
        if ((pcVar18[0x1c2] != '\0') || (iVar12 == 2)) {
          battery_aod_mode(piVar19,0x2c65a2e9);
        }
        iVar12 = func_0x0c434c78(unaff_r11[0x51],0x2c62b00f);
        if ((iVar12 == 0) && (iVar12 = FUN_0c451b20(unaff_r11[0x10]), iVar12 < 0)) {
          iVar12 = unaff_r11[0x10];
          puVar24 = (undefined4 *)nfc_app_bridge_sem_timedwait();
          uVar9 = CURL_SSLVERSION_TLSv1_3(*puVar24);
          battery_aod_mode(piVar19,0x2c65a37e,iVar12,uVar9);
        }
      }
      goto code_r0x0c148356;
    }
  }
  else {
    iVar2 = unaff_r11[0xc];
    iVar12 = FUN_0c06683a(iVar2,0x2c65006e);
    iVar22 = unaff_r11[0x51];
    iVar25 = share_device_start_searching();
    if (iVar25 == 0) goto code_r0x0c147ea2;
    iVar3 = iVar2;
    if (iVar12 != 0) {
      iVar3 = iVar12 + 3;
    }
    iVar3 = FUN_0c066682(iVar3,0x2f);
    iVar12 = iVar2;
    if (iVar3 == 0) {
code_r0x0c1482e6:
      iVar4 = FUN_0c066682(iVar22,0x2f);
      iVar5 = iVar4;
      if (iVar4 == 0) {
        iVar5 = iVar22;
      }
      iVar5 = FUN_0c066682(iVar5,0x5c);
      if (iVar5 == 0) {
        if (iVar4 != 0) {
          iVar22 = iVar4 + 1;
        }
      }
      else {
        iVar22 = iVar5 + 1;
      }
      iVar22 = FUN_0c451f24(iVar22,0);
      if (iVar22 != 0) {
        if (iVar3 == 0) {
          uVar9 = 0x2c70ab86;
        }
        else {
          uVar9 = 0x2c77db45;
        }
        iVar12 = FUN_0c137094(uVar9,iVar2,iVar22);
        FUN_0c1235e8(iVar22);
        if (iVar12 != 0) {
          FUN_0c070790(iVar2);
        }
      }
    }
    else if (*(char *)(iVar3 + 1) == '\0') {
      iVar3 = iVar3 + 1;
      goto code_r0x0c1482e6;
    }
    work_cb(iVar25);
    if (iVar12 == 0) goto code_r0x0c147ea2;
    unaff_r11[0xc] = iVar12;
code_r0x0c148356:
    if ((unaff_r11[0x51] != 0) && (pcVar18[0x25] != '\0')) {
      pcVar18[0x40] = -1;
      pcVar18[0x41] = -1;
      pcVar18[0x42] = -1;
      pcVar18[0x43] = -1;
      pcVar18[0x44] = -1;
      pcVar18[0x45] = -1;
      pcVar18[0x46] = -1;
      pcVar18[0x47] = -1;
    }
  }
  iVar12 = unaff_r11[0xc];
  if ((((unaff_r11[0x51] == 0) || (iVar25 = alarm_del_cb(iVar12,0x2c650017,7), iVar25 != 0)) ||
      (iVar12 = alarm_del_cb(iVar12,0x2c65001f,8), iVar12 != 0)) && (unaff_r11[0x24] != 0)) {
    uVar9 = FUN_0c064a56();
    iVar12 = FUN_0c06873c(uVar9,&param_29);
    if (iVar12 < 0) goto code_r0x0c148b14;
    *(undefined1 *)((int)piVar19 + 6) = 1;
    *(undefined1 *)((int)piVar19 + 5) = 1;
    *(undefined1 *)(unaff_r11 + 0x11) = 1;
  }
  else {
code_r0x0c148b14:
    *(undefined1 *)((int)piVar19 + 5) = uVar32;
    *(undefined1 *)(unaff_r11 + 0x11) = uVar32;
    *(undefined1 *)((int)piVar19 + 6) = uVar28;
  }
  if (param_8 != 0) {
    iVar2 = unaff_r11[0xc];
    iVar25 = FUN_0c06683a(iVar2,0x2c65006e);
    iVar12 = iVar2;
    if (iVar25 != 0) {
      iVar12 = iVar25 + 3;
    }
    iVar12 = FUN_0c066682(iVar12,0x2f);
    if (iVar12 == 0) {
      iVar12 = FUN_0c137094(0x2c65b4e7,iVar2,param_8);
    }
    else {
      FUN_0c0667a4(iVar12,0x3f);
      iVar12 = FUN_0c137094(0x2c74aa71,iVar2);
    }
    if (iVar12 == 0) {
code_r0x0c147ea2:
      pcVar1 = (char *)0x1b;
      goto code_r0x0c147f8c;
    }
    FUN_0c070790(unaff_r11[0xc]);
    unaff_r11[0xc] = iVar12;
  }
  if (piVar19[2] == 0) {
    iVar12 = FUN_0c06f4ac();
    piVar19[2] = iVar12 + 0x1ac;
  }
  if (unaff_r11[0xe] != 0) {
    func_0x0c434c78(unaff_r11[0xe],0x2c62b0ac);
  }
  uVar13 = unaff_r11[0xe];
  if (uVar13 != 0) {
    iVar12 = func_0x0c434c78(uVar13,0x2c62b0ac);
    uVar13 = (uint)(iVar12 == 0);
  }
  pcVar18[0x1b8] = (char)uVar13;
  pcVar1 = (char *)FUN_0c138714(pcVar20,0x2774);
  if (pcVar1 != (char *)0x0) goto code_r0x0c147f8c;
  iVar25 = unaff_r11[0xc];
  iVar12 = FUN_0c13329c();
  if (iVar12 == 0) {
    uVar13 = 0;
  }
  else {
    if ((iVar25 == 0) ||
       (pcVar1 = (char *)FUN_0c13752c(iVar12,0,iVar25,0x208), pcVar1 != (char *)0x0)) {
code_r0x0c148468:
      uVar13 = 0;
    }
    else {
      param_29 = pcVar1;
      iVar25 = oxygen_btn(iVar12,1,&param_29,4);
      pcVar1 = param_29;
      uVar13 = 0;
      if (iVar25 == 0) {
        if (param_29 == (char *)0x0) goto code_r0x0c148468;
        for (piVar23 = (int *)0x2c65d900; *piVar23 != 0; piVar23 = piVar23 + 2) {
          iVar25 = free_incoming_data(pcVar1);
          if (iVar25 != 0) {
            uVar13 = piVar23[1];
            goto code_r0x0c148b6e;
          }
        }
        uVar13 = 0;
code_r0x0c148b6e:
        FUN_0c1235e8(pcVar1);
      }
    }
    share_control_result_cb(iVar12);
  }
  if (pcVar18[0x24c] == '\0') {
    quickapp_context_free(pcVar20,0,piVar19,pcVar18,0x2c658896,0x79,0);
  }
  if (pcVar18[0x24d] != '\0') {
    quickapp_context_free(pcVar20,0,piVar19,pcVar18,0x2c65a399,0xf4,1);
  }
  quickapp_context_free(pcVar20,0,piVar19,pcVar18,0x2c65a3ae,0x2711,unaff_r11);
  quickapp_context_free(pcVar20,0,piVar19,pcVar18,0x2c65a3c0,0x27d3,unaff_r11);
  quickapp_context_free(pcVar20,0,piVar19,pcVar18,0x2c65a3d7,0x4e2b,&UNK_0c1c1019);
  unaff_r11[0x3b] = (int)pcVar18;
  quickapp_context_free(pcVar20,0,piVar19,pcVar18,0x2c65a3ed,0x2719,unaff_r11 + 0x3a);
  quickapp_context_free(pcVar20,0,piVar19,pcVar18,0x2c65a3fe,0x4e2c,&UNK_0c1beb15);
  quickapp_context_free(pcVar20,0,piVar19,pcVar18,0x2c65a413,0x27b8,unaff_r11 + 0x3a);
  quickapp_context_free(pcVar20,0,piVar19,pcVar18,0x2c65a424,0x4ec7,&UNK_0c1c1919);
  uVar15 = *(uint *)(pcVar18 + 0x228);
  if ((uVar15 == 0 && *(int *)(pcVar18 + 0x22c) == 0) ||
     ((int)(uint)(uVar15 < 0x19000) <= *(int *)(pcVar18 + 0x22c))) {
    uVar15 = 0x19000;
  }
  quickapp_context_free(pcVar20,0,piVar19,pcVar18,0x2c65a439,0x62,uVar15);
  quickapp_context_free(pcVar20,1,piVar19,pcVar18,0x2c65a44c,0x2712,unaff_r11[0xc]);
  quickapp_context_free(pcVar20,0,piVar19,pcVar18,0x2c65a458,0x2b,*(undefined1 *)((int)piVar19 + 5))
  ;
  if (pcVar18[0x104] != '\0') {
    quickapp_context_free(pcVar20,0,piVar19,pcVar18,0x2c65a46b,0x2c,1);
  }
  if (*(int *)(pcVar18 + 0x298) != 0) {
    quickapp_context_free(pcVar20,1,piVar19,pcVar18,0x2c65a47a,0x27ec,*(int *)(pcVar18 + 0x298));
  }
  iVar12 = quickapp_context_free(pcVar20,1,piVar19,pcVar18,0x2c65a491,0x2714);
  if (*(int *)(pcVar18 + 0xdc) != 0) {
    if (iVar12 != 0) {
      FUN_0c1409b0(piVar19,0x2c65a49f);
      pcVar18[0x2b1] = '\x01';
      pcVar1 = (char *)0x4;
      goto code_r0x0c147f8c;
    }
    FUN_0c4752ec(pcVar20,piVar19,0x2c65a4ca,0x65,0x2c65da50,*(undefined4 *)(pcVar18 + 0xe0));
  }
  quickapp_context_free(pcVar20,1,piVar19,pcVar18,0x2c65a4dc,0x2716,*(undefined4 *)(pcVar18 + 0xd8))
  ;
  quickapp_context_free(pcVar20,0,piVar19,pcVar18,0x2c65a4f1,0x3d,pcVar18[0xfd]);
  if (*(int *)(pcVar18 + 0x238) != 0) {
    quickapp_context_free(pcVar20,1,piVar19,pcVar18,0x2c65a509,0x2816,*(int *)(pcVar18 + 0x238));
  }
  if (pcVar18[0x1c2] == '\0') {
    if (pcVar18[0x1be] != '\0') {
      uVar9 = 4;
      goto code_r0x0c148c44;
    }
    if (pcVar18[0x1bf] != '\0') {
      uVar9 = 8;
      goto code_r0x0c148c44;
    }
    if (pcVar18[0x1c0] != '\0') {
      uVar9 = 2;
      goto code_r0x0c148c44;
    }
    if (pcVar18[0x1c1] != '\0') {
      uVar9 = 1;
      goto code_r0x0c148c44;
    }
  }
  else {
    uVar9 = 0xffffffef;
code_r0x0c148c44:
    FUN_0c475238(pcVar20,piVar19,0x2c65a51b,0x6f,0x2c65d9d8,uVar9);
  }
  quickapp_context_free(pcVar20,1,piVar19,pcVar18,0x2c65a52d,0x27c1,*(undefined4 *)(pcVar18 + 0xe4))
  ;
  quickapp_context_free(pcVar20,0,piVar19,pcVar18,0x2c65a53d,0x109,pcVar18[0x2b0]);
  quickapp_context_free(pcVar20,0,piVar19,pcVar18,0x2c65a55e,0x2d,pcVar18[0x101]);
  quickapp_context_free
            (pcVar20,0,piVar19,pcVar18,0x2c65a572,0x281a,*(undefined4 *)(pcVar18 + 0x1a8));
  iVar12 = unaff_r11[0x51];
  if (iVar12 != 0) {
    iVar12 = 1;
  }
  quickapp_context_free(pcVar20,0,piVar19,pcVar18,0x2c65a589,0x2e,iVar12);
  quickapp_context_free(pcVar20,0,piVar19,pcVar18,0x2c65a598,0x30,pcVar18[0x105]);
  quickapp_context_free(pcVar20,0,piVar19,pcVar18,0x2c65a5ac,0x32,pcVar18[0xfe]);
  if (pcVar18[0x108] == '\0') {
    if ((pcVar18[0x109] != '\0') || (iVar12 = *(int *)(pcVar18 + 0x10c), iVar12 != 0)) {
      iVar12 = 2;
    }
  }
  else {
    iVar12 = 1;
  }
  FUN_0c4752ec(pcVar20,piVar19,0x2c65a5bb,0x33,0x2c65db28,iVar12);
  if (*(int *)(pcVar18 + 0x10c) != 0) {
    quickapp_context_free(pcVar20,1,piVar19,pcVar18,0x2c65a5c9,0x2786,*(int *)(pcVar18 + 0x10c));
  }
  quickapp_context_free(pcVar20,0,piVar19,pcVar18,0x2c65a5dc,0x35,pcVar18[0xff]);
  if (*(int *)(pcVar18 + 0xbc) != 0) {
    quickapp_context_free(pcVar20,1,piVar19,pcVar18,0x2c65a5f1,0x27f0,*(int *)(pcVar18 + 0xbc));
  }
  quickapp_context_free(pcVar20,1,piVar19,pcVar18,0x2c65a607,0x2715,*(undefined4 *)(pcVar18 + 0xb8))
  ;
  quickapp_context_free(pcVar20,1,piVar19,pcVar18,0x2c65a617,0x2717,*(undefined4 *)(pcVar18 + 0x9c))
  ;
  if ((char)piVar19[0xb] == '\0') {
    unaff_r11[0x52] = 0x200bdb28;
    quickapp_context_free(pcVar20,0,piVar19,pcVar18,0x2c65a625,0x271a,0x200bdb28);
  }
  FUN_0c4860d8(*(undefined4 *)(pcVar18 + 0x60),*(undefined4 *)(pcVar18 + 100),0,0x408f4000);
  FUN_0c486638();
  pcVar1 = (char *)quickapp_context_free(pcVar20,0,piVar19,pcVar18,0x2c65a639,0x9b);
  if (pcVar18[0x218] == '\x03') {
    is_charging(*(undefined4 *)(pcVar18 + 0x208));
    pcVar18[0x208] = '\0';
    pcVar18[0x209] = '\0';
    pcVar18[0x20a] = '\0';
    pcVar18[0x20b] = '\0';
    pcVar14 = (char *)FUN_0c142ffa(pcVar20,*(undefined4 *)(pcVar18 + 0x200),pcVar18 + 0x208);
    pcVar1 = pcVar14;
    if ((pcVar14 != (char *)0x0) ||
       (pcVar1 = (char *)FUN_0c138714(pcVar20,0x281d,*(undefined4 *)(pcVar18 + 0x208)),
       param_29 = pcVar14, pcVar1 != (char *)0x0)) goto code_r0x0c147f8c;
    if (piVar19[8] != 0) {
      pcVar1 = (char *)FUN_0c47533c(*(undefined4 *)(piVar19[0x10] + 0x200),&param_29);
      if (pcVar1 != (char *)0x0) goto code_r0x0c147f8c;
      pcVar1 = (char *)FUN_0c1433c6(0x200bd7fc,0x2c65a68c,0x2c65a67b,param_29);
      goto code_r0x0c148e56;
    }
  }
  else {
    if (pcVar18[0x218] == '\x04') {
      quickapp_context_free
                (pcVar20,1,piVar19,pcVar18,0x2c65a64c,0x271f,*(undefined4 *)(pcVar18 + 0x48));
      pcVar1 = (char *)quickapp_context_free(pcVar20,0,piVar19,pcVar18,0x2c65a65f,0x75a8);
    }
code_r0x0c148e56:
    if (pcVar1 != (char *)0x0) goto code_r0x0c147f8c;
  }
  if (*(int *)(pcVar18 + 0x26c) != 0) {
    quickapp_context_free(pcVar20,0,piVar19,pcVar18,0x2c65a6af,0x13b,*(int *)(pcVar18 + 0x26c));
  }
  if (*(int *)(pcVar18 + 0x20) != 0) {
    FUN_0c475238(pcVar20,piVar19,0x2c65a6c4,0x6b,0x2c65d9d8,*(int *)(pcVar18 + 0x20));
  }
  FUN_0c13db08(pcVar20,piVar19,0x2c65a6d5,0x2727,*(undefined4 *)(pcVar18 + 0x1f8));
  if ((_FUN_0c148f30 & uRam200bdb20) != 0) {
    quickapp_context_free
              (pcVar20,1,piVar19,pcVar18,0x2c65a6e8,0x2720,*(undefined4 *)(pcVar18 + 0x58));
    quickapp_context_free(pcVar20,1,piVar19,pcVar18,0x2c65a6f8,0x2722,*(undefined4 *)(pcVar18 + 4));
  }
  if (-1 < (int)(uRam200bdb20 << 0x1f)) goto code_r0x0c1491cc;
  quickapp_context_free(pcVar20,0,piVar19,pcVar18,0x2c65a70a,0x34,pcVar18[0x106]);
  quickapp_context_free(pcVar20,0,piVar19,pcVar18,0x2c65a721,0x69,pcVar18[0x107]);
  quickapp_context_free(pcVar20,0,piVar19,pcVar18,0x2c65a73b,0x3a,pcVar18[0x100]);
  if (*(int *)(pcVar18 + 0x1fc) != 0) {
    FUN_0c13db08(pcVar20,piVar19,0x2c65a74f,0x27f4,*(int *)(pcVar18 + 0x1fc));
    quickapp_context_free(pcVar20,0,piVar19,pcVar18,0x2c65a763,0xe5,1);
  }
  quickapp_context_free
            (pcVar20,0,piVar19,pcVar18,_FUN_0c149198,0x44,*(undefined4 *)(pcVar18 + 0x70));
  iVar12 = *(int *)(pcVar18 + 0x1ac);
  if (iVar12 == 0) {
    if (*(int *)(iRam200bdb24 + 0x10) << 0xf < 0) {
      iVar12 = 4;
      goto code_r0x0c149010;
    }
  }
  else {
code_r0x0c149010:
    FUN_0c4752ec(pcVar20,piVar19,0x2c65a787,0x54,0x2c65daf0,iVar12);
  }
  bVar11 = pcVar18[0x278];
  if (pcVar18[0x279] != '\0') {
    bVar11 = bVar11 | 2;
  }
  if (pcVar18[0x27a] != '\0') {
    bVar11 = bVar11 | 4;
  }
  quickapp_context_free(pcVar20,0,piVar19,pcVar18,0x2c65a79c,0xa1,bVar11);
  if (pcVar18[0x1d] != '\0') {
    quickapp_context_free(pcVar20,1,piVar19,pcVar18,0x2c65a7ae,0x2776,0x2c62996e);
  }
  if (pcVar18[0x1e] != '\0') {
    quickapp_context_free(pcVar20,0,piVar19,pcVar18,0x2c65a7c6,0xcf,1);
  }
  pcVar1 = (char *)quickapp_context_free(pcVar20,0,piVar19,pcVar18,0x2c65a7e0,0x11d,pcVar18[0x1b0]);
  if (pcVar1 != (char *)0x0) {
    FUN_0c1409b0(piVar19,0x2c65a7f7);
    return pcVar1;
  }
code_r0x0c1491cc:
  quickapp_context_free(pcVar20,1,piVar19,pcVar18,0x2c65a821,0x2721,*(undefined4 *)(pcVar18 + 0x88))
  ;
  quickapp_context_free(pcVar20,0,piVar19,pcVar18,0x2c65a831,0x13,*(undefined4 *)(pcVar18 + 0xa0));
  quickapp_context_free(pcVar20,0,piVar19,pcVar18,0x2c65a849,0x14,*(undefined4 *)(pcVar18 + 0xa4));
  quickapp_context_free
            (pcVar20,0,piVar19,pcVar18,0x2c65a860,0x75c1,*(undefined4 *)(pcVar18 + 0x220));
  quickapp_context_free
            (pcVar20,0,piVar19,pcVar18,0x2c65a87d,0x75c2,*(undefined4 *)(pcVar18 + 0x228));
  if (pcVar18[0x24] == '\0') {
    uVar27 = 0;
  }
  else {
    uVar27 = *(undefined8 *)(pcVar18 + 0x40);
  }
  quickapp_context_free(pcVar20,0,piVar19,pcVar18,0x2c65a89a,0x75a4,uVar27);
  uVar15 = (uint)((ulonglong)uVar27 >> 0x20);
  quickapp_context_free
            (pcVar20,1,piVar19,pcVar18,0x2c65a8b4,0x272a,*(undefined4 *)(pcVar18 + 0x178));
  quickapp_context_free
            (pcVar20,1,piVar19,pcVar18,0x2c65a8c6,0x2812,*(undefined4 *)(pcVar18 + 0x17c));
  unaff_r8 = uVar13 & 0x30;
  if (unaff_r8 != 0) {
    quickapp_context_free
              (pcVar20,1,piVar19,pcVar18,0x2c65a8de,0x27a9,*(undefined4 *)(pcVar18 + 0x168));
    quickapp_context_free
              (pcVar20,1,piVar19,pcVar18,0x2c65a8fa,0x27a8,*(undefined4 *)(pcVar18 + 0x180));
    quickapp_context_free
              (pcVar20,1,piVar19,pcVar18,0x2c65a915,0x27b2,*(undefined4 *)(pcVar18 + 0x184));
    quickapp_context_free
              (pcVar20,1,piVar19,pcVar18,0x2c65a935,0x2847,*(undefined4 *)(pcVar18 + 0x188));
    if (pcVar18[0x2b2] != '\0') {
      quickapp_context_free(pcVar20,0,piVar19,pcVar18,0x2c65a958,0x10c,1);
    }
  }
  if (*(int *)(pcVar18 + 0x148) != 0) {
    quickapp_context_free(pcVar20,1,piVar19,pcVar18,0x2c65a970,0x2751,*(int *)(pcVar18 + 0x148));
  }
  if (*(int *)(pcVar18 + 0x14c) != 0) {
    quickapp_context_free(pcVar20,1,piVar19,pcVar18,0x2c65a97f,0x2806,*(int *)(pcVar18 + 0x14c));
  }
  if (*(int *)(pcVar18 + 0x150) != 0) {
    pcVar1 = (char *)quickapp_context_free(pcVar20,1,piVar19,pcVar18,0x2c65a994,0x2771);
    if (pcVar1 == (char *)0x4) {
      uVar9 = 0x2c659ffe;
      if (param_9 == 0) {
        uVar9 = 0x2c65a020;
      }
      battery_aod_mode(piVar19,0x2c65a9a3,uVar9);
    }
    else if (pcVar1 != (char *)0x0) goto code_r0x0c147f8c;
  }
  if ((*(int *)(pcVar18 + 0x154) == 0) && (*(int *)(pcVar18 + 0x150) == 0)) goto code_r0x0c1493fa;
  pcVar1 = (char *)quickapp_context_free(pcVar20,1,piVar19,pcVar18,0x2c65a9ca,0x2807);
  if (pcVar1 == (char *)0x4) {
    if (*(int *)(pcVar18 + 0x154) != 0) {
      battery_aod_mode(piVar19,0x2c65a9df);
    }
    goto code_r0x0c1493fa;
  }
  if (pcVar1 == (char *)0x0) goto code_r0x0c1493fa;
  goto code_r0x0c147f8c;
code_r0x0c1493fa:
  if (*(int *)(pcVar18 + 0x158) != 0) {
    quickapp_context_free(pcVar20,1,piVar19,pcVar18,0x2c65aa12,0x27b9,*(int *)(pcVar18 + 0x158));
  }
  iVar12 = *(int *)(pcVar18 + 0x15c);
  if ((iVar12 != 0) || (iVar12 = *(int *)(pcVar18 + 0x158), iVar12 != 0)) {
    quickapp_context_free(pcVar20,1,piVar19,pcVar18,0x2c65aa22,0x2814,iVar12);
  }
  if (*(int *)(pcVar18 + 0x160) != 0) {
    quickapp_context_free(pcVar20,1,piVar19,pcVar18,0x2c65aa38,0x27f6,*(int *)(pcVar18 + 0x160));
  }
  if (*(int *)(pcVar18 + 0x1a0) != 0) {
    quickapp_context_free(pcVar20,1,piVar19,pcVar18,0x2c65aa50,0x283a,*(int *)(pcVar18 + 0x1a0));
  }
  if (*(int *)(iRam200bdb24 + 0x10) << 0x1d < 0) goto code_r0x0c149514;
  goto code_r0x0c149886;
code_r0x0c149514:
  if (((*(int *)(pcVar18 + 0x138) != 0) && (*(int *)(pcVar18 + 0x140) == 0)) &&
     (iVar12 = FUN_0c142db8(), iVar12 != 0)) {
    uVar9 = FUN_0c06756c(0x2c65aa66);
    *(undefined4 *)(pcVar18 + 0x140) = uVar9;
  }
  if (((*(int *)(pcVar18 + 0x168) != 0) && (*(int *)(pcVar18 + 0x170) == 0)) &&
     (iVar12 = FUN_0c142db8(), iVar12 != 0)) {
    uVar9 = FUN_0c06756c(0x2c65aa66);
    *(undefined4 *)(pcVar18 + 0x170) = uVar9;
  }
  if (((*(int *)(pcVar18 + 0x13c) != 0) && (*(int *)(pcVar18 + 0x144) == 0)) &&
     (iVar12 = FUN_0c142db8(), iVar12 != 0)) {
    uVar9 = FUN_0c06756c(0x2c65aa66);
    *(undefined4 *)(pcVar18 + 0x144) = uVar9;
  }
  if (((*(int *)(pcVar18 + 0x16c) != 0) && (*(int *)(pcVar18 + 0x174) == 0)) &&
     (iVar12 = FUN_0c142db8(), iVar12 != 0)) {
    uVar9 = FUN_0c06756c(0x2c65aa66);
    *(undefined4 *)(pcVar18 + 0x174) = uVar9;
  }
  quickapp_context_free
            (pcVar20,1,piVar19,pcVar18,0x2c65aa6a,0x2729,*(undefined4 *)(pcVar18 + 0x138));
  quickapp_context_free
            (pcVar20,1,piVar19,pcVar18,0x2c65aa7a,0x280e,*(undefined4 *)(pcVar18 + 0x13c));
  quickapp_context_free
            (pcVar20,1,piVar19,pcVar18,0x2c65aa90,0x2766,*(undefined4 *)(pcVar18 + 0x140));
  quickapp_context_free
            (pcVar20,1,piVar19,pcVar18,0x2c65aaa4,0x280f,*(undefined4 *)(pcVar18 + 0x144));
  quickapp_context_free
            (pcVar20,1,piVar19,pcVar18,0x2c65aabe,0x2767,*(undefined4 *)(pcVar18 + 0x168));
  quickapp_context_free
            (pcVar20,1,piVar19,pcVar18,0x2c65aacd,0x2810,*(undefined4 *)(pcVar18 + 0x16c));
  quickapp_context_free
            (pcVar20,1,piVar19,pcVar18,0x2c65aae2,0x2768,*(undefined4 *)(pcVar18 + 0x170));
  quickapp_context_free
            (pcVar20,1,piVar19,pcVar18,0x2c65aaf5,0x2811,*(undefined4 *)(pcVar18 + 0x174));
  quickapp_context_free(pcVar20,1,piVar19,pcVar18,0x2c65ab0e,0x2841,*(undefined4 *)(pcVar18 + 700));
  if (pcVar18[0x1b5] == '\0') {
    uVar9 = 0x2c658839;
    uVar29 = 0x40;
    uVar30 = CONCAT44(uVar15,1);
  }
  else {
    uVar30 = (ulonglong)uVar15 << 0x20;
    quickapp_context_free(pcVar20,0,piVar19,pcVar18,0x2c658839,0x40,0);
    uVar29 = 0x51;
    uVar9 = 0x2c658850;
    uVar30 = uVar30 & 0xffffffff00000000;
  }
  quickapp_context_free(pcVar20,0,piVar19,pcVar18,uVar9,uVar29,uVar30);
  if (pcVar18[0x1b6] != '\0') {
    quickapp_context_free(pcVar20,0,piVar19,pcVar18,0x2c65ab20,0x132,0);
    quickapp_context_free(pcVar20,0,piVar19,pcVar18,0x2c65ab3b,0x133,0);
  }
  if (pcVar18[0x1b7] != '\0') goto code_r0x0c149706;
  uVar9 = 0x2c6588aa;
  uVar30 = 1;
  unaff_r9 = 0;
  goto code_r0x0c14972e;
code_r0x0c149706:
  unaff_r9 = 0;
  quickapp_context_free(pcVar20,0,piVar19,pcVar18,0x2c6588aa,0xf8,0);
  goto FUN_0c149720;
}


