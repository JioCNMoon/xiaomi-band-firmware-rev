// FUN_0c2158ca @ 0xc2158ca  (thumb)

void FUN_0c2158ca(int param_1,undefined4 param_2,undefined1 param_3)

{
  undefined1 *puVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  int iVar10;
  undefined4 *puVar11;
  byte bVar12;
  int iVar13;
  undefined4 uVar14;
  undefined4 *puVar15;
  uint uVar16;
  undefined4 *puVar17;
  undefined4 uStack_38;
  undefined4 auStack_34 [4];
  
  if (param_1 == 0) {
    uVar14 = 0;
  }
  else {
    uVar14 = *(undefined4 *)(param_1 + 4);
  }
  uRam200cab60 = param_3;
  FUN_0c1c11e4(uVar14,&UNK_0c290071);
  close_sync_timer(uVar14,&UNK_0c290071,0,param_1);
  FUN_0c1c30aa(param_1,0);
  uVar14 = FUN_0c3be6a0(param_1);
  FUN_0c3be6bc(uVar14,1);
  FUN_0c1f0074(uVar14,0);
  FUN_0c1c2efa(uVar14,10,0);
  FUN_0c434f50(uVar14,0xc);
  uRam200cab62 = 0;
  uRam200ca9f8 = 0;
  uRam200cabbc = uVar14;
  if (iRam200cac4c == 0) {
    iRam200cac4c = FUN_0c071170(0x24);
    if (iRam200cac4c != 0) goto LAB_0c215942;
  }
  else {
LAB_0c215942:
    if (iRam200cac90 == 0) {
      iRam200cac90 = FUN_0c071170(0x1c0);
    }
    if (iRam200cac90 != 0) {
      FUN_0c066740(iRam200cac90,0x1c0);
      iVar2 = iRam200cac90;
      if (iRam200cac90 == 0) {
        uVar14 = 0x2c698b39;
LAB_0c215972:
        FUN_0c06b0e8(3,uVar14,0x2c698af6,0x2c6991b1);
        if (iRam200cac90 != 0) {
          puVar11 = &uStack_38;
          puVar15 = (undefined4 *)0x2c699088;
          puVar17 = puVar11;
          do {
            uVar14 = *puVar15;
            uVar9 = puVar15[1];
            puVar15 = puVar15 + 2;
            *puVar17 = uVar14;
            puVar17[1] = uVar9;
            puVar17 = puVar17 + 2;
          } while (puVar15 != (undefined4 *)0x2c699098);
          iVar10 = iRam200cac90 + 0x1c0;
          iVar2 = iRam200cac90;
          do {
            iVar13 = iVar2 + 0x38;
            *(undefined1 *)(iVar2 + 0xc) = *(undefined1 *)puVar11;
            puVar1 = (undefined1 *)((int)puVar11 + 1);
            puVar11 = (undefined4 *)((int)puVar11 + 2);
            *(undefined1 *)(iVar2 + 0xd) = *puVar1;
            iVar2 = iVar13;
          } while (iVar13 != iVar10);
        }
      }
      else {
        iVar10 = weatherCurrentHumidity(0x2c698b65,0x2c698b56);
        if (iVar10 == 0) {
          uVar14 = 0x2c698bbb;
          goto LAB_0c215972;
        }
        iVar2 = weatherCurrentChanceOfRain(0x2c698b65,0x2c698b56,iVar2,0x1c0);
        if (iVar2 != 0x1c0) {
          uVar14 = 0x2c698bd3;
          goto LAB_0c215972;
        }
      }
      uVar16 = 0;
      do {
        iVar2 = FUN_0c2180b8(uVar16 & 0xff);
        if (iVar2 != 0) {
          FUN_0c20edf0(iVar2 + 0x10,uVar16 & 0xff);
        }
        uVar16 = uVar16 + 1;
      } while (uVar16 != 8);
      FUN_0c213374(iRam200cac4c,0);
      FUN_0c213374(iRam200cac4c + 0xc,1);
      FUN_0c213374(iRam200cac4c + 0x18,2);
      goto LAB_0c2159ea;
    }
  }
  FUN_0c06b0e8(3,0x2c698b02,0x2c698af6,0x2c6994e3);
  if (iRam200cac4c != 0) {
    FUN_0c070790();
    iRam200cac4c = 0;
  }
  if (iRam200cac90 != 0) {
    FUN_0c070790();
    iRam200cac90 = 0;
  }
LAB_0c2159ea:
  FUN_0c434ed8(uRam200cabbc,1);
  FUN_0c434ec0(uRam200cabbc,0);
  FUN_0c434ea8(uRam200cabbc,2);
  FUN_0c44f18c(uRam200cabbc,uRam200bf288);
  uVar14 = FUN_0c1bf09c(uRam200cabbc);
  FUN_0c2f3a00();
  FUN_0c1c2f4a(uVar14,0);
  FUN_0c1b913a(uVar14,0x150);
  FUN_0c1b916c(uVar14,0x30);
  FUN_0c1bbaba(uVar14,2);
  iVar2 = 0;
  do {
    if (iVar2 == 1) {
      iVar10 = FUN_0c1bef90(0x2c699920,uVar14);
      pag_main_anim_state_changed_cb();
      *(byte *)(iVar10 + 100) = *(byte *)(iVar10 + 100) | 8;
      FUN_0c1bb38a(iVar10);
      *(undefined4 *)(iVar10 + 0x24) = 0x2c698bf4;
      *(undefined4 *)(iVar10 + 0x28) = 0x2c698c20;
      *(byte *)(iVar10 + 100) = *(byte *)(iVar10 + 100) & 0xfb;
      *(undefined4 *)(iVar10 + 0x2c) = 0xffffffff;
      FUN_0c1bb38a(iVar10);
      *(byte *)(iVar10 + 100) = *(byte *)(iVar10 + 100) & 0xfe | bRam200bd30c & 1;
      FUN_0c1bb38a(iVar10);
      bVar12 = bRam200bd310;
      if (99 < bRam200bd310) {
        bVar12 = 100;
      }
      *(byte *)(iVar10 + 0x38) = bVar12;
      FUN_0c1bb38a(iVar10);
      *(byte *)(iVar10 + 100) = *(byte *)(iVar10 + 100) | 2;
      FUN_0c1bb38a(iVar10);
      uVar9 = bg_grad_stop(8,&UNK_0c36f0cd,iVar10,0);
      *(undefined4 *)(iVar10 + 0x34) = uVar9;
    }
    else {
      line_dash_gap(uVar14);
    }
    iVar2 = iVar2 + 1;
  } while (iVar2 != 3);
  uRam200caa7c = FUN_0c44f104(uVar14);
  test_server_service_added_callback(uVar14);
  uRam200cac48 = uVar14;
  FUN_0c2152f4();
  if (iRam200cac68 == 0) {
    FUN_0c06b0e8(6,0x2c698c48,0x2c6985c5,0x2c69957a);
    FUN_0c210038();
    iVar2 = FUN_0c1bf09c();
    FUN_0c1c2f4a(iVar2,0xf2,0);
    FUN_0c1baf58(iVar2,300,0x27d1);
    FUN_0c1bafe2(iVar2,2,0,0x18);
    FUN_0c1c2f3a(iVar2,0xff333333,0);
    FUN_0c1c309a(iVar2,0x24,0);
    FUN_0c1f0074(iVar2,0,0);
    FUN_0c1c2f9a(iVar2,0xff444444,0);
    FUN_0c1bbaba(iVar2,2);
    uVar9 = FUN_0c1debbc(iVar2);
    FUN_0c2eee14(uVar9,0x200c9c9c,0xff,0);
    FUN_0c1baf58(uVar9,0x102,0x27d1);
    FUN_0c1c308a(uVar9,2,0);
    FUN_0c1c2efa(uVar9,10,0);
    FUN_0c1c2eea(uVar9,10,0);
    FUN_0c1efff6(uVar9);
    FUN_0c1bba44(iVar2,1);
    iRam200cac68 = iVar2;
  }
  else {
    FUN_0c06b0e8(6,0x2c698c6b,0x2c6985c5,0x2c69957a);
  }
  if (iRam200cac6c == 0) {
    iRam200cac6c = FUN_0c1da288(&UNK_0c293261,2000);
    *(byte *)(iRam200cac6c + 0x14) = *(byte *)(iRam200cac6c + 0x14) | 1;
    uVar9 = 0x2c698c8b;
  }
  else {
    uVar9 = 0x2c698caf;
  }
  FUN_0c06b0e8(6,uVar9,0x2c6985c5,0x2c69957a);
  uVar9 = FUN_0c1bf09c(uRam200cabbc);
  FUN_0c2f3a00();
  FUN_0c1b913a(uVar9,0x138);
  FUN_0c1b916c(uVar9,0x27d1);
  FUN_0c434f50(uVar9,0xc);
  FUN_0c1bbaba(uVar9,2);
  FUN_0c434ed8(uVar9,4);
  FUN_0c434ec0(uVar9,2);
  FUN_0c44f18c(uVar9,uRam200bf288);
  FUN_0c1bba44(uVar9,1);
  FUN_0c1bafe2(uVar9,2,0,0x44);
  uVar3 = FUN_0c20f3f8(uRam200cabbc);
  FUN_0c210108(uVar3,0);
  FUN_0c434ec0(uVar3,0);
  uVar4 = FUN_0c1e0778(uRam200cabbc);
  FUN_0c1baf58(uVar4,0x150,0x49);
  FUN_0c1e0794(uVar4,0x200a3288,2);
  FUN_0c1c2fea(uVar4,0xff404040,0);
  FUN_0c1c2fda(uVar4,1,0);
  FUN_0c1bba44(uVar4,1);
  uVar5 = FUN_0c20f3f8(uRam200cabbc);
  FUN_0c210108(uVar5,1);
  FUN_0c1bba44(uVar5,1);
  uVar6 = FUN_0c1bf09c(uRam200cabbc);
  FUN_0c2f3a00();
  FUN_0c1baf58(uVar6,0x27d1,0x4e);
  uVar7 = lv_led(uVar6);
  FUN_0c1baf58(uVar7,0xa0,0x42);
  FUN_0c3bdaba(uVar7,0xff222222);
  FUN_0c433cf8(uVar7);
  uVar8 = FUN_0c0645e0(0x2c698ab2);
  FUN_0c3bdb78(uVar7,uVar8);
  FUN_0c3bdb30(uVar7,0xffffffff);
  FUN_0c1bba44(uVar7,2);
  close_sync_timer(uVar7,&UNK_0c295559,7,0);
  FUN_0c1bafe2(uVar7,5,0);
  uRam200caa5c = uRam200cabbc;
  uRam200caa60 = uVar14;
  uRam200caa64 = uVar9;
  uRam200caa68 = uVar3;
  uRam200caa6c = uVar6;
  uRam200caa70 = uVar7;
  uRam200caa74 = uVar5;
  uRam200caa78 = uVar4;
  FUN_0c215378();
  uRam200caa84 = FUN_0c1deba0(param_1);
  FUN_0c1bba44(uRam200caa84,1);
  if (iRam200cac50 == 0) {
    iRam200cac50 = bg_grad_stop(7,&UNK_0c295865,0);
  }
  if (iRam200ca9fc == 0) {
    iRam200ca9fc = bg_grad_stop(8,&UNK_0c295865,0);
  }
  return;
}


