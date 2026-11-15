// media_protocol_send_songlist_response @ 0xc11f1b8  (thumb)

undefined4 * media_protocol_send_songlist_response(undefined4 *param_1,byte *param_2)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  byte *pbVar3;
  undefined4 *puVar4;
  uint uVar5;
  byte *pbVar6;
  byte bVar7;
  uint uVar8;
  byte bVar9;
  byte bVar10;
  uint uVar11;
  byte bVar12;
  byte bVar13;
  byte *pbStack_64;
  byte *pbStack_60;
  uint uStack_5c;
  byte abStack_54 [8];
  byte abStack_4c [3];
  byte bStack_49;
  byte bStack_48;
  byte bStack_47;
  byte bStack_46;
  uint auStack_44 [4];
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  
  auStack_44[0] = uRam2c653618;
  auStack_44[1] = uRam2c65361c;
  auStack_44[2] = uRam2c653620;
  auStack_44[3] = uRam2c653624;
  uStack_34 = uRam2c653628;
  uStack_30 = uRam2c65362c;
  uStack_2c = uRam2c653630;
  func_0x0c4349c0(abStack_54,0,0xf);
  if ((*param_2 & 0xe0) == 0xe0) {
    bVar7 = 0;
    bVar9 = 0;
    bVar13 = 0;
    bVar12 = 0;
    uVar11 = 0;
    pbVar6 = param_2 + 2;
    for (uStack_5c = (uint)param_2[1]; abStack_54[0] = (byte)uVar11, uStack_5c != 0;
        uStack_5c = uStack_5c + (0xfe - uVar8) & 0xff) {
      uVar8 = (uint)pbVar6[1];
      switch(*pbVar6) {
      case 0xc0:
        func_0x0c06b0e8(4,0x2c65064f,0x2c653aed,pbVar6[2]);
        uVar5 = 0x41;
        bVar12 = pbVar6[2];
        uVar2 = 0x2c650672;
        goto code_r0x0c11f272;
      case 0xc1:
        func_0x0c06b0e8(4,0x2c650730,0x2c653aed,auStack_44[pbVar6[2]]);
        uVar5 = auStack_44[pbVar6[3]];
        uVar2 = 0x2c650730;
        goto code_r0x0c11f272;
      case 0xc2:
        bVar9 = pbVar6[2];
        bVar7 = pbVar6[3];
        func_0x0c06b0e8(4,0x2c650692,0x2c653aed,
                        (*(ushort *)(pbVar6 + 2) & 0xff) << 8 | (uint)(*(ushort *)(pbVar6 + 2) >> 8)
                        ,bVar9,bVar7);
        break;
      case 0xc3:
        func_0x0c06b0e8(4,0x2c6506c4,0x2c653aed);
        pbStack_60 = pbVar6 + 1;
        pbStack_64 = abStack_54;
        for (bVar10 = 0; uVar11 = uVar8, bVar10 < uVar8; bVar10 = bVar10 + 1) {
          pbStack_60 = pbStack_60 + 1;
          pbStack_64 = pbStack_64 + 1;
          *pbStack_64 = *pbStack_60;
          func_0x0c06b0e8(4,0x2c6506dd,0x2c653aed);
        }
        break;
      case 0xc4:
        func_0x0c06b0e8(4,0x2c6506f6,0x2c653aed,pbVar6[2]);
        bVar13 = pbVar6[2];
        break;
      case 0xc5:
        uVar2 = 0x2c650715;
        uVar5 = (*(ushort *)(pbVar6 + 2) & 0xff) << 8 | (uint)(*(ushort *)(pbVar6 + 2) >> 8);
code_r0x0c11f272:
        func_0x0c06b0e8(4,uVar2,0x2c653aed,uVar5);
      }
      pbVar6 = pbVar6 + uVar8 + 2;
    }
  }
  else {
    bVar7 = 0;
    abStack_54[0] = bVar7;
    bVar12 = bVar7;
    bVar13 = bVar7;
    bVar9 = bVar7;
  }
  bStack_46 = bVar7;
  bStack_49 = bVar12;
  bStack_48 = bVar13;
  bStack_47 = bVar9;
  pbVar6 = abStack_54;
  puVar1 = param_1;
  do {
    puVar4 = puVar1;
    pbVar3 = pbVar6;
    uVar2 = *(undefined4 *)(pbVar3 + 4);
    pbVar6 = pbVar3 + 8;
    *puVar4 = *(undefined4 *)pbVar3;
    puVar4[1] = uVar2;
    puVar1 = puVar4 + 2;
  } while (pbVar6 != abStack_4c);
  puVar4[2] = *(undefined4 *)pbVar6;
  bVar7 = pbVar3[0xe];
  *(undefined2 *)(puVar4 + 3) = *(undefined2 *)(pbVar3 + 0xc);
  *(byte *)((int)puVar4 + 0xe) = bVar7;
  return param_1;
}


