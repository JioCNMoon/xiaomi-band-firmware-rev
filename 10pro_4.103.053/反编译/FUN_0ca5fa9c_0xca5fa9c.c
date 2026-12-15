// FUN_0ca5fa9c @ 0xca5fa9c  (thumb)

/* WARNING: Removing unreachable block (ram,0x0ca5f2b6) */
/* WARNING: Removing unreachable block (ram,0x0ca6c350) */
/* WARNING: Removing unreachable block (ram,0x0ca6c354) */
/* WARNING: Removing unreachable block (ram,0x0ca613a0) */
/* WARNING: Removing unreachable block (ram,0x0ca613c2) */
/* WARNING: Removing unreachable block (ram,0x0ca613c6) */
/* WARNING: Removing unreachable block (ram,0x0ca613aa) */
/* WARNING: Removing unreachable block (ram,0x0ca613b6) */
/* WARNING: Removing unreachable block (ram,0x0ca6c382) */
/* WARNING: Removing unreachable block (ram,0x0ca6c356) */
/* WARNING: Removing unreachable block (ram,0x0ca6c386) */
/* WARNING: Removing unreachable block (ram,0x0ca6c358) */
/* WARNING: Removing unreachable block (ram,0x0ca6c35c) */
/* WARNING: Removing unreachable block (ram,0x0ca6c35e) */
/* WARNING: Removing unreachable block (ram,0x0ca6c362) */
/* WARNING: Removing unreachable block (ram,0x0ca6c3b0) */
/* WARNING: Removing unreachable block (ram,0x0ca6c366) */
/* WARNING: Removing unreachable block (ram,0x0ca6c390) */
/* WARNING: Removing unreachable block (ram,0x0ca6c39a) */
/* WARNING: Removing unreachable block (ram,0x0ca6c3c0) */
/* WARNING: Removing unreachable block (ram,0x0ca6c37e) */
/* WARNING: Removing unreachable block (ram,0x0ca6c3b4) */
/* WARNING: Removing unreachable block (ram,0x0ca6c3b6) */
/* WARNING: Removing unreachable block (ram,0x0ca6c3ba) */
/* WARNING: Type propagation algorithm not settling */

uint * FUN_0ca5fa9c(uint *param_1)

