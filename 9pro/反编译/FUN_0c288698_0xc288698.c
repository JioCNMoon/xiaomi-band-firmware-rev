// FUN_0c288698 @ 0xc288698  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c288698(void)

{
  byte bVar1;
  undefined2 uVar2;
  undefined1 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  int iVar6;
  int iVar7;
  int in_r3;
  uint uVar8;
  undefined1 *puVar9;
  undefined1 *puVar10;
  undefined4 *unaff_r5;
  byte *pbVar11;
  int iVar12;
  char *pcVar13;
  char *pcVar14;
  byte *unaff_r6;
  int unaff_r7;
  undefined4 uVar15;
  undefined1 *puVar16;
  undefined8 uVar17;
  undefined1 *puStack00000000;
  
  do {
    in_r3 = in_r3 + 1;
    pbVar11 = unaff_r6;
    do {
      unaff_r6 = pbVar11 + 1;
      bVar1 = *pbVar11;
      uVar8 = (uint)bVar1;
      if (uVar8 == 0) {
        iVar12 = unaff_r7 + 0x40;
        *(byte *)(in_r3 + unaff_r7 + 0x40) = bVar1;
        puStack00000000 = (undefined1 *)iVar12;
        FUN_0c06b0e8(6,0x2c6aec40,0x2c624167,0x2c6c371a);
        uVar4 = FUN_0c281f38(*unaff_r5,1,iVar12);
        puStack00000000 = (undefined1 *)0x4;
        watch_sport_swim_outdoor();
        uVar15 = *unaff_r5;
        uVar5 = FUN_0c0645e0(0x2c6c2a2e);
        uVar5 = FUN_0c281f38(uVar15,0,uVar5);
        puStack00000000 = (undefined1 *)0xc;
        watch_sport_swim_outdoor(uVar5,uVar4,0xe,0);
        func_0x0c4349f0(unaff_r7 + 0x20,0x200ca670,0x20);
        uVar4 = FUN_0c281f38(*unaff_r5,1,0x200ca670);
        puStack00000000 = (undefined1 *)0x4;
        watch_sport_swim_outdoor(uVar4,uVar5,0xe,0);
        iVar6 = FUN_0c1f02b4(*unaff_r5);
        FUN_0c1c309a(iVar6,0x18,0);
        uVar5 = FUN_0c0645e0(0x2c6c2a38);
        puStack00000000 = (undefined1 *)uVar8;
        system_network_init(iVar6,0,uVar5,0);
        FUN_0c1f67f8(iVar6,2);
        FUN_0c1baf58(iVar6,0x148,0x70);
        iVar7 = *(int *)(iVar6 + 0x50);
        if (iVar7 != 0) {
          *(int *)(unaff_r7 + 4) = iVar7;
          FUN_0c2eee14(iVar7,0x200c90a8,0xff,0);
          get_connect_state(*(undefined4 *)(unaff_r7 + 4),1);
          FUN_0c1efff6(*(undefined4 *)(unaff_r7 + 4));
        }
        puStack00000000 = (undefined1 *)0x14;
        watch_sport_swim_outdoor(iVar6,uVar4,0xe,0);
        close_sync_timer(iVar6,&UNK_0c30955d,7,0);
        FUN_0c3cc940(0x2c624167,1);
        uVar3 = uRam2c6c2ac1;
        uVar2 = uRam2c6c2abf;
        *(undefined4 *)(unaff_r7 + 0xc) = uRam2c6c2abb;
        *(undefined2 *)(unaff_r7 + 0x10) = uVar2;
        *(undefined1 *)(unaff_r7 + 0x12) = uVar3;
        puStack00000000 = (undefined1 *)(unaff_r7 + 0x20);
        FUN_0c068350(unaff_r7 + 0xe0,0x47,0x2c770311,iVar12);
        puStack00000000 = (undefined1 *)(unaff_r7 + 0xe0);
        FUN_0c06b0e8(6,0x2c6c2a4c,0x2c624167,0x2c6c3e28);
        uVar4 = func_0x0c434888(unaff_r7 + 0xe0);
        iVar6 = _lv_img_decoder_init(unaff_r7 + 0xe0,uVar4,unaff_r7 + 0x80,0);
        puVar9 = (undefined1 *)(unaff_r7 + 0xa0);
        iVar7 = 0;
        puVar10 = (undefined1 *)(unaff_r7 + 0x80);
        puVar16 = puVar9;
        do {
          iVar7 = iVar7 + 1;
          FUN_0c068350(puVar16,3,0x2c68e3f0,*puVar10);
          puVar16 = puVar16 + 2;
          puVar10 = puVar10 + 1;
        } while (iVar7 != 0x20);
        if (iVar6 < 0) {
          puStack00000000 = (undefined1 *)(unaff_r7 + 0xe0);
          FUN_0c06b0e8(3,0x2c6c2a63,0x2c624167,0x2c6c3e28);
          func_0x0c4349c0(puVar9,0,0x40);
        }
        pcVar13 = (char *)(unaff_r7 + 0x14);
        puStack00000000 = puVar9;
        FUN_0c06b0e8(6,0x2c6c2a86,0x2c624167,0x2c6c3e28);
        iVar6 = 0;
        pcVar14 = pcVar13;
        do {
          iVar7 = FUN_0c281a70(*puVar9,pcVar13);
          uVar17 = FUN_0c281a70(puVar9[1]);
          pcVar13 = (char *)((ulonglong)uVar17 >> 0x20);
          iVar7 = (int)uVar17 + iVar7 * 0x10;
          iVar6 = iVar6 + 1;
          *pcVar14 = (char)iVar7 + (char)(iVar7 / 10) * -10 + '0';
          puVar9 = puVar9 + 2;
          pcVar14 = pcVar14 + 1;
        } while (iVar6 != 10);
        pcVar13[10] = '\0';
        func_0x0c4349f0(0x200ce659,pcVar13,0xb);
        puStack00000000 = (undefined1 *)0x200ce659;
        FUN_0c06b0e8(6,_FUN_0c2886f8,0x2c624167,0x2c6c3e28);
        uRam200ce658 = 1;
        return;
      }
      pbVar11 = unaff_r6;
    } while (uVar8 == 0x3a);
    *(byte *)(in_r3 + unaff_r7 + 0x40) = bVar1;
  } while( true );
}


