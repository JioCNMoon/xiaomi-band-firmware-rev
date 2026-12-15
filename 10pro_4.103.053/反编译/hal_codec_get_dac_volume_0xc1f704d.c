// hal_codec_get_dac_volume @ 0xc1f704d  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int hal_codec_get_dac_volume(undefined4 param_1,int param_2,undefined4 *param_3)

{
  char cVar1;
  undefined1 uVar2;
  undefined1 uVar3;
  ushort uVar4;
  int iVar5;
  undefined4 *puVar6;
  uint uVar7;
  int iVar8;
  uint uVar9;
  undefined4 *puVar10;
  ushort *puVar11;
  int iVar12;
  uint uVar13;
  uint uVar14;
  uint uVar15;
  uint in_fpscr;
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
  
  puVar10 = (undefined4 *)*_DAT_0c1f730c;
  uStack_40 = 0xff;
  if (puVar10 == (undefined4 *)0x0) {
    func_0x0ca4ef40(3,0,_DAT_0c1f745c);
  }
  else {
    if (puVar10[0x1c] == 0) {
      puVar6 = (undefined4 *)func_0x0ca58054(0x138c);
      if (puVar6 == (undefined4 *)0x0) {
        if (*(char *)(puVar10 + 0x1d) == '\0') {
          func_0x0ca4ef40(3,0,_DAT_0c1f7460);
          *(undefined1 *)(puVar10 + 0x1d) = 1;
        }
        *param_3 = 0;
        return 0;
      }
      *(undefined1 *)(puVar10 + 0x1d) = 0;
      *puVar6 = puVar10[0xf];
      puVar6[1] = puVar10[0x10];
      puVar6[2] = puVar10[0x11];
      puVar6[3] = puVar10[0x12];
      puVar6[4] = puVar10[0x13];
      puVar6[5] = puVar10[0x14];
      puVar6[6] = puVar10[0x15];
      puVar6[7] = puVar10[0x16];
      puVar6[8] = puVar10[0x17];
      puVar6[9] = puVar10[0x18];
      puVar6[10] = puVar10[0x19];
      puVar6[0xb] = puVar10[0x1a];
      uVar16 = puVar10[0x1b];
      puVar6[0x14] = 0x23;
      puVar6[0xc] = uVar16;
      puVar6[0x15] = 6;
      func_0x0cb5bf9c(0,puVar6);
      func_0x0cb5bf58(puVar6);
      iVar8 = puVar10[0xb];
      puVar10[0x1c] = puVar6;
    }
    else {
      iVar8 = puVar10[0xb];
    }
    if ((iVar8 != 0) && (puVar10[0xc] != 0)) {
      uStack_3c = 0;
      uStack_38 = 0;
      uStack_34 = 0;
      uStack_30 = 0;
      uStack_2c = 0;
      uStack_28 = 0;
      iStack_24 = 0;
      iVar8 = func_0x0ca27b7c(*puVar10,0x2802,&uStack_3c);
      if (iVar8 < 0) {
        func_0x0ca4ef40(3,0,_DAT_0c1f7444);
        iVar8 = *(int *)puVar10[10];
      }
      else {
        uVar9 = (iStack_24 * (uint)*(ushort *)(puVar10 + 5)) / (uint)puVar10[0xc];
        if (uVar9 < (uint)puVar10[0xb]) {
          iVar8 = *(int *)(puVar10[10] + uVar9 * 4);
        }
        else {
          func_0x0ca4ef40(3,0,_DAT_0c1f744c,uVar9,puVar10[0xb],iStack_24);
          iVar8 = *(int *)puVar10[10];
        }
      }
      if (iVar8 != 0) {
        iVar5 = puVar10[0x1c];
        if (iVar5 == 0) {
          func_0x0ca4ef40(3,0,_DAT_0c1f7450);
          return -0x16;
        }
        uVar9 = (uint)*(ushort *)(puVar10 + 0xe);
        if ((uVar9 == 0) || (uVar14 = (uint)*(ushort *)((int)puVar10 + 0x3a), uVar14 == 0)) {
          func_0x0ca4ef40(3,0,_DAT_0c1f7454);
          return -0x16;
        }
        uVar7 = (uint)*(ushort *)(puVar10 + 0xd);
        uVar13 = (uint)*(ushort *)((int)puVar10 + 0x36);
        if (((uint)*(ushort *)((int)puVar10 + 6) < uVar7 + uVar9) ||
           ((uint)*(ushort *)(puVar10 + 2) < uVar13 + uVar14)) {
          func_0x0ca4ef40(3,0,_DAT_0c1f7458,uVar7,uVar13,uVar9,uVar14);
          return -0x16;
        }
        cVar1 = *(char *)((int)puVar10 + 0x17);
        if (cVar1 == '\x18') {
          iVar8 = uVar13 * *(ushort *)(puVar10 + 5) + iVar8;
          uVar14 = uVar13;
          do {
            if (uVar9 == 0) break;
            iVar12 = uVar7 * 3 + 3 + iVar8;
            uVar15 = uVar7;
            do {
              uVar2 = *(undefined1 *)(iVar12 + -3);
              uVar3 = *(undefined1 *)(iVar12 + -2);
              *(undefined1 *)(iVar5 + (uVar13 - uVar14) * 0x28 + (uVar15 - uVar7) + 0x80) =
                   *(undefined1 *)(iVar12 + -1);
              *(undefined1 *)
               (iVar5 + (uVar13 - *(ushort *)((int)puVar10 + 0x36)) * 0x28 +
                (uVar15 - *(ushort *)(puVar10 + 0xd)) + 0x6c0) = uVar3;
              *(undefined1 *)
               (iVar5 + (uVar13 - *(ushort *)((int)puVar10 + 0x36)) * 0x28 +
                (uVar15 - *(ushort *)(puVar10 + 0xd)) + 0xd00) = uVar2;
              uVar9 = (uint)*(ushort *)(puVar10 + 0xe);
              uVar7 = (uint)*(ushort *)(puVar10 + 0xd);
              uVar15 = uVar15 + 1;
              uVar14 = (uint)*(ushort *)((int)puVar10 + 0x36);
              iVar12 = iVar12 + 3;
            } while ((int)uVar15 < (int)(uVar9 + uVar7));
            uVar13 = uVar13 + 1;
            iVar8 = iVar8 + (uint)*(ushort *)(puVar10 + 5);
          } while ((int)uVar13 < (int)(*(ushort *)((int)puVar10 + 0x3a) + uVar14));
        }
        else if (cVar1 == ' ') {
          iVar8 = uVar13 * *(ushort *)(puVar10 + 5) + iVar8;
          uVar14 = uVar13;
          do {
            puVar6 = (undefined4 *)(iVar8 + uVar7 * 4);
            uVar15 = uVar7;
            if (uVar9 == 0) break;
            do {
              uVar16 = *puVar6;
              *(char *)(iVar5 + (uVar13 - uVar14) * 0x28 + (uVar15 - uVar7) + 0x80) =
                   (char)((uint)uVar16 >> 0x10);
              *(char *)(iVar5 + (uVar13 - *(ushort *)((int)puVar10 + 0x36)) * 0x28 +
                        (uVar15 - *(ushort *)(puVar10 + 0xd)) + 0x6c0) = (char)((uint)uVar16 >> 8);
              *(char *)(iVar5 + (uVar13 - *(ushort *)((int)puVar10 + 0x36)) * 0x28 +
                        (uVar15 - *(ushort *)(puVar10 + 0xd)) + 0xd00) = (char)uVar16;
              uVar9 = (uint)*(ushort *)(puVar10 + 0xe);
              uVar7 = (uint)*(ushort *)(puVar10 + 0xd);
              uVar15 = uVar15 + 1;
              uVar14 = (uint)*(ushort *)((int)puVar10 + 0x36);
              puVar6 = puVar6 + 1;
            } while ((int)uVar15 < (int)(uVar9 + uVar7));
            uVar13 = uVar13 + 1;
            iVar8 = iVar8 + (uint)*(ushort *)(puVar10 + 5);
          } while ((int)uVar13 < (int)(*(ushort *)((int)puVar10 + 0x3a) + uVar14));
        }
        else {
          if (cVar1 != '\x10') {
            func_0x0ca4ef40(3,0,_DAT_0c1f7310);
            return -0x8a;
          }
          iVar8 = uVar13 * *(ushort *)(puVar10 + 5) + iVar8;
          uVar14 = uVar13;
          do {
            puVar11 = (ushort *)(iVar8 + uVar7 * 2);
            uVar15 = uVar7;
            if (uVar9 == 0) break;
            do {
              uVar4 = *puVar11;
              fVar18 = (float)VectorSignedToFloat((uint)(uVar4 >> 0xb) << 3,
                                                  (byte)(in_fpscr >> 0x16) & 3);
              fVar17 = (float)VectorSignedToFloat(uVar4 >> 3 & 0xfc,(byte)(in_fpscr >> 0x16) & 3);
              fVar19 = (float)VectorSignedToFloat((uVar4 & 0x1f) << 3,(byte)(in_fpscr >> 0x16) & 3);
              *(char *)(iVar5 + (uVar13 - uVar14) * 0x28 + (uVar15 - uVar7) + 0x80) =
                   (0.0 < fVar18) * (char)(int)fVar18;
              *(char *)(iVar5 + (uVar13 - *(ushort *)((int)puVar10 + 0x36)) * 0x28 +
                        (uVar15 - *(ushort *)(puVar10 + 0xd)) + 0x6c0) =
                   (0.0 < fVar17) * (char)(int)fVar17;
              *(char *)(iVar5 + (uVar13 - *(ushort *)((int)puVar10 + 0x36)) * 0x28 +
                        (uVar15 - *(ushort *)(puVar10 + 0xd)) + 0xd00) =
                   (0.0 < fVar19) * (char)(int)fVar19;
              uVar9 = (uint)*(ushort *)(puVar10 + 0xe);
              uVar7 = (uint)*(ushort *)(puVar10 + 0xd);
              uVar15 = uVar15 + 1;
              uVar14 = (uint)*(ushort *)((int)puVar10 + 0x36);
              puVar11 = puVar11 + 1;
            } while ((int)uVar15 < (int)(uVar9 + uVar7));
            uVar13 = uVar13 + 1;
            iVar8 = iVar8 + (uint)*(ushort *)(puVar10 + 5);
          } while ((int)uVar13 < (int)(*(ushort *)((int)puVar10 + 0x3a) + uVar14));
        }
        iVar8 = func_0x0ca27b7c(*puVar10,0x2815,&uStack_40);
        if (iVar8 < 0) {
          func_0x0ca4ef40(3,0,_DAT_0c1f7448,iVar8);
          return iVar8;
        }
        uVar16 = func_0x0cb5bce8(*(undefined4 *)(param_2 + 8),puVar10[0x1c],uStack_40);
        *(undefined4 *)(param_2 + 8) = uVar16;
        return 0;
      }
    }
    func_0x0ca4ef40(3,0,_DAT_0c1f7314);
  }
  return -0x16;
}


