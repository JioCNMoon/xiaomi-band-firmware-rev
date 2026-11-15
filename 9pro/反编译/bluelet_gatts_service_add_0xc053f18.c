// bluelet_gatts_service_add @ 0xc053f18  (thumb)

void bluelet_gatts_service_add(undefined4 param_1)

{
  int *piVar1;
  char cVar2;
  short sVar3;
  int *piVar4;
  int iVar5;
  undefined4 uVar6;
  int iVar7;
  short *psVar8;
  undefined4 uVar9;
  undefined *puVar10;
  uint uVar11;
  undefined4 *puVar12;
  byte bVar13;
  int iVar14;
  byte *pbVar15;
  undefined4 uVar16;
  short sVar17;
  undefined1 auStack_58 [4];
  undefined1 auStack_54 [4];
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  char cStack_38;
  char cStack_37;
  char cStack_36;
  char cStack_35;
  byte bStack_34;
  byte bStack_33;
  
  piVar4 = piRam200b45b4;
  switch(param_1) {
  case 0x47:
    uVar9 = 0;
    uStack_40 = 0x90000;
    uVar6 = 0x604;
    uVar16 = 4;
    puVar12 = &uStack_40;
    goto LAB_0c054076;
  default:
    func_0x0c06b876();
    break;
  case 0x4c:
    iVar5 = func_0x0c071170(0x80);
    if (iVar5 == 0) {
      func_0x0c06b0e8(3,0x2c5dc798,0x2c5dcd1c,0x312);
      return;
    }
    iVar14 = func_0x0c41d7c0(0x2c5dc7bd,iVar5,0x2c5eb132);
    iVar7 = func_0x0c434888(0x2c5eb132);
    if (iVar7 == iVar14) {
      func_0x0c06b0e8(3,0x2c5dc7d0,0x2c5dcd1c,0x319,iVar7,0x2c5eb132);
    }
    else {
      func_0x0c0674b4(iVar5,0x2c5dc7ff,auStack_54,&uStack_40,&uStack_48,auStack_58,&uStack_50);
      iVar14 = func_0x0c4865a8(uStack_40,uStack_3c,0,0);
      if (((iVar14 == 0) || (iVar14 = func_0x0c4865a8(uStack_48,uStack_44,0,0), iVar14 == 0)) ||
         (iVar14 = func_0x0c4865a8(uStack_50,uStack_4c,0,0), iVar14 == 0)) {
        func_0x0c06b0e8(4,0x2c5dc5ec,0x2c5dcd1c,0x326,iVar5);
        func_0x0c070790(iVar5);
        piVar4 = (int *)FUN_0c04b8a4(0x14);
        if (piVar4 != (int *)0x0) {
          *(undefined1 *)((int)piVar4 + 1) = 0;
          *(undefined1 *)piVar4 = 1;
          func_0x0c4860d8(uStack_48,uStack_44,0,0x416312d0);
          iVar5 = func_0x0c486638();
          piVar4[1] = iVar5;
          func_0x0c4860d8(uStack_40,uStack_3c,0,0x416312d0);
          iVar5 = func_0x0c486638();
          piVar4[2] = iVar5;
          func_0x0c4860d8(uStack_50,uStack_4c,0,0x40590000);
          iVar5 = func_0x0c486638();
          *(undefined1 *)(piVar4 + 4) = 0x4c;
          piVar4[3] = iVar5;
          *(undefined1 *)((int)piVar4 + 0x11) = 0x1d;
          *(undefined1 *)((int)piVar4 + 0x12) = 0;
          *(undefined1 *)((int)piVar4 + 0x13) = 0;
          bind_new_phone_stage_1(0x1340,2,piVar4,0x14);
          goto code_r0x0c054398;
        }
        uVar16 = 0x29a;
        uVar9 = 0x2c5dce35;
        goto code_r0x0c05401e;
      }
      func_0x0c06b0e8(3,0x2c5dc812,0x2c5dcd1c,0x321);
    }
    func_0x0c070790(iVar5);
    break;
  case 0x52:
    uVar16 = 0;
    uVar9 = 1;
    goto code_r0x0c054072;
  case 0x54:
    func_0x0c06b470(&uStack_40);
    psVar8 = (short *)func_0x0c06e718(&uStack_40);
    sVar17 = *psVar8;
    cStack_37 = (char)psVar8[4];
    cVar2 = (char)psVar8[6];
    cStack_35 = (char)psVar8[2];
    uVar11 = *(int *)(psVar8 + 8) + 1;
    sVar3 = (short)*(undefined4 *)(psVar8 + 10) + 0x76c;
code_r0x0c054440:
    func_0x0c4614a8(sVar3,uVar11 & 0xff,cVar2,cStack_37,cStack_35,sVar17);
    break;
  case 0x58:
    uVar9 = 0;
    goto code_r0x0c054476;
  case 0x62:
    iVar5 = 0;
    puVar12 = &uStack_40;
    while( true ) {
      iVar14 = func_0x0c069f84();
      func_0x0c06b876();
      if (9 < iVar14 - 0x30U) break;
      *(char *)puVar12 = (char)iVar14;
      iVar5 = iVar5 + 1;
      puVar12 = (undefined4 *)((int)puVar12 + 1);
    }
    if (iVar5 < 2) {
      return;
    }
    if (iVar5 == 10) {
      return;
    }
    *(undefined1 *)((int)&uStack_40 + iVar5) = 0;
    uStack_48 = func_0x0c065b16(&uStack_40);
    uVar16 = 4;
    uVar9 = 2;
    uVar6 = 0x6b0;
    puVar12 = &uStack_48;
    goto LAB_0c054076;
  case 99:
    uVar9 = 2;
    uStack_40 = 1;
    uVar16 = 4;
code_r0x0c054072:
    puVar12 = &uStack_40;
    uVar6 = 0x914;
LAB_0c054076:
    bind_new_phone_stage_1(uVar6,uVar9,puVar12,uVar16);
    break;
  case 100:
    uStack_40 = uRam2c5dccb2;
    uStack_3c = CONCAT22(uStack_3c._2_2_,uRam2c5dccb6);
    poll_callback(&uStack_40);
    break;
  case 0x65:
    *(undefined1 *)(piRam200b45b4 + 0x90) = 0;
    break;
  case 0x67:
    uStack_40 = 0x80000;
    bind_new_phone_stage_1(0x604,0,&uStack_40,4);
    uVar9 = 200000;
    goto code_r0x0c053fca;
  case 0x68:
  case 0x71:
    break;
  case 0x6c:
    iVar14 = *piRam200b45b4;
    iVar5 = piRam200b45b4[1];
    if (iVar14 == 0 && iVar5 == 0) {
      uVar16 = 0x48c;
    }
    else {
      piVar4 = (int *)FUN_0c04b8a4(0x142);
      if (piVar4 == (int *)0x0) {
        func_0x0c460ac4(1,1,0x2c5dbb99,0x2c5dcf94,0x147);
      }
      else {
        iVar7 = gui_test_ap_data_cb(piVar4,0x2c5dc77d,0x1320);
        if (iVar7 != 0) {
          puVar10 = &UNK_0c0cb437;
          *(int *)((int)piVar4 + 0x13a) = iVar14;
          *(int *)((int)piVar4 + 0x13e) = iVar5;
          goto code_r0x0c054052;
        }
        func_0x0c460ac4(1,1,0x2c5dbb99,0x2c5dcf94,0x14e);
        FUN_0c04b8ae(piVar4);
      }
      uVar16 = 0x495;
    }
    uVar9 = 0x2c5dce7c;
    goto code_r0x0c05401e;
  case 0x70:
    if (cRam200b45e8 == '\0') {
      func_0x0c06b0e8(6,0x2c5dc73b);
    }
    else {
      func_0x0c06b0e8(6,0x2c5dc750);
      FUN_0c04b3a4(&UNK_0c0d3be1);
      bind_new_phone_stage_1(0x1380,1,&uStack_40,0);
    }
    uVar9 = 500000;
code_r0x0c053fca:
    func_0x0c06e82c(uVar9);
    break;
  case 0x72:
    if (piRam200b45b4[0x8f] != 0) {
      return;
    }
    iVar5 = app_heartrate_service_register(0x2c5dc762,7);
    piVar1 = piRam200b45b4;
    piVar4[0x8f] = iVar5;
    if (piVar1[0x8f] != 0) {
      FUN_0c04b3a4(&UNK_0c0cb7d1);
      *(undefined1 *)(piVar1 + 0x90) = 1;
      return;
    }
    uVar16 = 0x478;
    uVar9 = 0x2c5dcedb;
    goto code_r0x0c05401e;
  case 0x73:
    piVar4 = (int *)FUN_0c04b8a4(0x10);
    if (piVar4 != (int *)0x0) {
      *(undefined1 *)(piVar4 + 2) = 2;
      *(undefined1 *)(piVar4 + 3) = 8;
      *(undefined1 *)piVar4 = 0;
      *(undefined1 *)(piVar4 + 1) = 0;
      *(undefined1 *)((int)piVar4 + 5) = 0;
      *(undefined1 *)((int)piVar4 + 6) = 0;
      *(undefined1 *)((int)piVar4 + 7) = 0;
      *(undefined1 *)((int)piVar4 + 9) = 0;
      *(undefined1 *)((int)piVar4 + 10) = 0;
      *(undefined1 *)((int)piVar4 + 0xb) = 0;
      *(undefined1 *)((int)piVar4 + 0xd) = 0;
      *(undefined1 *)((int)piVar4 + 0xe) = 0;
      *(undefined1 *)((int)piVar4 + 0xf) = 0;
      bind_new_phone_stage_1(0x241,0,piVar4,0x10);
      goto code_r0x0c054398;
    }
    uVar16 = 0x32d;
    uVar9 = 0x2c5dce05;
    goto code_r0x0c05401e;
  case 0x74:
    iVar5 = 0;
    pbVar15 = (byte *)&uStack_40;
    do {
      cVar2 = func_0x0c069f84();
      iVar5 = iVar5 + 1;
      bVar13 = cVar2 - 0x30;
      func_0x0c06b876(cVar2);
      *pbVar15 = bVar13;
      if (iVar5 == 0xe) {
        if (9 < bVar13) {
          return;
        }
        cStack_37 = cStack_38 * '\n' + cStack_37;
        cVar2 = uStack_3c._2_1_ * '\n' + uStack_3c._3_1_;
        uVar11 = (short)(ushort)(byte)uStack_3c * 10 + (uStack_3c >> 8 & 0xff);
        sVar3 = (ushort)uStack_40._2_1_ * 10 +
                (ushort)(byte)uStack_40 * 1000 + (ushort)uStack_40._1_1_ * 100 +
                (ushort)uStack_40._3_1_;
        sVar17 = (ushort)bStack_34 * 10 + (ushort)bStack_33;
        cStack_35 = cStack_36 * '\n' + cStack_35;
        goto code_r0x0c054440;
      }
      pbVar15 = pbVar15 + 1;
    } while (bVar13 < 10);
    break;
  case 0x75:
    func_0x0c06e82c(50000);
    piVar4 = (int *)FUN_0c04b8a4(0x13a);
    if (piVar4 == (int *)0x0) {
      func_0x0c460ac4(1,1,0x2c5dbb99,0x2c5dcd08,0x16f);
    }
    else {
      iVar5 = gui_test_ap_data_cb(piVar4,0x2c5dc6c1,0x1380);
      if (iVar5 != 0) {
        puVar10 = &UNK_0c0cb445;
code_r0x0c054052:
        *(undefined **)((int)piVar4 + 0x12e) = puVar10;
        if (*piVar4 != 0) {
          func_0x0c461614(piVar4);
        }
        func_0x0c478ee0(piVar4);
code_r0x0c054398:
        FUN_0c04b8ae(piVar4);
        return;
      }
      func_0x0c460ac4(1,1,0x2c5dbb99,0x2c5dcd08,0x176);
      FUN_0c04b8ae(piVar4);
    }
    uVar16 = 0x4a9;
    uVar9 = 0x2c5dcdd3;
code_r0x0c05401e:
    func_0x0c460ac4(1,1,0x2c5dbb99,uVar9,uVar16);
    break;
  case 0x77:
    uVar9 = 1;
    goto code_r0x0c054476;
  case 0x78:
    uVar9 = 0x8191;
code_r0x0c054476:
    mass_write_handle(uVar9);
  }
  return;
}


