// hal_codec_get_dac_volume @ 0xc1f704c  (thumb)

int hal_codec_get_dac_volume(undefined4 param_1,int param_2,undefined4 *param_3)

{
  char cVar1;
  undefined1 uVar2;
  undefined1 uVar3;
  ushort uVar4;
  undefined4 *puVar5;
  int iVar6;
  undefined4 *puVar7;
  uint uVar8;
  int iVar9;
  uint uVar10;
  ushort *puVar11;
  int iVar12;
  uint uVar13;
  uint uVar14;
  uint uVar15;
  undefined4 uVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  int iStack_24;
  
  puVar5 = puRam200ff900;
  uStack_40 = 0xff;
  if (puRam200ff900 == (undefined4 *)0x0) {
    FUN_0ca4ef40(3,0,0x2cbd5a8c);
  }
  else {
    if (puRam200ff900[0x1c] == 0) {
      puVar7 = (undefined4 *)FUN_0ca58054(0x138c);
      if (puVar7 == (undefined4 *)0x0) {
        if (*(char *)(puVar5 + 0x1d) == '\0') {
          FUN_0ca4ef40(3,0,0x2cbd5ab8);
          *(undefined1 *)(puVar5 + 0x1d) = 1;
        }
        *param_3 = 0;
        return 0;
      }
      *(undefined1 *)(puVar5 + 0x1d) = 0;
      *puVar7 = puVar5[0xf];
      puVar7[1] = puVar5[0x10];
      puVar7[2] = puVar5[0x11];
      puVar7[3] = puVar5[0x12];
      puVar7[4] = puVar5[0x13];
      puVar7[5] = puVar5[0x14];
      puVar7[6] = puVar5[0x15];
      puVar7[7] = puVar5[0x16];
      puVar7[8] = puVar5[0x17];
      puVar7[9] = puVar5[0x18];
      puVar7[10] = puVar5[0x19];
      puVar7[0xb] = puVar5[0x1a];
      uVar16 = puVar5[0x1b];
      puVar7[0x14] = 0x23;
      puVar7[0xc] = uVar16;
      puVar7[0x15] = 6;
      FUN_0cb5bf9c(0,puVar7);
      FUN_0cb5bf58(puVar7);
      iVar9 = puVar5[0xb];
      puVar5[0x1c] = puVar7;
    }
    else {
      iVar9 = puRam200ff900[0xb];
    }
    if ((iVar9 != 0) && (puVar5[0xc] != 0)) {
      uStack_3c = 0;
      uStack_38 = 0;
      uStack_34 = 0;
      uStack_30 = 0;
      uStack_2c = 0;
      uStack_28 = 0;
      iStack_24 = 0;
      iVar9 = FUN_0ca27b7c(*puVar5,0x2802,&uStack_3c);
      if (iVar9 < 0) {
        FUN_0ca4ef40(3,0,0x2cbd5af0);
        iVar9 = *(int *)puVar5[10];
      }
      else {
        uVar10 = (iStack_24 * (uint)*(ushort *)(puVar5 + 5)) / (uint)puVar5[0xc];
        if (uVar10 < (uint)puVar5[0xb]) {
          iVar9 = *(int *)(puVar5[10] + uVar10 * 4);
        }
        else {
          FUN_0ca4ef40(3,0,0x2cbd5b30,uVar10,puVar5[0xb],iStack_24);
          iVar9 = *(int *)puVar5[10];
        }
      }
      if (iVar9 != 0) {
        iVar6 = puVar5[0x1c];
        if (iVar6 == 0) {
          FUN_0ca4ef40(3,0,0x2cbd5ba4);
          return -0x16;
        }
        uVar10 = (uint)*(ushort *)(puVar5 + 0xe);
        if ((uVar10 == 0) || (uVar14 = (uint)*(ushort *)((int)puVar5 + 0x3a), uVar14 == 0)) {
          FUN_0ca4ef40(3,0,0x2cbd5bbc);
          return -0x16;
        }
        uVar8 = (uint)*(ushort *)(puVar5 + 0xd);
        uVar13 = (uint)*(ushort *)((int)puVar5 + 0x36);
        if (((uint)*(ushort *)((int)puVar5 + 6) < uVar8 + uVar10) ||
           ((uint)*(ushort *)(puVar5 + 2) < uVar13 + uVar14)) {
          FUN_0ca4ef40(3,0,0x2cbd5bd8,uVar8,uVar13,uVar10,uVar14);
          return -0x16;
        }
        cVar1 = *(char *)((int)puVar5 + 0x17);
        if (cVar1 == '\x18') {
          iVar9 = uVar13 * *(ushort *)(puVar5 + 5) + iVar9;
          uVar14 = uVar13;
          do {
            if (uVar10 == 0) break;
            iVar12 = uVar8 * 3 + 3 + iVar9;
            uVar15 = uVar8;
            do {
              uVar2 = *(undefined1 *)(iVar12 + -3);
              uVar3 = *(undefined1 *)(iVar12 + -2);
              *(undefined1 *)(iVar6 + (uVar13 - uVar14) * 0x28 + (uVar15 - uVar8) + 0x80) =
                   *(undefined1 *)(iVar12 + -1);
              *(undefined1 *)
               (iVar6 + (uVar13 - *(ushort *)((int)puVar5 + 0x36)) * 0x28 +
                (uVar15 - *(ushort *)(puVar5 + 0xd)) + 0x6c0) = uVar3;
              *(undefined1 *)
               (iVar6 + (uVar13 - *(ushort *)((int)puVar5 + 0x36)) * 0x28 +
                (uVar15 - *(ushort *)(puVar5 + 0xd)) + 0xd00) = uVar2;
              uVar10 = (uint)*(ushort *)(puVar5 + 0xe);
              uVar8 = (uint)*(ushort *)(puVar5 + 0xd);
              uVar15 = uVar15 + 1;
              uVar14 = (uint)*(ushort *)((int)puVar5 + 0x36);
              iVar12 = iVar12 + 3;
            } while ((int)uVar15 < (int)(uVar10 + uVar8));
            uVar13 = uVar13 + 1;
            iVar9 = iVar9 + (uint)*(ushort *)(puVar5 + 5);
          } while ((int)uVar13 < (int)(*(ushort *)((int)puVar5 + 0x3a) + uVar14));
        }
        else if (cVar1 == ' ') {
          iVar9 = uVar13 * *(ushort *)(puVar5 + 5) + iVar9;
          uVar14 = uVar13;
          do {
            puVar7 = (undefined4 *)(iVar9 + uVar8 * 4);
            uVar15 = uVar8;
            if (uVar10 == 0) break;
            do {
              uVar16 = *puVar7;
              *(char *)(iVar6 + (uVar13 - uVar14) * 0x28 + (uVar15 - uVar8) + 0x80) =
                   (char)((uint)uVar16 >> 0x10);
              *(char *)(iVar6 + (uVar13 - *(ushort *)((int)puVar5 + 0x36)) * 0x28 +
                        (uVar15 - *(ushort *)(puVar5 + 0xd)) + 0x6c0) = (char)((uint)uVar16 >> 8);
              *(char *)(iVar6 + (uVar13 - *(ushort *)((int)puVar5 + 0x36)) * 0x28 +
                        (uVar15 - *(ushort *)(puVar5 + 0xd)) + 0xd00) = (char)uVar16;
              uVar10 = (uint)*(ushort *)(puVar5 + 0xe);
              uVar8 = (uint)*(ushort *)(puVar5 + 0xd);
              uVar15 = uVar15 + 1;
              uVar14 = (uint)*(ushort *)((int)puVar5 + 0x36);
              puVar7 = puVar7 + 1;
            } while ((int)uVar15 < (int)(uVar10 + uVar8));
            uVar13 = uVar13 + 1;
            iVar9 = iVar9 + (uint)*(ushort *)(puVar5 + 5);
          } while ((int)uVar13 < (int)(*(ushort *)((int)puVar5 + 0x3a) + uVar14));
        }
        else {
          if (cVar1 != '\x10') {
            FUN_0ca4ef40(3,0,0x2cbd5c00);
            return -0x8a;
          }
          iVar9 = uVar13 * *(ushort *)(puVar5 + 5) + iVar9;
          uVar14 = uVar13;
          do {
            puVar11 = (ushort *)(iVar9 + uVar8 * 2);
            uVar15 = uVar8;
            if (uVar10 == 0) break;
            do {
              uVar4 = *puVar11;
              fVar18 = (float)(longlong)(int)((uint)(uVar4 >> 0xb) << 3);
              fVar17 = (float)(uVar4 >> 3 & 0xfc);
              fVar19 = (float)(longlong)(int)((uVar4 & 0x1f) << 3);
              *(char *)(iVar6 + (uVar13 - uVar14) * 0x28 + (uVar15 - uVar8) + 0x80) =
                   (0.0 < fVar18) * (char)(int)fVar18;
              *(char *)(iVar6 + (uVar13 - *(ushort *)((int)puVar5 + 0x36)) * 0x28 +
                        (uVar15 - *(ushort *)(puVar5 + 0xd)) + 0x6c0) =
                   (0.0 < fVar17) * (char)(int)fVar17;
              *(char *)(iVar6 + (uVar13 - *(ushort *)((int)puVar5 + 0x36)) * 0x28 +
                        (uVar15 - *(ushort *)(puVar5 + 0xd)) + 0xd00) =
                   (0.0 < fVar19) * (char)(int)fVar19;
              uVar10 = (uint)*(ushort *)(puVar5 + 0xe);
              uVar8 = (uint)*(ushort *)(puVar5 + 0xd);
              uVar15 = uVar15 + 1;
              uVar14 = (uint)*(ushort *)((int)puVar5 + 0x36);
              puVar11 = puVar11 + 1;
            } while ((int)uVar15 < (int)(uVar10 + uVar8));
            uVar13 = uVar13 + 1;
            iVar9 = iVar9 + (uint)*(ushort *)(puVar5 + 5);
          } while ((int)uVar13 < (int)(*(ushort *)((int)puVar5 + 0x3a) + uVar14));
        }
        iVar9 = FUN_0ca27b7c(*puVar5,0x2815,&uStack_40);
        if (iVar9 < 0) {
          FUN_0ca4ef40(3,0,0x2cbd5c1c,iVar9);
          return iVar9;
        }
        uVar16 = FUN_0cb5bce8(*(undefined4 *)(param_2 + 8),puVar5[0x1c],uStack_40);
        *(undefined4 *)(param_2 + 8) = uVar16;
        return 0;
      }
    }
    FUN_0ca4ef40(3,0,0x2cbd5b84);
  }
  return -0x16;
}


