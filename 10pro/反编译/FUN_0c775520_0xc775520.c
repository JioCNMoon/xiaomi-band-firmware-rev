// FUN_0c775520 @ 0xc775520  (thumb)

bool FUN_0c775520(uint *param_1)

{
  uint *puVar1;
  uint uVar2;
  uint uVar3;
  uint *puVar4;
  uint *puVar5;
  uint *puVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  int iVar10;
  uint uVar11;
  uint *puVar12;
  uint uVar13;
  uint uVar14;
  uint uVar15;
  uint *puVar16;
  bool bVar17;
  uint uStack_74;
  uint uStack_70;
  uint uStack_6c;
  uint uStack_64;
  uint uStack_60;
  uint uStack_5c;
  uint uStack_58;
  uint uStack_40;
  int iStack_3c;
  uint uStack_38;
  uint uStack_30;
  uint uStack_2c;
  
  puVar1 = (uint *)ctrl_data_init(0x940);
  puVar16 = param_1 + 0x10;
  puRam2013c47c = puVar1 + 0x170;
  puRam2013c478 = puVar1 + 0x230;
  puRam2013c480 = puVar1;
  do {
    uVar15 = *param_1;
    uVar11 = param_1[1];
    uVar2 = param_1[2];
    uVar3 = param_1[3];
    param_1 = param_1 + 4;
    *puVar1 = uVar15;
    puVar1[1] = uVar11;
    puVar1[2] = uVar2;
    puVar1[3] = uVar3;
    puVar1 = puVar1 + 4;
  } while (param_1 != puVar16);
  func_0x0c4c8980(puRam2013c478,0,0x40);
  puVar12 = puRam2013c480;
  puVar1 = puRam2013c478;
  uVar11 = puRam2013c480[1];
  uVar2 = puRam2013c480[2];
  uVar3 = puRam2013c480[3];
  *puRam2013c478 = *puRam2013c480;
  puVar1[1] = uVar11;
  puVar1[2] = uVar2;
  puVar1[3] = uVar3;
  puVar16 = puRam2013c478;
  uVar3 = puVar12[7];
  uVar2 = puVar12[4];
  uVar11 = puVar12[5];
  puVar1[6] = puVar12[6];
  puVar12 = puVar16 + 0x10;
  puVar1[7] = uVar3;
  puVar1[4] = uVar2;
  puVar1[5] = uVar11;
  func_0x0c4c8980(puVar12,0);
  puVar1 = puRam2013c480;
  uVar2 = puRam2013c480[9];
  uVar3 = puRam2013c480[10];
  uVar11 = puRam2013c480[0xb];
  puVar16[0x10] = puRam2013c480[8];
  puVar16[0x11] = uVar2;
  puVar16[0x12] = uVar3;
  puVar16[0x13] = uVar11;
  uVar11 = puVar1[0xf];
  uVar2 = puVar1[0xd];
  uVar3 = puVar1[0xe];
  puVar16[0x14] = puVar1[0xc];
  puVar16[0x15] = uVar2;
  puVar16[0x16] = uVar3;
  puVar16[0x17] = uVar11;
  if (((((*puVar16 != 0) || (puVar16[7] != 0)) || (puVar16[6] != 0)) ||
      ((((puVar16[5] != 0 || (puVar16[4] != 0)) ||
        ((puVar16[3] != 0 || ((puVar16[2] != 0 || (puVar16[1] != 0)))))) || (puVar16[0x10] != 0))))
     || (((((puVar16[0x17] != 0 || (puVar16[0x16] != 0)) || (puVar16[0x15] != 0)) ||
          ((puVar16[0x14] != 0 || (puVar16[0x13] != 0)))) ||
         ((puVar16[0x12] != 0 || (puVar16[0x11] != 0)))))) {
    puVar1[0x40] = 0xffffffff;
    puVar1[0x41] = 0xffffffff;
    puVar1[0x42] = 0xffffffff;
    puVar1[0x43] = 0;
    puVar1[0x44] = 0;
    puVar1[0x45] = 0;
    puVar1[0x47] = 0xffffffff;
    puVar1[0x48] = 0;
    puVar1[0x46] = 1;
    if (((puVar16[8] == 0) &&
        (((puVar16[7] != 0xffffffff ||
          ((puVar16[6] < 2 &&
           ((puVar16[6] == 0 ||
            (((puVar16[5] == 0 && (puVar16[4] == 0)) &&
             ((puVar16[3] == 0 &&
              (((puVar16[2] != 0xffffffff || (puVar16[1] != 0xffffffff)) || (*puVar16 != 0xffffffff)
               ))))))))))) && (puVar16[0x18] == 0)))) &&
       ((puVar16[0x17] != 0xffffffff ||
        ((puVar16[0x16] < 2 &&
         ((puVar16[0x16] == 0 ||
          (((puVar16[0x15] == 0 && (puVar16[0x14] == 0)) &&
           ((puVar16[0x13] == 0 &&
            (((puVar16[0x12] != 0xffffffff || (puVar16[0x11] != 0xffffffff)) ||
             (puVar16[0x10] != 0xffffffff)))))))))))))) {
      FUN_0c76d498(puVar1 + 0x10,puVar16);
      FUN_0c76cdc4(puRam2013c480 + 0x10,puRam2013c480 + 0x10,puVar16);
      puVar1 = puRam2013c480;
      puVar5 = puRam2013c480 + 0x20;
      puVar4 = puVar5;
      puVar6 = puVar16;
      do {
        uVar3 = *puVar6;
        uVar15 = puVar6[1];
        uVar11 = puVar6[2];
        uVar2 = puVar6[3];
        puVar6 = puVar6 + 4;
        *puVar4 = uVar3;
        puVar4[1] = uVar15;
        puVar4[2] = uVar11;
        puVar4[3] = uVar2;
        puVar4 = puVar4 + 4;
      } while (puVar6 != puVar12);
      uVar7 = puVar1[0x21];
      uVar13 = puVar1[0x27];
      uVar2 = puVar1[0x22];
      uVar8 = uVar7 << 1 | puVar1[0x20] >> 0x1f;
      uVar15 = puVar1[0x20] * 2;
      puVar1[0x20] = uVar15;
      uVar9 = puVar1[0x24] >> 0x1f | puVar1[0x25] << 1;
      uVar11 = puVar1[0x25] >> 0x1f | puVar1[0x26] << 1;
      puVar1[0x25] = uVar9;
      uVar3 = uVar13 << 1 | puVar1[0x26] >> 0x1f;
      puVar1[0x21] = uVar8;
      puVar1[0x26] = uVar11;
      puVar1[0x27] = uVar3;
      uStack_2c = uVar2 << 1 | uVar7 >> 0x1f;
      puVar1[0x22] = uStack_2c;
      uStack_30 = puVar1[0x23] << 1 | uVar2 >> 0x1f;
      uVar14 = puVar1[0x24] << 1 | puVar1[0x23] >> 0x1f;
      puVar1[0x23] = uStack_30;
      puVar1[0x24] = uVar14;
      uVar7 = puVar1[0x48];
      uVar2 = uVar13 >> 0x1f | puVar1[0x28] << 1;
      puVar1[0x28] = uVar2;
      if (uVar7 < uVar2) {
        uStack_58 = puVar1[0x47];
LAB_0c776120:
        uStack_60 = puVar1[0x46];
        uStack_5c = puVar1[0x45];
        uStack_64 = puVar1[0x44];
LAB_0c776132:
        uStack_74 = puVar1[0x43];
        uStack_70 = puVar1[0x42];
        uStack_6c = puVar1[0x41];
LAB_0c776144:
        uVar13 = puVar1[0x40];
        if (uVar13 < uVar15) {
LAB_0c77614e:
          uVar15 = uVar15 - uVar13;
          iVar10 = 0;
        }
        else if (uVar13 == uVar15) {
LAB_0c775854:
          uVar15 = 0;
          iVar10 = 0;
        }
        else {
          uVar15 = uVar15 - uVar13;
          iVar10 = 1;
        }
        puVar1[0x20] = uVar15;
        if (uStack_6c < uVar8) {
          uVar15 = (uVar8 - uStack_6c) - iVar10;
          iVar10 = 0;
        }
        else if (uStack_6c == uVar8) {
          uVar15 = -iVar10;
        }
        else {
          uVar15 = (uVar8 - uStack_6c) - iVar10;
          iVar10 = 1;
        }
        puVar1[0x21] = uVar15;
        if (uStack_70 < uStack_2c) {
          uVar15 = (uStack_2c - uStack_70) - iVar10;
          iVar10 = 0;
        }
        else if (uStack_70 == uStack_2c) {
          uVar15 = -iVar10;
        }
        else {
          uVar15 = (uStack_2c - uStack_70) - iVar10;
          iVar10 = 1;
        }
        puVar1[0x22] = uVar15;
        if (uStack_74 < uStack_30) {
          uVar15 = (uStack_30 - uStack_74) - iVar10;
          iVar10 = 0;
        }
        else if (uStack_74 == uStack_30) {
          uVar15 = -iVar10;
        }
        else {
          uVar15 = (uStack_30 - uStack_74) - iVar10;
          iVar10 = 1;
        }
        puVar1[0x23] = uVar15;
        if (uStack_64 < uVar14) {
          uVar15 = (uVar14 - uStack_64) - iVar10;
          iVar10 = 0;
        }
        else if (uStack_64 == uVar14) {
          uVar15 = -iVar10;
        }
        else {
          uVar15 = (uVar14 - uStack_64) - iVar10;
          iVar10 = 1;
        }
        puVar1[0x24] = uVar15;
        if (uStack_5c < uVar9) {
          uVar15 = (uVar9 - uStack_5c) - iVar10;
          iVar10 = 0;
        }
        else if (uStack_5c == uVar9) {
          uVar15 = -iVar10;
        }
        else {
          uVar15 = (uVar9 - uStack_5c) - iVar10;
          iVar10 = 1;
        }
        puVar1[0x25] = uVar15;
        if (uStack_60 < uVar11) {
          uVar11 = (uVar11 - uStack_60) - iVar10;
          iVar10 = 0;
        }
        else if (uStack_60 == uVar11) {
          uVar11 = -iVar10;
        }
        else {
          uVar11 = (uVar11 - uStack_60) - iVar10;
          iVar10 = 1;
        }
        puVar1[0x26] = uVar11;
        if (uStack_58 < uVar3) {
          uVar3 = (uVar3 - uStack_58) - iVar10;
          iVar10 = 0;
        }
        else if (uStack_58 == uVar3) {
          uVar3 = -iVar10;
        }
        else {
          uVar3 = (uVar3 - uStack_58) - iVar10;
          iVar10 = 1;
        }
        puVar1[0x27] = uVar3;
        if ((uVar7 < uVar2) || (uVar2 != uVar7)) {
          uVar2 = (uVar2 - uVar7) - iVar10;
        }
        else {
          uVar2 = -iVar10;
        }
        uStack_2c = puVar1[0x22];
        uVar14 = puVar1[0x24];
        uVar9 = puVar1[0x25];
        uVar11 = puVar1[0x26];
        uVar3 = puVar1[0x27];
        uStack_30 = puVar1[0x23];
        puVar1[0x28] = uVar2;
        uVar15 = puVar1[0x20];
        uVar8 = puVar1[0x21];
      }
      else if (uVar7 <= uVar2) {
        uStack_58 = puVar1[0x47];
        if (uStack_58 < uVar3) goto LAB_0c776120;
        if (uVar3 < uStack_58) goto LAB_0c775932;
        uStack_60 = puVar1[0x46];
        if (uStack_60 < uVar11) {
          uStack_5c = puVar1[0x45];
          uStack_64 = puVar1[0x44];
          goto LAB_0c776132;
        }
        if (uVar11 < uStack_60) goto LAB_0c775932;
        uStack_5c = puVar1[0x45];
        if (uStack_5c < uVar9) {
          uStack_64 = puVar1[0x44];
          goto LAB_0c776132;
        }
        if (uVar9 < uStack_5c) goto LAB_0c775932;
        uStack_64 = puVar1[0x44];
        if (uStack_64 < uVar14) goto LAB_0c776132;
        if (uVar14 < uStack_64) goto LAB_0c775932;
        uStack_74 = puVar1[0x43];
        if (uStack_74 < uStack_30) {
          uStack_70 = puVar1[0x42];
          uStack_6c = puVar1[0x41];
          goto LAB_0c776144;
        }
        if (uStack_30 < uStack_74) goto LAB_0c775932;
        uStack_70 = puVar1[0x42];
        if (uStack_70 < uStack_2c) {
          uStack_6c = puVar1[0x41];
          goto LAB_0c776144;
        }
        if (uStack_2c < uStack_70) goto LAB_0c775932;
        uStack_6c = puVar1[0x41];
        if (uStack_6c < uVar8) goto LAB_0c776144;
        if (uVar8 < uStack_6c) goto LAB_0c775932;
        uVar13 = puVar1[0x40];
        if (uVar15 <= uVar13) {
          if (uVar15 < uVar13) goto LAB_0c775932;
          goto LAB_0c775854;
        }
        goto LAB_0c77614e;
      }
LAB_0c775932:
      uVar15 = uVar15 + *puVar16;
      puVar1[0x20] = uVar15;
      uVar13 = *puVar16;
      uVar8 = uVar8 + puVar16[1];
      puVar1[0x21] = uVar8;
      if (uVar15 < uVar13) {
        if (puVar16[1] <= uVar8) {
          puVar1[0x21] = uVar8 + 1;
          uVar13 = (uint)(uVar8 + 1 == 0);
          goto LAB_0c776074;
        }
        uVar13 = 1;
LAB_0c775956:
        puVar1[0x21] = uVar13 + uVar8;
        uStack_2c = puVar16[2] + uStack_2c;
        puVar1[0x22] = uStack_2c;
        if (uStack_2c < puVar16[2]) {
          uVar13 = 1;
          goto LAB_0c776084;
        }
LAB_0c77596e:
        puVar1[0x22] = uStack_2c + 1;
        uVar13 = (uint)(uStack_2c + 1 == 0);
LAB_0c77597a:
        uStack_30 = uStack_30 + puVar16[3];
        puVar1[0x23] = uStack_30;
        if (puVar16[3] <= uStack_30) {
          if (uVar13 != 0) goto LAB_0c776162;
          goto LAB_0c775994;
        }
LAB_0c77609e:
        puVar1[0x23] = uStack_30 + uVar13;
        uVar14 = puVar16[4] + uVar14;
        puVar1[0x24] = uVar14;
        if (uVar14 < puVar16[4]) {
          uVar13 = 1;
          goto LAB_0c7760b6;
        }
LAB_0c7763e4:
        puVar1[0x24] = uVar14 + 1;
        uVar13 = (uint)(uVar14 + 1 == 0);
LAB_0c7759aa:
        uVar9 = puVar16[5] + uVar9;
        puVar1[0x25] = uVar9;
        if (puVar16[5] <= uVar9) {
          if (uVar13 != 0) goto LAB_0c776490;
          goto LAB_0c7759c0;
        }
LAB_0c7760ce:
        puVar1[0x25] = uVar9 + uVar13;
        uVar11 = puVar16[6] + uVar11;
        puVar1[0x26] = uVar11;
        if (uVar11 < puVar16[6]) {
          uVar13 = 1;
          goto LAB_0c7760e6;
        }
LAB_0c7764b4:
        uVar11 = uVar11 + 1;
        puVar1[0x26] = uVar11;
        uVar3 = puVar16[7] + uVar3;
        puVar1[0x27] = uVar3;
        if (puVar16[7] <= uVar3) {
          if (uVar11 == 0) goto LAB_0c77644e;
LAB_0c7759e6:
          uVar2 = uVar2 + puVar16[8];
          puVar1[0x28] = uVar2;
          if (puVar16[8] <= uVar2) goto LAB_0c775a02;
          uVar3 = 0;
          goto LAB_0c7759fa;
        }
        uVar11 = (uint)(uVar11 == 0);
LAB_0c7760fe:
        puVar1[0x27] = uVar3 + uVar11;
        uVar2 = uVar2 + puVar16[8];
        puVar1[0x28] = uVar2;
        if (uVar2 < puVar16[8]) {
          uVar3 = 1;
LAB_0c7759fa:
          uVar2 = uVar3 + uVar2;
          puVar1[0x28] = uVar2;
        }
        else {
LAB_0c7764d6:
          uVar2 = uVar2 + 1;
          puVar1[0x28] = uVar2;
        }
      }
      else {
        uVar13 = 0;
        if (uVar8 < puVar16[1]) goto LAB_0c775956;
LAB_0c776074:
        uStack_2c = puVar16[2] + uStack_2c;
        puVar1[0x22] = uStack_2c;
        if (puVar16[2] <= uStack_2c) {
          if (uVar13 != 0) goto LAB_0c77596e;
          goto LAB_0c77597a;
        }
LAB_0c776084:
        puVar1[0x22] = uStack_2c + uVar13;
        uStack_30 = uStack_30 + puVar16[3];
        puVar1[0x23] = uStack_30;
        if (uStack_30 < puVar16[3]) {
          uVar13 = 1;
          goto LAB_0c77609e;
        }
LAB_0c776162:
        puVar1[0x23] = uStack_30 + 1;
        uVar13 = (uint)(uStack_30 + 1 == 0);
LAB_0c775994:
        uVar14 = puVar16[4] + uVar14;
        puVar1[0x24] = uVar14;
        if (puVar16[4] <= uVar14) {
          if (uVar13 != 0) goto LAB_0c7763e4;
          goto LAB_0c7759aa;
        }
LAB_0c7760b6:
        puVar1[0x24] = uVar14 + uVar13;
        uVar9 = puVar16[5] + uVar9;
        puVar1[0x25] = uVar9;
        if (uVar9 < puVar16[5]) {
          uVar13 = 1;
          goto LAB_0c7760ce;
        }
LAB_0c776490:
        puVar1[0x25] = uVar9 + 1;
        uVar13 = (uint)(uVar9 + 1 == 0);
LAB_0c7759c0:
        uVar11 = puVar16[6] + uVar11;
        puVar1[0x26] = uVar11;
        if (puVar16[6] <= uVar11) {
          if (uVar13 != 0) goto LAB_0c7764b4;
          uVar3 = puVar16[7] + uVar3;
          puVar1[0x27] = uVar3;
          uVar11 = 0;
          if (puVar16[7] <= uVar3) goto LAB_0c7759e6;
          goto LAB_0c7760fe;
        }
LAB_0c7760e6:
        puVar1[0x26] = uVar11 + uVar13;
        uVar3 = puVar16[7] + uVar3;
        puVar1[0x27] = uVar3;
        if (uVar3 < puVar16[7]) {
          uVar11 = 1;
          goto LAB_0c7760fe;
        }
LAB_0c77644e:
        uVar3 = uVar3 + 1;
        puVar1[0x27] = uVar3;
        uVar2 = uVar2 + puVar16[8];
        puVar1[0x28] = uVar2;
        if (uVar2 < puVar16[8]) {
          uVar3 = (uint)(uVar3 == 0);
          goto LAB_0c7759fa;
        }
        if (uVar3 == 0) goto LAB_0c7764d6;
      }
LAB_0c775a02:
      if (uVar7 < uVar2) {
        uVar3 = puVar1[0x21];
        uStack_2c = puVar1[0x22];
        uStack_30 = puVar1[0x23];
        uVar8 = puVar1[0x24];
        uVar14 = puVar1[0x25];
        uStack_58 = puVar1[0x47];
        uVar9 = puVar1[0x26];
        uVar11 = puVar1[0x27];
LAB_0c776318:
        uStack_60 = puVar1[0x46];
        uStack_5c = puVar1[0x45];
        uStack_64 = puVar1[0x44];
LAB_0c77632a:
        uStack_74 = puVar1[0x43];
        uStack_70 = puVar1[0x42];
        uStack_6c = puVar1[0x41];
LAB_0c77633c:
        uVar13 = puVar1[0x40];
        if (uVar13 < uVar15) {
LAB_0c776346:
          iVar10 = 0;
          uVar15 = uVar15 - uVar13;
        }
        else if (uVar13 == uVar15) {
LAB_0c775aa4:
          uVar15 = 0;
          iVar10 = 0;
        }
        else {
          iVar10 = 1;
          uVar15 = uVar15 - uVar13;
        }
        puVar1[0x20] = uVar15;
        if (uStack_6c < uVar3) {
          uVar3 = (uVar3 - uStack_6c) - iVar10;
          iVar10 = 0;
        }
        else if (uVar3 == uStack_6c) {
          uVar3 = -iVar10;
        }
        else {
          uVar3 = (uVar3 - uStack_6c) - iVar10;
          iVar10 = 1;
        }
        puVar1[0x21] = uVar3;
        if (uStack_70 < uStack_2c) {
          uVar3 = (uStack_2c - uStack_70) - iVar10;
          iVar10 = 0;
        }
        else if (uStack_2c == uStack_70) {
          uVar3 = -iVar10;
        }
        else {
          uVar3 = (uStack_2c - uStack_70) - iVar10;
          iVar10 = 1;
        }
        puVar1[0x22] = uVar3;
        if (uStack_74 < uStack_30) {
          uVar3 = (uStack_30 - uStack_74) - iVar10;
          iVar10 = 0;
        }
        else if (uStack_30 == uStack_74) {
          uVar3 = -iVar10;
        }
        else {
          uVar3 = (uStack_30 - uStack_74) - iVar10;
          iVar10 = 1;
        }
        puVar1[0x23] = uVar3;
        if (uStack_64 < uVar8) {
          uVar3 = (uVar8 - uStack_64) - iVar10;
          iVar10 = 0;
        }
        else if (uVar8 == uStack_64) {
          uVar3 = -iVar10;
        }
        else {
          uVar3 = (uVar8 - uStack_64) - iVar10;
          iVar10 = 1;
        }
        puVar1[0x24] = uVar3;
        if (uStack_5c < uVar14) {
          uVar3 = (uVar14 - uStack_5c) - iVar10;
          iVar10 = 0;
        }
        else if (uVar14 == uStack_5c) {
          uVar3 = -iVar10;
        }
        else {
          uVar3 = (uVar14 - uStack_5c) - iVar10;
          iVar10 = 1;
        }
        puVar1[0x25] = uVar3;
        if (uStack_60 < uVar9) {
          uVar3 = (uVar9 - uStack_60) - iVar10;
          iVar10 = 0;
        }
        else if (uVar9 == uStack_60) {
          uVar3 = -iVar10;
        }
        else {
          uVar3 = (uVar9 - uStack_60) - iVar10;
          iVar10 = 1;
        }
        puVar1[0x26] = uVar3;
        if (uStack_58 < uVar11) {
          uVar3 = (uVar11 - uStack_58) - iVar10;
          iVar10 = 0;
        }
        else if (uVar11 == uStack_58) {
          uVar3 = -iVar10;
        }
        else {
          uVar3 = (uVar11 - uStack_58) - iVar10;
          iVar10 = 1;
        }
        puVar1[0x27] = uVar3;
        if ((uVar7 < uVar2) || (uVar2 != uVar7)) {
          uVar2 = (uVar2 - uVar7) - iVar10;
        }
        else {
          uVar2 = -iVar10;
        }
        puVar1[0x28] = uVar2;
      }
      else if (uVar7 <= uVar2) {
        uStack_58 = puVar1[0x47];
        uVar11 = puVar1[0x27];
        if (uStack_58 < uVar11) {
          uVar3 = puVar1[0x21];
          uStack_2c = puVar1[0x22];
          uStack_30 = puVar1[0x23];
          uVar9 = puVar1[0x26];
          uVar8 = puVar1[0x24];
          uVar14 = puVar1[0x25];
          goto LAB_0c776318;
        }
        if (uVar11 < uStack_58) goto LAB_0c775b68;
        uStack_60 = puVar1[0x46];
        uVar9 = puVar1[0x26];
        if (uStack_60 < uVar9) {
          uVar3 = puVar1[0x21];
          uStack_2c = puVar1[0x22];
          uStack_30 = puVar1[0x23];
          uVar8 = puVar1[0x24];
          uVar14 = puVar1[0x25];
          uStack_5c = puVar1[0x45];
          uStack_64 = puVar1[0x44];
          goto LAB_0c77632a;
        }
        if (uVar9 < uStack_60) goto LAB_0c775b68;
        uStack_5c = puVar1[0x45];
        uVar14 = puVar1[0x25];
        if (uStack_5c < uVar14) {
          uVar3 = puVar1[0x21];
          uStack_2c = puVar1[0x22];
          uStack_30 = puVar1[0x23];
          uVar8 = puVar1[0x24];
          uStack_64 = puVar1[0x44];
          goto LAB_0c77632a;
        }
        if (uVar14 < uStack_5c) goto LAB_0c775b68;
        uStack_64 = puVar1[0x44];
        uVar8 = puVar1[0x24];
        if (uStack_64 < uVar8) {
          uVar3 = puVar1[0x21];
          uStack_2c = puVar1[0x22];
          uStack_30 = puVar1[0x23];
          goto LAB_0c77632a;
        }
        if (uVar8 < uStack_64) goto LAB_0c775b68;
        uStack_30 = puVar1[0x23];
        uStack_74 = puVar1[0x43];
        if (uStack_74 < uStack_30) {
          uVar3 = puVar1[0x21];
          uStack_2c = puVar1[0x22];
          uStack_70 = puVar1[0x42];
          uStack_6c = puVar1[0x41];
          goto LAB_0c77633c;
        }
        if (uStack_30 < uStack_74) goto LAB_0c775b68;
        uStack_2c = puVar1[0x22];
        uStack_70 = puVar1[0x42];
        if (uStack_70 < uStack_2c) {
          uStack_6c = puVar1[0x41];
          uVar3 = puVar1[0x21];
          goto LAB_0c77633c;
        }
        if (uStack_2c < uStack_70) goto LAB_0c775b68;
        uStack_6c = puVar1[0x41];
        uVar3 = puVar1[0x21];
        if (uStack_6c < uVar3) goto LAB_0c77633c;
        if (uVar3 < uStack_6c) goto LAB_0c775b68;
        uVar13 = puVar1[0x40];
        if (uVar15 <= uVar13) {
          if (uVar15 < uVar13) goto LAB_0c775b68;
          goto LAB_0c775aa4;
        }
        goto LAB_0c776346;
      }
LAB_0c775b68:
      uVar3 = puVar1[0x18];
      if (uVar2 < uVar3) {
LAB_0c77626a:
        uVar15 = puVar1[0x10];
        uVar8 = puVar1[0x20];
        if (uVar8 < uVar15) {
LAB_0c776278:
          uVar3 = 0;
          uVar11 = uVar15 - uVar8;
        }
        else if (uVar15 == uVar8) {
          uVar3 = 0;
          uVar11 = uVar3;
        }
        else {
          uVar3 = 1;
          uVar11 = uVar15 - uVar8;
        }
      }
      else {
        if (uVar3 < uVar2) {
LAB_0c776194:
          uVar15 = puVar1[0x10];
          uVar11 = puVar1[0x11];
LAB_0c776198:
          uVar14 = puVar1[0x40];
          uVar8 = (uint)CARRY4(uVar15,uVar14);
          uVar9 = puVar1[0x41];
          puVar1[0x10] = uVar15 + uVar14;
          if (CARRY4(uVar15,uVar14)) {
            if (!CARRY4(uVar11,uVar9)) {
              uVar11 = uVar11 + uVar9 + 1;
              puVar1[0x11] = uVar11;
              uVar15 = (uint)(uVar11 == 0);
              goto LAB_0c776650;
            }
            puVar1[0x11] = uVar11 + uVar9;
            uVar8 = 1;
LAB_0c7761c6:
            puVar1[0x11] = uVar11 + uVar9 + uVar8;
            uVar11 = puVar1[0x12];
            uVar8 = uVar11 + puVar1[0x42];
            puVar1[0x12] = uVar8;
            if (CARRY4(uVar11,puVar1[0x42])) {
              uVar15 = 1;
              goto LAB_0c7761de;
            }
LAB_0c77676e:
            uVar8 = uVar8 + 1;
            puVar1[0x12] = uVar8;
            uVar11 = puVar1[0x13];
            uVar15 = uVar11 + puVar1[0x43];
            puVar1[0x13] = uVar15;
            if (!CARRY4(uVar11,puVar1[0x43])) {
              if (uVar8 == 0) goto LAB_0c77673c;
LAB_0c776824:
              uVar11 = 0;
              goto LAB_0c776746;
            }
            uVar11 = (uint)(uVar8 == 0);
LAB_0c7761f6:
            puVar1[0x13] = uVar15 + uVar11;
            uVar11 = puVar1[0x14];
            uVar15 = uVar11 + puVar1[0x44];
            puVar1[0x14] = uVar15;
            if (CARRY4(uVar11,puVar1[0x44])) {
              uVar11 = 1;
              goto LAB_0c77620e;
            }
LAB_0c776712:
            uVar15 = uVar15 + 1;
            puVar1[0x14] = uVar15;
            uVar8 = puVar1[0x15];
            uVar11 = uVar8 + puVar1[0x45];
            puVar1[0x15] = uVar11;
            if (!CARRY4(uVar8,puVar1[0x45])) {
              if (uVar15 == 0) goto LAB_0c7766e0;
LAB_0c776848:
              uVar11 = 0;
              goto LAB_0c7766ea;
            }
            uVar15 = (uint)(uVar15 == 0);
LAB_0c776226:
            puVar1[0x15] = uVar11 + uVar15;
            uVar11 = puVar1[0x16];
            uVar15 = uVar11 + puVar1[0x46];
            puVar1[0x16] = uVar15;
            if (CARRY4(uVar11,puVar1[0x46])) {
              uVar11 = 1;
              goto LAB_0c77623e;
            }
LAB_0c7766be:
            uVar15 = uVar15 + 1;
            puVar1[0x16] = uVar15;
            uVar8 = puVar1[0x17];
            uVar11 = uVar8 + puVar1[0x47];
            puVar1[0x17] = uVar11;
            if (!CARRY4(uVar8,puVar1[0x47])) {
              if (uVar15 == 0) goto LAB_0c7766aa;
LAB_0c77672e:
              puVar1[0x18] = uVar3 + uVar7;
              if (!CARRY4(uVar3,uVar7)) goto LAB_0c77626a;
              uVar11 = 0;
              goto LAB_0c776266;
            }
            uVar15 = (uint)(uVar15 == 0);
LAB_0c776256:
            puVar1[0x17] = uVar11 + uVar15;
            puVar1[0x18] = uVar3 + uVar7;
            if (!CARRY4(uVar3,uVar7)) {
LAB_0c776790:
              puVar1[0x18] = uVar3 + uVar7 + 1;
              goto LAB_0c77626a;
            }
            uVar11 = 1;
          }
          else {
            uVar15 = (uint)CARRY4(uVar11,uVar9);
            puVar1[0x11] = uVar11 + uVar9;
            if (uVar15 != 0) goto LAB_0c7761c6;
LAB_0c776650:
            uVar11 = puVar1[0x12];
            uVar8 = uVar11 + puVar1[0x42];
            puVar1[0x12] = uVar8;
            if (!CARRY4(uVar11,puVar1[0x42])) {
              if (uVar15 != 0) goto LAB_0c77676e;
              uVar11 = puVar1[0x13];
              uVar15 = uVar11 + puVar1[0x43];
              puVar1[0x13] = uVar15;
              if (!CARRY4(uVar11,puVar1[0x43])) goto LAB_0c776824;
              uVar11 = 0;
              goto LAB_0c7761f6;
            }
LAB_0c7761de:
            puVar1[0x12] = uVar8 + uVar15;
            uVar11 = puVar1[0x13];
            uVar15 = uVar11 + puVar1[0x43];
            puVar1[0x13] = uVar15;
            if (CARRY4(uVar11,puVar1[0x43])) {
              uVar11 = 1;
              goto LAB_0c7761f6;
            }
LAB_0c77673c:
            puVar1[0x13] = uVar15 + 1;
            uVar11 = (uint)(uVar15 + 1 == 0);
LAB_0c776746:
            uVar8 = puVar1[0x14];
            uVar15 = uVar8 + puVar1[0x44];
            puVar1[0x14] = uVar15;
            if (!CARRY4(uVar8,puVar1[0x44])) {
              if (uVar11 != 0) goto LAB_0c776712;
              uVar15 = puVar1[0x15];
              uVar11 = uVar15 + puVar1[0x45];
              puVar1[0x15] = uVar11;
              if (!CARRY4(uVar15,puVar1[0x45])) goto LAB_0c776848;
              uVar15 = 0;
              goto LAB_0c776226;
            }
LAB_0c77620e:
            puVar1[0x14] = uVar15 + uVar11;
            uVar15 = puVar1[0x15];
            uVar11 = puVar1[0x45] + uVar15;
            puVar1[0x15] = uVar11;
            if (CARRY4(puVar1[0x45],uVar15)) {
              uVar15 = 1;
              goto LAB_0c776226;
            }
LAB_0c7766e0:
            puVar1[0x15] = uVar11 + 1;
            uVar11 = (uint)(uVar11 + 1 == 0);
LAB_0c7766ea:
            uVar8 = puVar1[0x16];
            uVar15 = uVar8 + puVar1[0x46];
            puVar1[0x16] = uVar15;
            if (!CARRY4(uVar8,puVar1[0x46])) {
              if (uVar11 != 0) goto LAB_0c7766be;
              uVar15 = puVar1[0x17];
              uVar11 = uVar15 + puVar1[0x47];
              puVar1[0x17] = uVar11;
              if (!CARRY4(uVar15,puVar1[0x47])) goto LAB_0c77672e;
              uVar15 = 0;
              goto LAB_0c776256;
            }
LAB_0c77623e:
            puVar1[0x16] = uVar15 + uVar11;
            uVar15 = puVar1[0x17];
            uVar11 = puVar1[0x47] + uVar15;
            puVar1[0x17] = uVar11;
            if (CARRY4(puVar1[0x47],uVar15)) {
              uVar15 = 1;
              goto LAB_0c776256;
            }
LAB_0c7766aa:
            uVar11 = uVar11 + 1;
            puVar1[0x17] = uVar11;
            puVar1[0x18] = uVar3 + uVar7;
            if (!CARRY4(uVar3,uVar7)) {
              if (uVar11 != 0) goto LAB_0c77626a;
              goto LAB_0c776790;
            }
            uVar11 = (uint)(uVar11 == 0);
          }
LAB_0c776266:
          puVar1[0x18] = uVar3 + uVar7 + uVar11;
          goto LAB_0c77626a;
        }
        if (puVar1[0x27] < puVar1[0x17]) goto LAB_0c77626a;
        if (puVar1[0x17] < puVar1[0x27]) goto LAB_0c776194;
        if (puVar1[0x26] < puVar1[0x16]) goto LAB_0c77626a;
        if (puVar1[0x16] < puVar1[0x26]) goto LAB_0c776194;
        if (puVar1[0x25] < puVar1[0x15]) goto LAB_0c77626a;
        if (puVar1[0x15] < puVar1[0x25]) goto LAB_0c776194;
        if (puVar1[0x24] < puVar1[0x14]) goto LAB_0c77626a;
        if (puVar1[0x14] < puVar1[0x24]) goto LAB_0c776194;
        if (puVar1[0x23] < puVar1[0x13]) goto LAB_0c77626a;
        if (puVar1[0x13] < puVar1[0x23]) goto LAB_0c776194;
        if (puVar1[0x22] < puVar1[0x12]) goto LAB_0c77626a;
        uVar11 = puVar1[0x11];
        if (puVar1[0x12] < puVar1[0x22]) {
          uVar15 = puVar1[0x10];
          goto LAB_0c776198;
        }
        if (puVar1[0x21] < uVar11) goto LAB_0c77626a;
        uVar15 = puVar1[0x10];
        if (uVar11 < puVar1[0x21]) goto LAB_0c776198;
        uVar8 = puVar1[0x20];
        if (uVar8 < uVar15) goto LAB_0c776278;
        if (uVar15 < uVar8) goto LAB_0c776198;
        uVar3 = 0;
        uVar11 = 0;
      }
      puVar16 = puVar1 + 0x10;
      *puVar16 = uVar11;
      uVar15 = puVar1[0x11];
      uVar8 = puVar1[0x21];
      if (uVar8 < uVar15) {
        uVar15 = (uVar15 - uVar8) - uVar3;
        uVar3 = 0;
      }
      else if (uVar15 == uVar8) {
        uVar15 = -uVar3;
      }
      else {
        uVar15 = (uVar15 - uVar8) - uVar3;
        uVar3 = 1;
      }
      uVar8 = puVar1[0x12];
      uVar14 = puVar1[0x22];
      puVar1[0x11] = uVar15;
      if (uVar8 < uVar14 || uVar8 == uVar14) {
        if (uVar8 == uVar14) {
          uStack_2c = -uVar3;
        }
        else {
          uStack_2c = (uVar8 - uVar14) - uVar3;
          uVar3 = 1;
        }
      }
      else {
        uStack_2c = (uVar8 - uVar14) - uVar3;
        uVar3 = 0;
      }
      uVar14 = puVar1[0x13];
      uVar8 = puVar1[0x23];
      puVar1[0x12] = uStack_2c;
      if (uVar8 < uVar14) {
        uVar8 = (uVar14 - uVar8) - uVar3;
        uVar3 = 0;
      }
      else if (uVar14 == uVar8) {
        uVar8 = -uVar3;
      }
      else {
        uVar8 = (uVar14 - uVar8) - uVar3;
        uVar3 = 1;
      }
      uVar9 = puVar1[0x14];
      uVar14 = puVar1[0x24];
      puVar1[0x13] = uVar8;
      if (uVar14 < uVar9) {
        uVar14 = (uVar9 - uVar14) - uVar3;
        uVar3 = 0;
      }
      else if (uVar9 == uVar14) {
        uVar14 = -uVar3;
      }
      else {
        uVar14 = (uVar9 - uVar14) - uVar3;
        uVar3 = 1;
      }
      uVar9 = puVar1[0x15];
      uVar13 = puVar1[0x25];
      puVar1[0x14] = uVar14;
      if (uVar9 < uVar13 || uVar9 == uVar13) {
        if (uVar9 == uVar13) {
          uStack_30 = -uVar3;
        }
        else {
          uStack_30 = (uVar9 - uVar13) - uVar3;
          uVar3 = 1;
        }
      }
      else {
        uStack_30 = (uVar9 - uVar13) - uVar3;
        uVar3 = 0;
      }
      uVar9 = puVar1[0x16];
      uVar13 = puVar1[0x26];
      puVar1[0x15] = uStack_30;
      if (uVar9 < uVar13 || uVar9 == uVar13) {
        if (uVar9 == uVar13) {
          uStack_38 = -uVar3;
        }
        else {
          uStack_38 = (uVar9 - uVar13) - uVar3;
          uVar3 = 1;
        }
      }
      else {
        uStack_38 = (uVar9 - uVar13) - uVar3;
        uVar3 = 0;
      }
      uVar9 = puVar1[0x17];
      uVar13 = puVar1[0x27];
      puVar1[0x16] = uStack_38;
      if (uVar9 < uVar13 || uVar9 == uVar13) {
        if (uVar9 == uVar13) {
          uStack_40 = -uVar3;
        }
        else {
          uStack_40 = (uVar9 - uVar13) - uVar3;
          uVar3 = 1;
        }
      }
      else {
        uStack_40 = (uVar9 - uVar13) - uVar3;
        uVar3 = 0;
      }
      uVar9 = puVar1[0x18];
      puVar1[0x17] = uStack_40;
      if ((uVar2 < uVar9) || (uVar9 != uVar2)) {
        uVar3 = (uVar9 - uVar2) - uVar3;
      }
      else {
        uVar3 = -uVar3;
      }
      uVar2 = 0;
      puVar1[0x18] = uVar3;
      puVar1[0x33] = 0x651d06b0;
      puVar1[0x34] = 0x769886bc;
      uVar11 = uVar11 + 0x27d2604b;
      puVar1[0x35] = 0xb3ebbd55;
      puVar1[0x36] = 0xaa3a93e7;
      puVar1[0x37] = 0x5ac635d8;
      puVar1[0x30] = 0x27d2604b;
      puVar1[0x31] = 0x3bce3c3e;
      puVar1[0x32] = 0xcc53b0f6;
      puVar1[0x38] = 0;
      uVar9 = uVar15 + 0x3bce3c3e;
      *puVar16 = uVar11;
      if (uVar11 < 0x27d2604b) {
        if (0x3bce3c3d < uVar9) {
          puVar1[0x12] = uStack_2c + 0xcc53b0f6;
          uVar15 = uVar15 + 0x3bce3c3f;
          puVar1[0x11] = uVar15;
          if (0xcc53b0f5 < uStack_2c + 0xcc53b0f6) {
            if (uVar15 != 0) goto LAB_0c7762ac;
            goto LAB_0c776476;
          }
          uVar2 = (uint)(uVar15 == 0);
LAB_0c775d7a:
          puVar1[0x12] = uStack_2c + 0xcc53b0f6 + uVar2;
          puVar1[0x13] = uVar8 + 0x651d06b0;
          if (uVar8 + 0x651d06b0 < 0x651d06b0) {
            uVar2 = 1;
            goto LAB_0c775d8e;
          }
LAB_0c776430:
          uVar8 = uVar8 + 0x651d06b1;
          puVar1[0x13] = uVar8;
          puVar1[0x14] = uVar14 + 0x769886bc;
          if (uVar14 + 0x769886bc < 0x769886bc) {
            uVar2 = (uint)(uVar8 == 0);
            goto LAB_0c775da2;
          }
          if (uVar8 == 0) goto LAB_0c776414;
LAB_0c7763d0:
          puVar1[0x15] = uStack_30 + 0xb3ebbd55;
          if (0xb3ebbd54 < uStack_30 + 0xb3ebbd55) goto LAB_0c7764a0;
          uVar2 = 0;
          goto LAB_0c775dba;
        }
        uVar2 = 1;
LAB_0c775d60:
        puVar1[0x11] = uVar2 + uVar9;
        puVar1[0x12] = uStack_2c + 0xcc53b0f6;
        if (uStack_2c + 0xcc53b0f6 < 0xcc53b0f6) {
          uVar2 = 1;
          goto LAB_0c775d7a;
        }
LAB_0c776476:
        uStack_2c = uStack_2c + 0xcc53b0f7;
        puVar1[0x12] = uStack_2c;
        puVar1[0x13] = uVar8 + 0x651d06b0;
        if (0x651d06af < uVar8 + 0x651d06b0) {
          if (uStack_2c != 0) goto LAB_0c77638a;
          goto LAB_0c776430;
        }
        uVar2 = (uint)(uStack_2c == 0);
LAB_0c775d8e:
        puVar1[0x13] = uVar2 + uVar8 + 0x651d06b0;
        puVar1[0x14] = uVar14 + 0x769886bc;
        if (uVar14 + 0x769886bc < 0x769886bc) {
          uVar2 = 1;
          goto LAB_0c775da2;
        }
LAB_0c776414:
        uVar14 = uVar14 + 0x769886bd;
        puVar1[0x15] = uStack_30 + 0xb3ebbd55;
        puVar1[0x14] = uVar14;
        if (uStack_30 + 0xb3ebbd55 < 0xb3ebbd55) {
          uVar2 = (uint)(uVar14 == 0);
          goto LAB_0c775dba;
        }
        if (uVar14 == 0) goto LAB_0c7763f8;
LAB_0c7764a0:
        puVar1[0x16] = uStack_38 + 0xaa3a93e7;
        if (0xaa3a93e6 < uStack_38 + 0xaa3a93e7) goto LAB_0c7764e2;
        uVar2 = 0;
LAB_0c775dd2:
        puVar1[0x16] = uVar2 + uStack_38 + 0xaa3a93e7;
        puVar1[0x17] = uStack_40 + 0x5ac635d8;
        if (uStack_40 + 0x5ac635d8 < 0x5ac635d8) {
          uVar2 = 1;
LAB_0c775dea:
          puVar1[0x17] = uVar2 + uStack_40 + 0x5ac635d8;
        }
        else {
LAB_0c7763a0:
          puVar1[0x17] = uStack_40 + 0x5ac635d9;
          if (uStack_40 + 0x5ac635d9 != 0) goto LAB_0c775df4;
        }
        puVar1[0x18] = uVar3 + 1;
      }
      else {
        puVar1[0x11] = uVar9;
        if (uVar9 < 0x3bce3c3e) goto LAB_0c775d60;
        puVar1[0x12] = uStack_2c + 0xcc53b0f6;
        if (uStack_2c + 0xcc53b0f6 < 0xcc53b0f6) goto LAB_0c775d7a;
LAB_0c7762ac:
        puVar1[0x13] = uVar8 + 0x651d06b0;
        if (uVar8 + 0x651d06b0 < 0x651d06b0) {
          uVar2 = 0;
          goto LAB_0c775d8e;
        }
LAB_0c77638a:
        puVar1[0x14] = uVar14 + 0x769886bc;
        if (0x769886bb < uVar14 + 0x769886bc) goto LAB_0c7763d0;
        uVar2 = 0;
LAB_0c775da2:
        puVar1[0x14] = uVar2 + uVar14 + 0x769886bc;
        puVar1[0x15] = uStack_30 + 0xb3ebbd55;
        if (uStack_30 + 0xb3ebbd55 < 0xb3ebbd55) {
          uVar2 = 1;
LAB_0c775dba:
          puVar1[0x15] = uVar2 + uStack_30 + 0xb3ebbd55;
          puVar1[0x16] = uStack_38 + 0xaa3a93e7;
          if (uStack_38 + 0xaa3a93e7 < 0xaa3a93e7) {
            uVar2 = 1;
            goto LAB_0c775dd2;
          }
LAB_0c7763b2:
          uStack_38 = uStack_38 + 0xaa3a93e8;
          puVar1[0x17] = uStack_40 + 0x5ac635d8;
          puVar1[0x16] = uStack_38;
          if (0x5ac635d7 < uStack_40 + 0x5ac635d8) {
            if (uStack_38 != 0) goto LAB_0c775df4;
            goto LAB_0c7763a0;
          }
          uVar2 = (uint)(uStack_38 == 0);
          goto LAB_0c775dea;
        }
LAB_0c7763f8:
        uStack_30 = uStack_30 + 0xb3ebbd56;
        puVar1[0x16] = uStack_38 + 0xaa3a93e7;
        puVar1[0x15] = uStack_30;
        if (uStack_38 + 0xaa3a93e7 < 0xaa3a93e7) {
          uVar2 = (uint)(uStack_30 == 0);
          goto LAB_0c775dd2;
        }
        if (uStack_30 == 0) goto LAB_0c7763b2;
LAB_0c7764e2:
        puVar1[0x17] = uStack_40 + 0x5ac635d8;
        if (uStack_40 + 0x5ac635d8 < 0x5ac635d8) {
          uVar2 = 0;
          goto LAB_0c775dea;
        }
      }
LAB_0c775df4:
      uVar2 = puVar1[0x18];
      if (uVar7 < uVar2) {
LAB_0c776350:
        uVar3 = puVar1[0x40];
        if (uVar3 < uVar11) {
LAB_0c77635a:
          uVar11 = uVar11 - uVar3;
          iStack_3c = 0;
        }
        else if (uVar3 == uVar11) {
LAB_0c775e80:
          uVar11 = 0;
          iStack_3c = 0;
        }
        else {
          uVar11 = uVar11 - uVar3;
          iStack_3c = 1;
        }
        *puVar16 = uVar11;
        uVar3 = puVar1[0x11];
        uVar11 = puVar1[0x41];
        if (uVar11 < uVar3) {
          uVar3 = (uVar3 - uVar11) - iStack_3c;
          iStack_3c = 0;
        }
        else if (uVar3 == uVar11) {
          uVar3 = -iStack_3c;
        }
        else {
          uVar3 = (uVar3 - uVar11) - iStack_3c;
          iStack_3c = 1;
        }
        uVar11 = puVar1[0x42];
        puVar1[0x11] = uVar3;
        uVar3 = puVar1[0x12];
        if (uVar11 < uVar3) {
          uVar3 = (uVar3 - uVar11) - iStack_3c;
          iStack_3c = 0;
        }
        else if (uVar3 == uVar11) {
          uVar3 = -iStack_3c;
        }
        else {
          uVar3 = (uVar3 - uVar11) - iStack_3c;
          iStack_3c = 1;
        }
        uVar11 = puVar1[0x43];
        puVar1[0x12] = uVar3;
        uVar3 = puVar1[0x13];
        if (uVar11 < uVar3) {
          uVar3 = (uVar3 - uVar11) - iStack_3c;
          iStack_3c = 0;
        }
        else if (uVar3 == uVar11) {
          uVar3 = -iStack_3c;
        }
        else {
          uVar3 = (uVar3 - uVar11) - iStack_3c;
          iStack_3c = 1;
        }
        uVar11 = puVar1[0x44];
        puVar1[0x13] = uVar3;
        uVar3 = puVar1[0x14];
        if (uVar11 < uVar3) {
          uVar3 = (uVar3 - uVar11) - iStack_3c;
          iStack_3c = 0;
        }
        else if (uVar3 == uVar11) {
          uVar3 = -iStack_3c;
        }
        else {
          uVar3 = (uVar3 - uVar11) - iStack_3c;
          iStack_3c = 1;
        }
        uVar11 = puVar1[0x45];
        puVar1[0x14] = uVar3;
        uVar3 = puVar1[0x15];
        if (uVar11 < uVar3) {
          uVar3 = (uVar3 - uVar11) - iStack_3c;
          iStack_3c = 0;
        }
        else if (uVar11 == uVar3) {
          uVar3 = -iStack_3c;
        }
        else {
          uVar3 = (uVar3 - uVar11) - iStack_3c;
          iStack_3c = 1;
        }
        uVar11 = puVar1[0x46];
        puVar1[0x15] = uVar3;
        uVar3 = puVar1[0x16];
        if (uVar11 < uVar3) {
          uVar3 = (uVar3 - uVar11) - iStack_3c;
          iStack_3c = 0;
        }
        else if (uVar11 == uVar3) {
          uVar3 = -iStack_3c;
        }
        else {
          uVar3 = (uVar3 - uVar11) - iStack_3c;
          iStack_3c = 1;
        }
        uVar11 = puVar1[0x47];
        puVar1[0x16] = uVar3;
        uVar3 = puVar1[0x17];
        if (uVar11 < uVar3) {
          uVar3 = (uVar3 - uVar11) - iStack_3c;
          iStack_3c = 0;
        }
        else if (uVar11 == uVar3) {
          uVar3 = -iStack_3c;
        }
        else {
          uVar3 = (uVar3 - uVar11) - iStack_3c;
          iStack_3c = 1;
        }
        puVar1[0x17] = uVar3;
        if ((uVar7 < uVar2) || (uVar2 != uVar7)) {
          uVar2 = (uVar2 - uVar7) - iStack_3c;
        }
        else {
          uVar2 = -iStack_3c;
        }
        puVar1[0x18] = uVar2;
      }
      else if (uVar7 <= uVar2) {
        if (puVar1[0x47] < puVar1[0x17]) goto LAB_0c776350;
        if (puVar1[0x17] < puVar1[0x47]) goto LAB_0c775f88;
        if (puVar1[0x46] < puVar1[0x16]) goto LAB_0c776350;
        if (puVar1[0x16] < puVar1[0x46]) goto LAB_0c775f88;
        if (puVar1[0x45] < puVar1[0x15]) goto LAB_0c776350;
        if (puVar1[0x15] < puVar1[0x45]) goto LAB_0c775f88;
        if (puVar1[0x44] < puVar1[0x14]) goto LAB_0c776350;
        if (puVar1[0x14] < puVar1[0x44]) goto LAB_0c775f88;
        if (puVar1[0x43] < puVar1[0x13]) goto LAB_0c776350;
        if (puVar1[0x13] < puVar1[0x43]) goto LAB_0c775f88;
        if (puVar1[0x42] < puVar1[0x12]) goto LAB_0c776350;
        if (puVar1[0x12] < puVar1[0x42]) goto LAB_0c775f88;
        if (puVar1[0x41] < puVar1[0x11]) goto LAB_0c776350;
        if (puVar1[0x11] < puVar1[0x41]) goto LAB_0c775f88;
        uVar3 = puVar1[0x40];
        if (uVar11 <= uVar3) {
          if (uVar11 < uVar3) goto LAB_0c775f88;
          goto LAB_0c775e80;
        }
        goto LAB_0c77635a;
      }
LAB_0c775f88:
      FUN_0c76d498(puVar5,puVar12);
      if ((puRam2013c480[0x28] <= puRam2013c480[0x18]) &&
         (puRam2013c480[0x18] <= puRam2013c480[0x28])) {
        if ((puRam2013c480[0x27] <= puRam2013c480[0x17]) &&
           (puRam2013c480[0x17] <= puRam2013c480[0x27])) {
          if ((((puRam2013c480[0x26] <= puRam2013c480[0x16]) &&
               (puRam2013c480[0x16] <= puRam2013c480[0x26])) &&
              (puRam2013c480[0x25] <= puRam2013c480[0x15])) &&
             (puRam2013c480[0x15] <= puRam2013c480[0x25])) {
            if (((((puRam2013c480[0x24] <= puRam2013c480[0x14]) &&
                  (puRam2013c480[0x14] <= puRam2013c480[0x24])) &&
                 (puRam2013c480[0x23] <= puRam2013c480[0x13])) &&
                ((puRam2013c480[0x13] <= puRam2013c480[0x23] &&
                 (puRam2013c480[0x22] <= puRam2013c480[0x12])))) &&
               (puRam2013c480[0x12] <= puRam2013c480[0x22])) {
              if (((puRam2013c480[0x21] <= puRam2013c480[0x11]) &&
                  (puRam2013c480[0x11] <= puRam2013c480[0x21])) &&
                 (bVar17 = puRam2013c480[0x10] <= puRam2013c480[0x20],
                 puRam2013c480[0x20] <= puRam2013c480[0x10])) goto LAB_0c775660;
            }
          }
        }
      }
    }
  }
  bVar17 = false;
LAB_0c775660:
  status_init();
  puRam2013c480 = (uint *)0x0;
  return bVar17;
}