{
  byte bVar1;
  byte bVar2;
  longlong lVar3;
  ushort uVar4;
  uint *puVar5;
  uint *puVar6;
  uint *puVar7;
  uint uVar8;
  int iVar9;
  int iVar10;
  undefined4 uVar11;
  uint *puVar12;
  ushort uVar13;
  undefined1 uVar14;
  char cVar15;
  byte bVar16;
  char cVar17;
  uint uVar18;
  undefined2 uVar19;
  uint *puVar20;
  int iVar21;
  int *piVar22;
  int *piVar23;
  int iVar24;
  uint uVar25;
  int iVar26;
  int iVar27;
  uint *puVar28;
  undefined1 uVar29;
  uint uVar30;
  int *piVar31;
  uint uVar32;
  bool bVar33;
  undefined8 uVar34;
  int iStack_68;
  uint *puStack_64;
  int iStack_60;
  int iStack_5c;
  undefined4 auStack_58 [12];
  undefined4 uStack_28;
  
  uVar25 = param_1[0x11];
  piVar23 = &iStack_68;
  bVar16 = *(byte *)(uVar25 + 5);
  puVar6 = (uint *)FUN_0ca60c2c();
  iStack_60 = (*(byte *)(uVar25 + bVar16 + 0x10) & 0xf) * 4;
  iStack_5c = param_1[0x11] + *(byte *)(param_1[0x11] + 5) + 0x10 + iStack_60;
  if (-1 < (int)((uint)(byte)param_1[0xb] << 0x1d)) goto LAB_0ca5fbcc;
LAB_0ca5fad4:
  iVar10 = iStack_5c;
  uVar18 = (uint)(*(byte *)(iStack_5c + 0xc) >> 4);
  uVar25 = uVar18 * 4;
  if ((uVar25 < 0x14) || ((uint)(ushort)param_1[0x14] < iStack_60 + uVar25)) goto LAB_0ca5faf2;
  puVar7 = (uint *)FUN_0ca5eb68(param_1,iStack_5c);
  if (puVar7 == (uint *)0x0) {
    auStack_58[0] = *(undefined4 *)(param_1[0x11] + (uint)*(byte *)(param_1[0x11] + 5) + 0x20);
    puVar6 = (uint *)FUN_0ca60494(auStack_58,*(undefined2 *)(iStack_5c + 2));
    uVar32 = (uint)*(byte *)(iStack_5c + 0xd);
    puVar7 = puVar6;
    if (puVar6 == (uint *)0x0) goto joined_r0x0ca5fc90;
    if ((uVar32 & 0x3f) == 2) {
      puVar6 = (uint *)FUN_0ca5ebf4(param_1,iStack_5c,puVar6);
      if (puVar6 != (uint *)0x0) {
        *(undefined1 *)(puVar6 + 0x12) = 1;
        FUN_0ca61380(puVar6 + 0xf);
        uVar11 = FUN_0ca5f94c(param_1,puVar6,iStack_60);
        puVar6 = (uint *)FUN_0ca5f81c(uVar11,puVar6,0x12);
        return puVar6;
      }
    }
    else if ((int)(uVar32 << 0x1b) < 0) goto joined_r0x0ca5fc90;
    goto LAB_0ca5faf2;
  }
  iVar27 = iVar10 + 4;
  uVar8 = FUN_0ca5eee4(iVar27);
  puVar28 = puVar7 + 0xf;
  iVar9 = FUN_0ca5eee4(puVar28);
  iVar21 = iStack_5c;
  puVar6 = (uint *)(uint)*(byte *)((int)puVar7 + 0x4d);
  uVar30 = (uint)puVar6 & 0xf;
  puVar5 = param_1;
  if (uVar30 == 3) {
    uVar32 = (uint)*(byte *)(iStack_5c + 0xd);
    if ((int)(uVar32 << 0x1b) < 0) {
      iStack_68 = iVar9;
      puStack_64 = (uint *)FUN_0ca5eee4(iStack_5c + 8);
      puVar6 = (uint *)FUN_0ca5eee4(puVar7 + 0x10);
      if (puStack_64 != puVar6) {
        uVar32 = (uint)*(byte *)(iVar21 + 0xd);
        goto joined_r0x0ca5fc90;
      }
      bVar16 = *(byte *)(iStack_5c + 0xd);
      uVar32 = (uint)bVar16;
      if ((bVar16 & 4) == 0) {
        if ((bVar16 & 2) != 0) {
          puVar6 = (uint *)(uint)*(byte *)((int)puVar7 + 0x4d);
          uVar30 = (uint)puVar6 & 0xf;
          iVar9 = iStack_68;
          if (uVar30 != 3) goto LAB_0ca5fb3a;
          if ((((uint)puVar6 & 0xe) == 2) || ((uVar32 & 0x3f) != 2)) goto LAB_0ca5fd00;
          goto LAB_0ca5fc0e;
        }
      }
      else {
        if ((*(byte *)((int)puVar7 + 0x4d) & 0xf) == 2) goto LAB_0ca5fc52;
LAB_0ca5fc38:
        *(undefined1 *)((int)puVar7 + 0x4d) = 0;
        puVar6 = (uint *)FUN_0ca60ab8(param_1,puVar7,0x800);
      }
    }
    else if ((uVar32 & 6) == 2) {
      puVar6 = (uint *)((uint)puVar6 & 0xe);
      puVar20 = puVar6;
joined_r0x0ca5fc30:
      if ((puVar20 == (uint *)0x2) || ((uVar32 & 0x3f) != 2)) goto LAB_0ca5fc34;
      goto joined_r0x0ca5fc90;
    }
    goto LAB_0ca5faf2;
  }
  uVar32 = (uint)*(byte *)(iVar10 + 0xd);
LAB_0ca5fb3a:
  puVar20 = (uint *)((uint)puVar6 & 0xe);
  if (puVar20 == (uint *)0x0) {
LAB_0ca5fb84:
    puVar6 = (uint *)(uVar32 & 0x3f);
    if (puVar6 == (uint *)0x2) goto joined_r0x0ca5fc90;
  }
  else {
    if (10 < uVar30) goto joined_r0x0ca5fc30;
    iVar10 = ((uint)(ushort)param_1[0x14] - iStack_60) +
             (uint)(*(byte *)(iStack_5c + 0xc) >> 4) * -4 + uVar8;
    if ((uVar32 & 3) != 0) {
      iVar10 = iVar10 + 1;
    }
    puVar6 = (uint *)(iVar10 - iVar9);
    if (((int)puVar6 < 0) || (puVar6 = (uint *)(puVar7[0x1d] - uVar8), (int)puVar6 < 0)) {
      if ((uVar32 & 4) == 0) goto LAB_0ca5fe60;
      goto LAB_0ca5faf2;
    }
    if (puVar20 != (uint *)0x2) goto LAB_0ca5fb84;
  }
  if (uVar30 == 2) {
    if (((uVar32 & 6) == 2) && (uVar8 != iVar9 - 1U)) {
      FUN_0ca5f6f4(param_1,puVar7);
      *(undefined1 *)((int)puVar7 + 0x4d) = 0;
      uVar18 = (byte)puVar7[0xc] & 2;
      if (((byte)puVar7[0xc] & 2) != 0) {
        puVar6 = (uint *)FUN_0ca60ab8(param_1,puVar7,0x800);
        goto LAB_0ca5faf2;
      }
      if ((char)puVar7[0x12] == '\x01') {
LAB_0ca5fc62:
        *(char *)(puVar7 + 0x12) = (char)uVar18;
        puVar6 = (uint *)FUN_0ca5e968(puVar7);
        goto LAB_0ca5faf2;
      }
      FUN_0ca3dfe4(0x2ccfe624,0x399);
LAB_0ca5fbcc:
      puVar6 = (uint *)FUN_0ca61508(param_1);
      if (puVar6 != (uint *)0xffff) goto LAB_0ca5faf2;
      goto LAB_0ca5fad4;
    }
    if ((uVar32 & 4) == 0) goto LAB_0ca5fd00;
LAB_0ca5fc52:
    uVar18 = 0;
    *(undefined1 *)((int)puVar7 + 0x4d) = 0;
    if ((char)puVar7[0x12] == '\x01') goto LAB_0ca5fc62;
    puVar6 = (uint *)FUN_0ca3dfe4(0x2ccfe624,0x444);
LAB_0ca600fc:
    if (uVar18 == 2) goto LAB_0ca60102;
  }
  else {
LAB_0ca5fc34:
    if ((int)(uVar32 << 0x1d) < 0) goto LAB_0ca5fc38;
LAB_0ca5fd00:
    uVar18 = ((uint)(ushort)param_1[0x14] - iStack_60) + uVar18 * -4;
    uVar32 = uVar18 & 0xffff;
    *(short *)(param_1 + 0x14) = (short)uVar18;
    if (uVar32 != 0) {
      uVar32 = 1;
    }
    param_1[0x13] = param_1[0x13] + (uVar25 - 0x14);
    uVar25 = uVar32 << 1;
    if (-1 < (int)((uint)*(byte *)(iStack_5c + 0xd) << 0x1b)) {
LAB_0ca5fd30:
      uVar18 = 0;
LAB_0ca5fd34:
      puVar20 = puVar7;
      if (((*(byte *)((int)puVar7 + 0x4d) & 0xe) == 2) &&
         (puVar6 = (uint *)(uint)*(byte *)(iStack_5c + 0xd), ((uint)puVar6 & 0x2f) == 2)) {
        bVar16 = *(byte *)((int)puVar7 + 0x4d) & 0xf;
        goto LAB_0ca5fd82;
      }
      puStack_64 = (uint *)FUN_0ca5eee4(iVar27);
      puVar12 = (uint *)FUN_0ca5eee4(puVar28);
      bVar16 = *(byte *)((int)puVar7 + 0x4d) & 0xf;
      if (bVar16 == 3) {
        puVar6 = (uint *)(uint)*(byte *)(iStack_5c + 0xd);
        if (((uint)puVar6 & 0x12) == 0x10) {
          FUN_0ca5f6f4(param_1,puVar7);
          *(undefined1 *)((int)puVar7 + 0x69) = 1;
          if ((puVar7[0x18] != 0) &&
             (uVar18 = puVar7[0x16], uVar25 = puVar7[0x17], uVar34 = FUN_0ca61c6c(),
             uVar32 = uVar18 - (uint)uVar34, uVar8 = uVar32 + 0x9c4,
             uVar25 = ((uVar25 - (int)((ulonglong)uVar34 >> 0x20)) - (uint)(uVar18 < (uint)uVar34))
                      + (uint)(0xfffff63b < uVar32),
             lVar3 = (ulonglong)uVar25 * 0x3886594b + (ulonglong)uVar8 * 0x346dc5d6,
             lVar3 = (ulonglong)uVar25 * 0x346dc5d6 +
                     (ulonglong)
                     ((int)((ulonglong)lVar3 >> 0x20) +
                     (uint)CARRY4((uint)lVar3,(uint)((ulonglong)uVar8 * 0x3886594b >> 0x20))),
             uVar25 = (uint)((ulonglong)lVar3 >> 0x20),
             uVar25 >> 10 == 0 && ((uint)lVar3 >> 10 | uVar25 * 0x400000) == 1)) {
            return (uint *)0x346dc5d6;
          }
          uStack_28 = 5000;
          puVar6 = (uint *)FUN_0ca6c144(1,puVar7 + 0x14,0xca5f05d,puVar7);
          return puVar6;
        }
        if (puStack_64 == puVar12) goto LAB_0ca5fd82;
        if (-1 < (int)puStack_64 - (int)puVar12) goto LAB_0ca5fe60;
      }
      else {
        if (puStack_64 == puVar12) goto LAB_0ca5fd7e;
        if (-1 < (int)puStack_64 - (int)puVar12) {
          if (6 < bVar16) goto LAB_0ca5fd7e;
          goto LAB_0ca5fe60;
        }
      }
      puVar12 = (uint *)((int)puVar12 - (int)puStack_64);
      iVar10 = FUN_0ca5eee4(iVar27);
      uVar32 = (uint)*(byte *)(iStack_5c + 0xd);
      puStack_64 = (uint *)(uint)*(ushort *)(iStack_5c + 0x12);
      uVar8 = uVar32 & 2;
      if ((*(byte *)(iStack_5c + 0xd) & 2) != 0) {
        puVar12 = (uint *)((int)puVar12 - 1);
        uVar8 = 1;
        iVar10 = iVar10 + 1;
        uVar32 = uVar32 & 0xfd;
        if (puVar12 == (uint *)0x0) goto LAB_0ca60078;
      }
      uVar34 = CONCAT44(iVar10,uVar8);
      puVar6 = (uint *)(uint)(ushort)param_1[0x14];
      goto LAB_0ca6011c;
    }
    uVar8 = (uint)(ushort)puVar7[0x21];
    puStack_64 = (uint *)FUN_0ca5eee4(puVar7 + 0x10);
    puVar6 = (uint *)FUN_0ca5eee4(iStack_5c + 8);
    uVar18 = (int)puStack_64 - (int)puVar6;
    if ((int)uVar18 < 0) {
      uVar18 = *(byte *)((int)puVar7 + 0x4d) & 0xf;
      if ((*(byte *)((int)puVar7 + 0x4d) & 0xc) == 0) goto LAB_0ca600fc;
      if (10 < uVar18) goto LAB_0ca5ffba;
      goto LAB_0ca5fe60;
    }
    if ((ushort)puVar7[0x21] < uVar18) goto LAB_0ca5fe60;
    *(short *)(puVar7 + 0x21) = (short)uVar18;
  }
LAB_0ca5ffba:
  if (uVar8 == 0) goto LAB_0ca5fd30;
  if (*(char *)((int)puVar7 + 0x6a) == '\0') {
    bVar16 = *(byte *)((int)puVar7 + 0x4a);
    uVar32 = ((uint)(byte)puVar7[0x13] - (uint)*(byte *)((int)puVar7 + 0x69)) - (uint)(bVar16 >> 3)
             & 0xff;
    uVar18 = bVar16 + uVar32;
    *(char *)((int)puVar7 + 0x4a) = (char)uVar18;
    if ((int)(uVar32 << 0x18) < 0) {
      uVar32 = (uint)*(byte *)((int)puVar7 + 0x69) +
               ((uint)(bVar16 >> 3) - (uint)(byte)puVar7[0x13]) & 0xff;
    }
    uVar32 = uVar32 + ((uint)*(byte *)((int)puVar7 + 0x4b) -
                      (uint)(*(byte *)((int)puVar7 + 0x4b) >> 2));
    uVar18 = (uVar32 & 0xff) + ((uVar18 & 0xff) >> 3);
    *(char *)((int)puVar7 + 0x4b) = (char)uVar32;
    *(char *)(puVar7 + 0x13) = (char)uVar18;
    if ((0xc < (uVar18 & 0xff)) && (iVar10 = FUN_0ca42440(0x200ee910), iVar10 == 0)) {
      FUN_0ca43fc0(2,puVar7 + 0xd,auStack_58,0x2e);
      iRam200ee938 = iVar10;
      FUN_0c9ef2d8(0x1a03,0,0x3948277e,0x2ce28270);
    }
  }
  uVar13 = (ushort)puVar7[0x21];
  uVar25 = uVar25 | 1;
  if (uVar13 != 0) {
    uVar13 = (ushort)(byte)puVar7[0x13];
  }
  FUN_0ca5f1cc(puVar7,uVar13);
  uVar18 = 1;
  goto LAB_0ca5fd34;
LAB_0ca6011c:
  puVar5 = puVar12;
  if (puVar6 <= puVar12) {
    puVar5 = puVar6;
  }
  param_1[0x13] = param_1[0x13] + (int)puVar5;
  puVar12 = (uint *)((int)puVar12 - (int)puVar5);
  *(short *)(param_1 + 0x14) = (short)puVar6 - (short)puVar5;
  iVar10 = (int)((ulonglong)uVar34 >> 0x20) + (int)puVar5;
  uVar8 = (int)uVar34 + (int)puVar5;
  if ((puVar12 != (uint *)0x0) && ((uVar32 & 1) != 0)) {
    puVar12 = (uint *)((int)puVar12 - 1);
    iVar10 = iVar10 + 1;
    uVar8 = uVar8 + 1;
    uVar32 = uVar32 & 0xfe;
  }
LAB_0ca60078:
  if ((int)(uVar32 << 0x1a) < 0) {
    uVar30 = (piVar23[1] & 0xffU) << 8 | (uint)piVar23[1] >> 8 & 0xff;
    if (uVar8 < uVar30) {
      iVar21 = uVar30 - uVar8;
      uVar29 = (undefined1)((uint)iVar21 >> 8);
      uVar14 = (undefined1)iVar21;
    }
    else {
      uVar14 = 0;
      uVar29 = 0;
      uVar32 = uVar32 & 0xdf;
    }
    iVar21 = piVar23[3];
    *(undefined1 *)(iVar21 + 0x12) = uVar29;
    *(undefined1 *)(iVar21 + 0x13) = uVar14;
  }
  *(char *)(piVar23[3] + 0xd) = (char)uVar32;
  piVar23[1] = uVar32;
  FUN_0ca5eed4(iVar27,iVar10);
  if (((piVar23[1] & 3U) == 0) && (puVar5 = param_1, (short)param_1[0x14] == 0)) goto LAB_0ca5fe60;
  if (puVar12 == (uint *)0x0) {
    bVar16 = *(byte *)((int)puVar7 + 0x4d) & 0xf;
LAB_0ca5fd7e:
    puVar6 = (uint *)(uint)*(byte *)(piVar23[3] + 0xd);
    puVar20 = puVar7;
LAB_0ca5fd82:
    iVar10 = piVar23[3];
    puVar7 = puVar20;
    if ((*(short *)(iVar10 + 0xe) == 0) || ((char)puVar20[0x24] == '\0')) {
LAB_0ca5fda2:
      if (-1 < (int)puVar6 << 0x1b) goto LAB_0ca5fe42;
      if (bVar16 != 2) {
        puVar6 = (uint *)FUN_0ca5fa00(puVar20,piVar23[3]);
        uVar25 = uVar25 | (uint)puVar6;
        bVar16 = *(byte *)((int)puVar20 + 0x4d) & 0xf;
        goto LAB_0ca5fe42;
      }
code_r0x0ca5fdaa:
      if (uVar18 != 0) {
        *(undefined1 *)((int)puVar20 + 0x4d) = 4;
        puVar7 = (uint *)((byte)puVar20[0xc] & 2);
        if ((((byte)puVar20[0xc] & 2) != 0) ||
           (iVar10 = FUN_0ca605d4(param_1,puVar20,*(undefined2 *)(piVar23[3] + 2)), iVar10 == 0)) {
          iVar10 = piVar23[3];
          *(undefined2 *)(puVar20 + 0x21) = 0;
          puVar7 = puVar20;
          if (-1 < (int)((uint)*(byte *)(iVar10 + 0xd) << 0x1b)) goto LAB_0ca602a0;
          iVar10 = FUN_0ca5eee4(iVar27);
          iVar21 = piVar23[3];
          puVar20[0x1f] = iVar10 - 1;
          uVar25 = FUN_0ca5eee4(iVar21 + 8);
          puVar20[0x20] = uVar25;
          *(undefined2 *)(puVar20 + 0x1e) = 0;
          FUN_0ca5fa00(puVar20,iVar21);
          uVar25 = 0x1000;
          *(undefined2 *)((int)param_1 + 0x52) = 0;
          goto LAB_0ca5fe16;
        }
        *(char *)(puVar20 + 0x12) = (char)puVar7;
        puVar6 = (uint *)FUN_0ca5e968(puVar20);
LAB_0ca60102:
        uVar32 = (uint)*(byte *)(piVar23[3] + 0xd);
joined_r0x0ca5fc90:
        if ((int)(uVar32 << 0x1d) < 0) {
LAB_0ca5faf2:
          *(undefined2 *)(param_1 + 0x14) = 0;
        }
        else {
LAB_0ca5fc0e:
          puVar6 = (uint *)FUN_0ca5f6f4(param_1,puVar7);
        }
        return puVar6;
      }
      if ((*(byte *)(piVar23[3] + 0xd) & 0x3f) != 2) goto LAB_0ca5faf2;
code_r0x0ca5f81c:
      FUN_0ca5eed4(puVar20 + 0x10,puVar20[0x11]);
      piVar23[0x19] = piVar23[0x19];
      piVar23[0x18] = piVar23[0x16];
      piVar23[0x17] = piVar23[0x15];
      piVar23[0x16] = piVar23[0x14];
      piVar23[0x15] = piVar23[0x13];
      piVar23[0x14] = piVar23[0x12];
      piVar23[0x13] = piVar23[0x11];
      piVar31 = piVar23 + 0xe;
      uVar25 = param_1[0x11];
      if (uVar25 != 0) {
        bVar16 = *(byte *)(uVar25 + 5);
        *(undefined2 *)(param_1 + 0x14) = 0x28;
        iVar10 = uVar25 + bVar16 + 0x10;
        uVar25 = param_1[0xc];
        *(undefined1 *)(iVar10 + 0x21) = 0x12;
        uVar25 = (ushort)uVar25 - 0x28;
        *(undefined2 *)(iVar10 + 0x28) = 0x402;
        *(ushort *)(iVar10 + 0x2a) = (ushort)((uVar25 & 0xff) << 8) | (ushort)(uVar25 >> 8) & 0xff;
        *(undefined1 *)(iVar10 + 0x20) = 0x60;
        *(short *)(param_1 + 0x14) = (short)param_1[0x14] + 4;
        *(uint *)(iVar10 + 0x1c) = puVar20[0xf];
        *(uint *)(iVar10 + 0x18) = puVar20[0x10];
        *(short *)(iVar10 + 0x14) = (short)puVar20[0x1b];
        *(undefined2 *)(iVar10 + 0x16) = *(undefined2 *)((int)puVar20 + 0x6e);
        if ((puVar20[0x18] == 0) && ((short)puVar20[0x21] != 0)) {
          *(undefined1 *)(puVar20 + 0x1a) = 0;
          FUN_0ca5f1cc(puVar20,(char)puVar20[0x13]);
        }
        iVar21 = FUN_0ca5eee4(puVar20 + 0xf);
        uVar25 = FUN_0ca60c70(param_1,puVar20);
        puVar20[0x1d] = iVar21 + uVar25;
        *(ushort *)(iVar10 + 0x22) = (ushort)((uVar25 & 0xff) << 8) | (ushort)(uVar25 >> 8) & 0xff;
        *(undefined2 *)(iVar10 + 0x26) = 0;
        FUN_0ca54c30(param_1[0x11],(short)param_1[0x14],0);
        uVar25 = param_1[0x11];
        bVar16 = *(byte *)(uVar25 + 5);
        piVar23[0x10] = (uint)*(byte *)((int)puVar20 + 0x31);
        piVar23[0x11] = 0;
        piVar23[0xf] = (uint)*(byte *)((int)puVar20 + 0x32);
        piVar23[0xe] = (int)(puVar20 + 0xe);
        puVar6 = (uint *)FUN_0ca58f2c(uVar25 + bVar16 + 0x10,(short)param_1[0x14],6,param_1 + 0xd);
        *(undefined2 *)(iVar10 + 0x24) = 0;
        if ((int)((uint)(byte)param_1[0xb] << 0x1e) < 0) {
          bVar16 = *(byte *)(iVar10 + 0x21);
          param_1 = puVar6;
        }
        else {
          uVar25 = FUN_0ca61508(param_1);
          bVar16 = *(byte *)(iVar10 + 0x21);
          *(short *)(iVar10 + 0x24) = (short)(uint *)~uVar25;
          param_1 = (uint *)~uVar25;
        }
        if ((bVar16 & 3) != 0) {
          puVar6 = puVar20 + 0x10;
          uVar25 = FUN_0ca5eee4(puVar6);
          puVar20[0x11] = uVar25;
          iVar10 = piVar23[0x16];
          goto code_r0x0ca61380;
        }
      }
      return param_1;
    }
    puVar6 = (uint *)((int)puVar6 << 0x1b);
    if ((int)puVar6 < 0) {
      *(undefined1 *)(puVar20 + 0x24) = 0;
      *(undefined1 *)((int)puVar20 + 0x6a) = 0;
      *(undefined1 *)((int)puVar20 + 0x69) = 0;
      puVar6 = (uint *)(uint)*(byte *)(iVar10 + 0xd);
      goto LAB_0ca5fda2;
    }
LAB_0ca5fe42:
    puVar5 = param_1;
    switch(bVar16) {
    case 2:
      uVar18 = uVar25 & 1;
      goto code_r0x0ca5fdaa;
    case 3:
      bVar16 = *(byte *)(piVar23[3] + 0xd) & 0x3f;
      if (((uVar25 & 1) != 0) && (bVar16 == 0x12)) goto code_r0x0ca602aa;
      if (bVar16 == 2) {
        *(undefined1 *)((int)puVar20 + 0x4d) = 2;
        puVar20[0xf] = *(uint *)(piVar23[3] + 4);
        uVar25 = FUN_0ca5eee4(puVar28);
        puVar20[0x1d] = uVar25;
        FUN_0ca61380(puVar28,1);
        FUN_0ca5f94c(param_1,puVar20,piVar23[2]);
        goto code_r0x0ca5f81c;
      }
      puVar6 = (uint *)FUN_0ca60ab8(param_1,puVar20,0x800);
      *(undefined1 *)((int)puVar20 + 0x4d) = 0;
      if (-1 < (int)((uint)*(byte *)(piVar23[3] + 0xd) << 0x1d)) {
        uVar25 = param_1[0x11];
        if (uVar25 == 0) {
          return param_1;
        }
        piVar23[0x19] = piVar23[0x19];
        piVar23[0x18] = piVar23[0x18];
        piVar23[0x17] = piVar23[0x17];
        piVar23[0x16] = piVar23[0x16];
        piVar23[0x15] = piVar23[0x15];
        piVar23[0x14] = piVar23[0x14];
        piVar23[0x13] = piVar23[0x13];
        piVar23[0x12] = piVar23[0x12];
        piVar23[0x11] = piVar23[0x11];
        iVar10 = *(byte *)(uVar25 + 5) + 0x10;
        iVar21 = uVar25 + iVar10;
        bVar2 = *(byte *)(uVar25 + iVar10);
        bVar16 = *(byte *)(iVar21 + 0x21);
        uVar13 = *(ushort *)(iVar21 + 2);
        *(undefined2 *)(param_1 + 0x14) = 0x28;
        uVar11 = *(undefined4 *)(iVar21 + 0x1c);
        *(undefined4 *)(iVar21 + 0x1c) = *(undefined4 *)(iVar21 + 0x18);
        bVar1 = *(byte *)(iVar21 + 0x20);
        *(undefined4 *)(iVar21 + 0x18) = uVar11;
        *(undefined1 *)(iVar21 + 0x20) = 0x50;
        if ((*(byte *)(iVar21 + 0x21) & 0x10) == 0) {
          *(undefined1 *)(iVar21 + 0x21) = 0x14;
          FUN_0ca5eed4(iVar21 + 0x18);
          uVar25 = bVar16 & 3;
          if ((bVar16 & 3) != 0) {
            uVar25 = 1;
          }
          uVar11 = FUN_0ca5eef4(iVar21 + 0x1c,
                                (uVar25 + ((uVar13 & 0xff) << 8 | (uint)(uVar13 >> 8)) +
                                 (bVar2 & 0xf) * -4 & 0xffff) + (uint)(bVar1 >> 4) * -4 & 0xffff);
          FUN_0ca5eed4(iVar21 + 0x1c,uVar11);
        }
        else {
          *(undefined1 *)(iVar21 + 0x21) = 4;
          FUN_0ca5eed4(iVar21 + 0x1c,0);
        }
        uVar19 = *(undefined2 *)(iVar21 + 0x14);
        *(undefined2 *)(iVar21 + 0x22) = 0;
        *(undefined2 *)(iVar21 + 0x14) = *(undefined2 *)(iVar21 + 0x16);
        *(undefined1 *)(iVar21 + 0x26) = 0;
        *(undefined2 *)(iVar21 + 0x16) = uVar19;
        FUN_0ca54c30(param_1[0x11],(short)param_1[0x14]);
        uVar25 = param_1[0x14];
        iVar10 = param_1[0x11] + *(byte *)(param_1[0x11] + 5) + 0x10;
        if (puVar20 == (uint *)0x0) {
          uVar18 = 0x40;
          uVar32 = 0;
        }
        else {
          uVar18 = (uint)*(byte *)((int)puVar20 + 0x32);
          uVar32 = (uint)*(byte *)((int)puVar20 + 0x31);
        }
        piVar23[0xd] = uVar18;
        piVar23[0xe] = uVar32;
        piVar23[0xc] = iVar10 + 0xc;
        piVar23[0xf] = 0;
        puVar6 = (uint *)FUN_0ca58f2c(iVar10,(short)uVar25,6,param_1 + 0xd);
        *(undefined2 *)(iVar21 + 0x24) = 0;
        if ((int)((uint)(byte)param_1[0xb] << 0x1e) < 0) {
          return puVar6;
        }
        uVar25 = FUN_0ca61508(param_1);
        *(short *)(iVar21 + 0x24) = (short)(uint *)~uVar25;
        return (uint *)~uVar25;
      }
      goto LAB_0ca5faf2;
    case 4:
      uVar13 = *(byte *)(piVar23[3] + 0xd) & 1;
      if ((*(byte *)(piVar23[3] + 0xd) & 1) != 0) {
        uVar4 = FUN_0ca60ab8(param_1,puVar20,uVar25 | 0x10000);
        *(undefined1 *)((int)puVar20 + 0x4d) = 7;
        FUN_0ca61380(puVar28,1);
        uVar4 = uVar4 | 4;
        piVar22 = piVar23;
        param_1 = puVar20;
        goto code_r0x0ca5fe1c;
      }
      if (uVar25 != 0) goto code_r0x0ca5feba;
      goto LAB_0ca5faf2;
    case 5:
      puVar6 = (uint *)((uint)*(byte *)(piVar23[3] + 0xd) << 0x1f);
      if ((int)puVar6 < 0) {
        if (((uVar25 & 1) != 0) && ((short)puVar20[0x21] == 0)) goto code_r0x0ca6022a;
        *(undefined1 *)((int)puVar20 + 0x4d) = 8;
code_r0x0ca601f0:
        FUN_0ca61380(puVar28,1);
        FUN_0ca60ab8(param_1,puVar20,0x10000);
LAB_0ca5fe60:
        param_1 = puVar7;
        uVar14 = 0x10;
        uVar13 = (short)piVar23[2] + 0x14;
        iVar10 = piVar23[0x11];
        iVar21 = piVar23[0x12];
        iVar9 = piVar23[0x13];
        iVar27 = piVar23[0x14];
        iVar24 = piVar23[0x15];
        uVar25 = piVar23[0x16];
        iVar26 = piVar23[0x19];
        piVar23 = piVar23 + 0x1a;
        goto code_r0x0ca5f5f0;
      }
      if ((((uVar25 & 1) != 0) && ((short)puVar20[0x21] == 0)) &&
         (*(undefined1 *)((int)puVar20 + 0x4d) = 6,
         (int)((uint)*(byte *)((int)puVar20 + 0x49) << 0x1d) < 0)) {
        puVar6 = (uint *)FUN_0ca5f1cc(puVar20,0x78);
      }
      break;
    case 6:
      if ((int)((uint)*(byte *)(piVar23[3] + 0xd) << 0x1f) < 0) {
code_r0x0ca6022a:
        *(undefined1 *)((int)puVar20 + 0x4d) = 9;
        FUN_0ca5f2dc(puVar20,0xf0);
        goto code_r0x0ca601f0;
      }
      break;
    case 7:
      if ((uVar25 & 1) != 0) {
        uVar13 = 0;
code_r0x0ca5feba:
        *(ushort *)((int)param_1 + 0x52) = uVar13;
        goto LAB_0ca5fe16;
      }
      goto LAB_0ca5faf2;
    case 8:
      if ((uVar25 & 1) != 0) {
        *(undefined1 *)((int)puVar20 + 0x4d) = 9;
        puVar6 = (uint *)FUN_0ca5f2dc(puVar20,0xf0);
      }
      goto LAB_0ca5faf2;
    case 9:
      goto LAB_0ca5fe60;
    case 10:
      if ((uVar25 & 1) != 0) {
        *(undefined1 *)((int)puVar20 + 0x4d) = 0;
        puVar6 = (uint *)FUN_0ca60ab8(param_1,puVar20,0x8000);
      }
    default:
      goto LAB_0ca5faf2;
    }
    if ((short)param_1[0x14] == 0) goto LAB_0ca5faf2;
    uVar25 = 2;
  }
  else {
    FUN_0ca3dfe4(0x2ccfe624,0xc4,0);
LAB_0ca602a0:
    do {
      FUN_0ca3dfe4(0x2ccfe624,0xce,0);
code_r0x0ca602aa:
      FUN_0ca5f94c(param_1,puVar7,piVar23[2]);
      iVar10 = piVar23[3];
      *(undefined1 *)((int)puVar7 + 0x4d) = 4;
      puVar7[0xf] = *(uint *)(iVar10 + 4);
      uVar25 = FUN_0ca5eee4(puVar28);
      puVar7[0x1d] = uVar25;
    } while (-1 < (int)((uint)*(byte *)(iVar10 + 0xd) << 0x1b));
    iVar21 = FUN_0ca5eee4(iVar27);
    puVar7[0x1f] = iVar21 - 1;
    uVar25 = FUN_0ca5eee4(iVar10 + 8);
    puVar7[0x20] = uVar25;
    *(undefined2 *)(puVar7 + 0x1e) = 0;
    FUN_0ca5fa00(puVar7,iVar10);
    FUN_0ca61380(puVar28,1);
    *(undefined2 *)(puVar7 + 0x21) = 0;
    uVar25 = 0x1002;
    param_1[0x14] = 0;
    puVar20 = puVar7;
  }
LAB_0ca5fe16:
  uVar4 = FUN_0ca60ab8(param_1,puVar20,uVar25);
  puVar5 = param_1;
  piVar22 = piVar23;
  param_1 = puVar20;
code_r0x0ca5fe1c:
  uVar8 = (uint)uVar4;
  puVar7 = (uint *)piVar22[0x15];
  uVar25 = piVar22[0x16];
  iVar27 = piVar22[0x17];
  puVar28 = (uint *)piVar22[0x18];
  piVar22[0x19] = piVar22[0x19];
  piVar22[0x18] = (int)puVar7;
  piVar22[0x17] = piVar22[0x14];
  piVar22[0x16] = piVar22[0x13];
  piVar22[0x15] = piVar22[0x12];
  piVar23 = piVar22 + 0x14;
  *piVar23 = piVar22[0x11];
  iVar10 = FUN_0ca60ca4(param_1);
  uVar30 = -iVar10 & 4;
  uVar18 = uVar8 | uVar30;
  uVar13 = FUN_0ca5f93c(param_1);
  uVar32 = uVar8 & 0x800;
  if ((uVar4 & 0x800) != 0) {
    uVar13 = uVar13 & 0xff;
    uVar14 = 0x14;
    *(undefined2 *)((int)puVar5 + 0x52) = 0;
    *(undefined1 *)((int)param_1 + 0x4d) = 0;
    iVar10 = *piVar23;
    iVar21 = piVar22[0x15];
    iVar9 = piVar22[0x16];
    iVar27 = piVar22[0x17];
    iVar24 = piVar22[0x18];
    iVar26 = piVar22[0x19];
    piVar23 = piVar22 + 0x1a;
    goto code_r0x0ca5f5f0;
  }
  if ((int)(uVar18 << 0x10) < 0) {
    bVar33 = *(char *)((int)param_1 + 0x4d) != '\a';
    if (bVar33) {
      uVar18 = 5;
    }
    uVar29 = (undefined1)uVar18;
    if (!bVar33) {
      uVar29 = 10;
    }
    uVar13 = uVar13 & 0xff;
    uVar14 = 0x11;
    *(undefined1 *)((int)param_1 + 0x6a) = 0;
    *(undefined2 *)(param_1 + 0x21) = 1;
    *(undefined1 *)((int)param_1 + 0x4d) = uVar29;
    *(short *)((int)puVar5 + 0x52) = (short)uVar32;
    iVar10 = *piVar23;
    iVar21 = piVar22[0x15];
    iVar9 = piVar22[0x16];
    iVar27 = piVar22[0x17];
    iVar24 = piVar22[0x18];
    iVar26 = piVar22[0x19];
    piVar23 = piVar22 + 0x1a;
    goto code_r0x0ca5f5f0;
  }
  uVar13 = *(ushort *)((int)puVar5 + 0x52);
  if (uVar13 <= (ushort)param_1[0x1c]) goto code_r0x0ca60414;
  puVar6 = (uint *)0xca6048f;
  uVar34 = FUN_0ca3dfe4(0x2ccfe644,0xcf);
  puVar12 = puVar5;
  goto LAB_0ca6011c;
code_r0x0ca60414:
  if (uVar13 != 0) {
    *(ushort *)(param_1 + 0x21) = uVar13 + (short)param_1[0x21];
  }
  *(undefined1 *)((int)param_1 + 0x6a) = 0;
  iVar10 = *piVar23;
  iVar21 = piVar22[0x15];
  iVar9 = piVar22[0x16];
  iVar24 = piVar22[0x17];
  iVar26 = piVar22[0x18];
  piVar22[0x19] = piVar22[0x19];
  piVar22[0x18] = iVar27;
  piVar22[0x17] = uVar25;
  piVar22[0x16] = iVar26;
  piVar22[0x15] = iVar24;
  *piVar23 = iVar9;
  piVar22[0x13] = iVar21;
  piVar22[0x12] = iVar10;
  puVar6 = (uint *)FUN_0ca5f93c(param_1);
  uVar25 = (uint)*(ushort *)((int)puVar5 + 0x52);
  if ((int)(uVar18 << 0x1c) < 0) {
    if ((uVar25 != 0) && ((short)param_1[0x21] != 0)) {
      if (param_1[0x11] != 0) {
        uVar25 = FUN_0ca5eee4(param_1 + 0x10);
        FUN_0ca5eed4(param_1 + 0x10,param_1[0x11]);
        FUN_0ca5f5f0(puVar5,param_1,0x18,*(short *)((int)puVar5 + 0x52) + (ushort)(byte)puVar6);
        goto code_r0x0ca5eed4;
      }
LAB_0ca6035c:
      FUN_0ca5f5f0(puVar5,param_1,0x18,uVar25 + ((uint)puVar6 & 0xff) & 0xffff);
      iVar10 = FUN_0ca5eee4(param_1 + 0x10);
      uVar25 = (uint)*(ushort *)((int)puVar5 + 0x52) + iVar10;
code_r0x0ca5eed4:
      piVar22[0x19] = piVar22[0x15];
      param_1[0x10] =
           uVar25 << 0x18 | (uVar25 >> 8 & 0xff) << 0x10 | (uVar25 >> 0x10 & 0xff) << 8 |
           uVar25 >> 0x18;
      return param_1 + 0x10;
    }
LAB_0ca60342:
    uVar30 = uVar8 & 4 | uVar30;
    uVar19 = (undefined2)uVar30;
  }
  else {
    if (uVar25 == 0) goto LAB_0ca60342;
    if ((short)param_1[0x21] != 0) goto LAB_0ca6035c;
    uVar30 = uVar8 & 4 | uVar30;
    uVar19 = (undefined2)uVar30;
  }
  if (uVar30 == 0) {
    *(undefined2 *)(puVar5 + 0x14) = uVar19;
    return puVar6;
  }
  uVar14 = 0x10;
  uVar13 = (ushort)puVar6 & 0xff;
  iVar10 = piVar22[0x12];
  iVar21 = piVar22[0x13];
  iVar9 = *piVar23;
  iVar27 = piVar22[0x15];
  iVar24 = piVar22[0x16];
  uVar25 = piVar22[0x17];
  iVar26 = piVar22[0x19];
  piVar23 = piVar22 + 0x1a;
code_r0x0ca5f5f0:
  piVar23[-1] = iVar26;
  piVar23[-2] = uVar25;
  piVar23[-3] = iVar24;
  piVar23[-4] = iVar27;
  piVar23[-5] = iVar9;
  piVar23[-6] = iVar21;
  piVar23[-7] = iVar10;
  piVar31 = piVar23 + -0xc;
  uVar25 = puVar5[0x11];
  if (uVar25 != 0) {
    iVar10 = uVar25 + *(byte *)(uVar25 + 5) + 0x10;
    *(undefined1 *)(iVar10 + 0x21) = uVar14;
    *(ushort *)(puVar5 + 0x14) = uVar13;
    *(undefined1 *)(iVar10 + 0x20) = 0x50;
    *(uint *)(iVar10 + 0x1c) = param_1[0xf];
    *(uint *)(iVar10 + 0x18) = param_1[0x10];
    *(short *)(iVar10 + 0x14) = (short)param_1[0x1b];
    *(undefined2 *)(iVar10 + 0x16) = *(undefined2 *)((int)param_1 + 0x6e);
    if ((param_1[0x18] == 0) && ((short)param_1[0x21] != 0)) {
      *(undefined1 *)(param_1 + 0x1a) = 0;
      FUN_0ca5f1cc(param_1,(char)param_1[0x13]);
    }
    iVar21 = FUN_0ca5eee4(param_1 + 0xf);
    uVar25 = FUN_0ca60c70(puVar5,param_1);
    param_1[0x1d] = iVar21 + uVar25;
    *(ushort *)(iVar10 + 0x22) = (ushort)((uVar25 & 0xff) << 8) | (ushort)(uVar25 >> 8) & 0xff;
    *(undefined2 *)(iVar10 + 0x26) = 0;
    FUN_0ca54c30(puVar5[0x11],(short)puVar5[0x14],0);
    uVar25 = puVar5[0x11];
    bVar16 = *(byte *)(uVar25 + 5);
    piVar23[-10] = (uint)*(byte *)((int)param_1 + 0x31);
    piVar23[-9] = 0;
    piVar23[-0xb] = (uint)*(byte *)((int)param_1 + 0x32);
    piVar23[-0xc] = (int)(param_1 + 0xe);
    puVar6 = (uint *)FUN_0ca58f2c(uVar25 + bVar16 + 0x10,(short)puVar5[0x14],6,puVar5 + 0xd);
    *(undefined2 *)(iVar10 + 0x24) = 0;
    if ((int)((uint)(byte)puVar5[0xb] << 0x1e) < 0) {
      bVar16 = *(byte *)(iVar10 + 0x21);
      puVar5 = puVar6;
    }
    else {
      uVar25 = FUN_0ca61508(puVar5);
      bVar16 = *(byte *)(iVar10 + 0x21);
      *(short *)(iVar10 + 0x24) = (short)(uint *)~uVar25;
      puVar5 = (uint *)~uVar25;
    }
    if ((bVar16 & 3) != 0) {
      puVar6 = param_1 + 0x10;
      uVar25 = FUN_0ca5eee4(puVar6);
      param_1[0x11] = uVar25;
      iVar10 = piVar23[-4];
code_r0x0ca61380:
      *(int *)((int)piVar31 + 0x2c) = iVar10;
      cVar17 = *(char *)((int)puVar6 + 2);
      cVar15 = *(char *)((int)puVar6 + 3) + '\x01';
      *(char *)((int)puVar6 + 3) = cVar15;
      *(char *)((int)puVar6 + 2) = cVar17;
      if (((cVar15 == '\0') && (*(char *)((int)puVar6 + 2) = cVar17 + '\x01', cVar17 == -1)) &&
         (cVar17 = *(char *)((int)puVar6 + 1) + '\x01', *(char *)((int)puVar6 + 1) = cVar17,
         cVar17 == '\0')) {
        *(char *)puVar6 = (char)*puVar6 + '\x01';
        return puVar6;
      }
      return puVar6;
    }
  }
  return puVar5;
}


