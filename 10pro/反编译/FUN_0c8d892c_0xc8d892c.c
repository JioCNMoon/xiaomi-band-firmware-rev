// FUN_0c8d892c @ 0xc8d892c  (thumb)

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c8d892c(void)

{
  byte bVar1;
  ushort uVar2;
  undefined2 uVar3;
  undefined4 uVar4;
  int *piVar5;
  byte *pbVar6;
  byte *pbVar7;
  undefined4 *puVar8;
  int iVar9;
  int *piVar10;
  undefined4 uVar11;
  undefined4 *puVar12;
  byte *pbVar13;
  byte *pbVar14;
  undefined1 uVar15;
  uint uVar16;
  int *piVar17;
  int *piVar18;
  int *piVar19;
  uint uVar20;
  int *piVar21;
  undefined4 *puVar22;
  int *piVar23;
  int *unaff_r5;
  int unaff_r6;
  undefined4 *unaff_r7;
  int *unaff_r8;
  int *unaff_r9;
  int *piVar24;
  undefined4 *unaff_r10;
  undefined4 uVar25;
  int iVar26;
  int iVar27;
  char *pcVar28;
  int *piVar29;
  char cVar30;
  bool bVar31;
  float fVar32;
  float fVar33;
  float fVar34;
  undefined8 uVar35;
  undefined4 auStack_28 [6];
  int *piStack_10;
  int *piStack_c;
  
LAB_0c8d5972:
  piVar21 = piRam2013d40c;
  piVar19 = piRam2013d408;
  if (((uint)((int)piRam2013d40c + -1) & (uint)piRam2013d40c) == 0) {
    unaff_r5 = (int *)((uint)unaff_r5 & (uint)((int)piRam2013d40c + -1));
  }
  else if (piRam2013d40c <= unaff_r5) {
    iVar26 = (int)unaff_r5 - (int)piRam2013d40c * ((uint)unaff_r5 / (uint)piRam2013d40c);
    iVar27 = iVar26 * 4;
    piVar18 = (int *)piRam2013d408[iVar26];
    if (piVar18 != (int *)0x0) goto LAB_0c8d4160;
    goto LAB_0c8d5996;
  }
  iVar27 = (int)unaff_r5 << 2;
LAB_0c8d4156:
  piVar18 = *(int **)((int)piVar19 + iVar27);
  if (piVar18 == (int *)0x0) {
LAB_0c8d5996:
    piVar18 = unaff_r9;
    *unaff_r9 = (int)piRam2013d410;
    piRam2013d410 = piVar18;
    pcVar28 = (char *)((int)piVar19 + iVar27);
    pcVar28[0] = '\x10';
    pcVar28[1] = -0x2c;
    pcVar28[2] = '\x13';
    pcVar28[3] = ' ';
    if (*unaff_r9 != 0) {
      piVar19 = *(int **)(*unaff_r9 + 4);
      if (((uint)piVar21 & (uint)((int)piVar21 + -1)) == 0) {
        piVar19 = (int *)((uint)piVar19 & (uint)((int)piVar21 + -1));
      }
      else if (piVar21 <= piVar19) {
        piVar19 = (int *)((int)piVar19 - (int)piVar21 * ((uint)piVar19 / (uint)piVar21));
      }
      piRam2013d408[(int)piVar19] = (int)unaff_r9;
    }
  }
  else {
LAB_0c8d4160:
    *unaff_r9 = *piVar18;
    *piVar18 = (int)unaff_r9;
  }
  uRam2013d414 = uRam2013d414 + 1;
LAB_0c8d3a1c:
  piVar19 = unaff_r8;
  piVar21 = piRam2013d40c;
  unaff_r8 = piVar19 + 7;
  if ((undefined4 *)unaff_r7[0xb] != unaff_r7 + 0x514) {
    unaff_r5 = (int *)*piVar19;
    unaff_r7[0xb] = unaff_r8;
    if (piVar21 == (int *)0x0) {
      iVar27 = 0;
    }
    else {
      pcVar28 = (char *)((int)piVar21 + -1);
      if (((uint)piVar21 & (uint)pcVar28) == 0) {
        piVar18 = (int *)((uint)unaff_r5 & (uint)pcVar28);
      }
      else {
        piVar18 = unaff_r5;
        if (piVar21 <= unaff_r5) {
          piVar18 = (int *)((int)unaff_r5 - (int)piVar21 * ((uint)unaff_r5 / (uint)piVar21));
        }
      }
      iVar27 = (int)piVar18 << 2;
      if (((undefined4 *)piRam2013d408[(int)piVar18] != (undefined4 *)0x0) &&
         (piVar10 = *(int **)piRam2013d408[(int)piVar18], piVar10 != (int *)0x0)) {
        if (((uint)piVar21 & (uint)pcVar28) != 0) {
          do {
            piVar23 = (int *)piVar10[1];
            if (unaff_r5 == piVar23) {
              if (unaff_r5 == (int *)piVar10[2]) goto LAB_0c8d3a1c;
            }
            else {
              if (piVar21 <= piVar23) {
                piVar23 = (int *)((int)piVar23 - (int)piVar21 * ((uint)piVar23 / (uint)piVar21));
              }
              if (piVar18 != piVar23) goto LAB_0c8d40e2;
            }
            piVar10 = (int *)*piVar10;
            if (piVar10 == (int *)0x0) goto LAB_0c8d40e2;
          } while( true );
        }
        do {
          if (unaff_r5 == (int *)piVar10[1]) {
            if (unaff_r5 == (int *)piVar10[2]) goto LAB_0c8d3a1c;
            piVar10 = (int *)*piVar10;
          }
          else {
            if (piVar18 != (int *)((uint)piVar10[1] & (uint)pcVar28)) break;
            piVar10 = (int *)*piVar10;
          }
          if (piVar10 == (int *)0x0) break;
        } while( true );
      }
    }
LAB_0c8d40e2:
    unaff_r9 = (int *)FUN_0c689664(0x24);
    piVar18 = unaff_r9 + 2;
    if (piVar18 != (int *)0x0) {
      unaff_r9[2] = *piVar19;
      unaff_r9[4] = piVar19[2];
      unaff_r9[3] = piVar19[1];
      if ((int)((uint)*(byte *)(piVar19 + 3) << 0x1f) < 0) {
        piVar10 = (int *)piVar19[4];
        unaff_r7[8] = piVar19[5];
        if (piVar10 < (int *)0xb) {
          *(char *)(unaff_r9 + 5) = (char)((int)piVar10 << 1);
          iVar26 = (int)unaff_r9 + 0x15;
        }
        else {
          cVar30 = (int)((int)piVar10 + 0x11) < 0;
          unaff_r7[1] = piVar18;
          if ((int *)0xffffffef < piVar10) goto LAB_0c8d8c1a;
          unaff_r7[2] = piVar10;
          unaff_r7[7] = (uint)(piVar10 + 4) & 0xfffffff0;
          iVar26 = FUN_0c689664((uint)(piVar10 + 4) & 0xfffffff0);
          uVar16 = unaff_r7[7];
          piVar18 = (int *)unaff_r7[1];
          piVar10 = (int *)unaff_r7[2];
          piVar18[4] = (int)piVar10;
          piVar18[5] = iVar26;
          piVar18[3] = uVar16 | 1;
        }
        unaff_r7[7] = piVar18;
        func_0x0ca00680(iVar26,unaff_r7[8],(char *)((int)piVar10 + 1));
        piVar18 = (int *)unaff_r7[7];
      }
      else {
        iVar26 = piVar19[4];
        iVar9 = piVar19[5];
        unaff_r9[5] = piVar19[3];
        unaff_r9[6] = iVar26;
        unaff_r9[7] = iVar9;
      }
      *(char *)(piVar18 + 6) = (char)piVar19[6];
    }
    fVar33 = fRam2013d418;
    fVar32 = (float)piVar21 * fRam2013d418;
    fVar34 = (float)(uRam2013d414 + 1);
    *unaff_r9 = unaff_r6;
    unaff_r9[1] = (int)unaff_r5;
    if (fVar34 == fVar32 || fVar34 < fVar32 != (NAN(fVar34) || NAN(fVar32))) goto code_r0x0c8d414e;
    piVar19 = (int *)((int)piVar21 * 2);
    if (piVar21 < (int *)0x3) {
      piVar19 = (int *)((int)piVar19 + 1);
    }
    else if (((uint)((int)piVar21 + -1) & (uint)piVar21) != 0) {
      piVar19 = (int *)((int)piVar19 + 1);
    }
    goto LAB_0c8d587c;
  }
  uVar25 = unaff_r7[3];
  bVar1 = *(byte *)(unaff_r7 + 0x510);
  puVar22 = unaff_r7 + 0x50d;
  while( true ) {
    if ((int)((uint)bVar1 << 0x1f) < 0) {
      FUN_0c688864(puVar22[5],puVar22[3] & 0xfffffffe);
    }
    if (unaff_r10 == puVar22) break;
    bVar1 = *(byte *)(puVar22 + -4);
    puVar22 = puVar22 + -7;
  }
  FUN_0c688864(uVar25,0x20);
  FUN_0c688864(unaff_r7[6],0x20);
  FUN_0c688864(unaff_r7[4],0x10);
  FUN_0c688864(unaff_r7[5],0x10);
  FUN_0c688864(unaff_r7[9],0x10);
  FUN_0c688864(unaff_r7[10],0x10);
  if ((int)((uint)*(byte *)(unaff_r7 + 0x162) << 0x1f) < 0) {
    FUN_0c688864(unaff_r7[0x164],unaff_r7[0x162] & 0xfffffffe);
    if ((int)((uint)*(byte *)(unaff_r7 + 0x15c) << 0x1f) < 0) goto LAB_0c8d7ece;
LAB_0c8d3aa6:
    if (-1 < (int)((uint)*(byte *)(unaff_r7 + 0x156) << 0x1f)) goto LAB_0c8d3ab0;
LAB_0c8d7ee8:
    FUN_0c688864(unaff_r7[0x158],unaff_r7[0x156] & 0xfffffffe);
    if ((int)((uint)*(byte *)(unaff_r7 + 0x150) << 0x1f) < 0) goto LAB_0c8d7f02;
LAB_0c8d3aba:
    if (-1 < (int)((uint)*(byte *)(unaff_r7 + 0x14a) << 0x1f)) goto LAB_0c8d3ac4;
LAB_0c8d7f1c:
    FUN_0c688864(unaff_r7[0x14c],unaff_r7[0x14a] & 0xfffffffe);
    if ((int)((uint)*(byte *)(unaff_r7 + 0x52) << 0x1f) < 0) goto LAB_0c8d7f36;
LAB_0c8d3ace:
    if (-1 < (int)((uint)*(byte *)(unaff_r7 + 0x144) << 0x1f)) goto LAB_0c8d3ad8;
LAB_0c8d7f50:
    FUN_0c688864(unaff_r7[0x146],unaff_r7[0x144] & 0xfffffffe);
    if ((int)((uint)*(byte *)(unaff_r7 + 0x4f) << 0x1f) < 0) goto LAB_0c8d7f6a;
LAB_0c8d3ae2:
    if (-1 < (int)((uint)*(byte *)(unaff_r7 + 0x13e) << 0x1f)) goto LAB_0c8d3aec;
LAB_0c8d7f84:
    FUN_0c688864(unaff_r7[0x140],unaff_r7[0x13e] & 0xfffffffe);
    if ((int)((uint)*(byte *)(unaff_r7 + 0x4c) << 0x1f) < 0) goto LAB_0c8d7f9e;
LAB_0c8d3af6:
    if (-1 < (int)((uint)*(byte *)(unaff_r7 + 0x138) << 0x1f)) goto LAB_0c8d3b00;
LAB_0c8d7fb8:
    FUN_0c688864(unaff_r7[0x13a],unaff_r7[0x138] & 0xfffffffe);
    if ((int)((uint)*(byte *)(unaff_r7 + 0x49) << 0x1f) < 0) goto LAB_0c8d7fd2;
LAB_0c8d3b0a:
    if (-1 < (int)((uint)*(byte *)(unaff_r7 + 0x132) << 0x1f)) goto LAB_0c8d3b14;
LAB_0c8d7fec:
    FUN_0c688864(unaff_r7[0x134],unaff_r7[0x132] & 0xfffffffe);
    if ((int)((uint)*(byte *)(unaff_r7 + 0x46) << 0x1f) < 0) goto LAB_0c8d8006;
LAB_0c8d3b1e:
    if (-1 < (int)((uint)*(byte *)(unaff_r7 + 300) << 0x1f)) goto LAB_0c8d3b28;
LAB_0c8d8020:
    FUN_0c688864(unaff_r7[0x12e],unaff_r7[300] & 0xfffffffe);
    if ((int)((uint)*(byte *)(unaff_r7 + 0x43) << 0x1f) < 0) goto LAB_0c8d803a;
LAB_0c8d3b32:
    if (-1 < (int)((uint)*(byte *)(unaff_r7 + 0x126) << 0x1f)) goto LAB_0c8d3b3c;
LAB_0c8d8054:
    FUN_0c688864(unaff_r7[0x128],unaff_r7[0x126] & 0xfffffffe);
    if ((int)((uint)*(byte *)(unaff_r7 + 0x40) << 0x1f) < 0) goto LAB_0c8d806e;
LAB_0c8d3b46:
    if (-1 < (int)((uint)*(byte *)(unaff_r7 + 0x120) << 0x1f)) goto LAB_0c8d3b50;
LAB_0c8d8088:
    FUN_0c688864(unaff_r7[0x122],unaff_r7[0x120] & 0xfffffffe);
    if ((int)((uint)*(byte *)(unaff_r7 + 0x3d) << 0x1f) < 0) goto LAB_0c8d80a2;
LAB_0c8d3b5a:
    if (-1 < (int)((uint)*(byte *)(unaff_r7 + 0x11a) << 0x1f)) goto LAB_0c8d3b64;
LAB_0c8d80bc:
    FUN_0c688864(unaff_r7[0x11c],unaff_r7[0x11a] & 0xfffffffe);
    if ((int)((uint)*(byte *)(unaff_r7 + 0x3a) << 0x1f) < 0) goto LAB_0c8d80d6;
LAB_0c8d3b6e:
    if (-1 < (int)((uint)*(byte *)(unaff_r7 + 0x114) << 0x1f)) goto LAB_0c8d3b78;
LAB_0c8d80f0:
    FUN_0c688864(unaff_r7[0x116],unaff_r7[0x114] & 0xfffffffe);
    if ((int)((uint)*(byte *)(unaff_r7 + 0x37) << 0x1f) < 0) goto LAB_0c8d810a;
LAB_0c8d3b82:
    if (-1 < (int)((uint)*(byte *)(unaff_r7 + 0x10e) << 0x1f)) goto LAB_0c8d3b8c;
LAB_0c8d8124:
    FUN_0c688864(unaff_r7[0x110],unaff_r7[0x10e] & 0xfffffffe);
    if ((int)((uint)*(byte *)(unaff_r7 + 0x34) << 0x1f) < 0) goto LAB_0c8d813e;
LAB_0c8d3b96:
    if (-1 < (int)((uint)*(byte *)(unaff_r7 + 0x108) << 0x1f)) goto LAB_0c8d3ba0;
LAB_0c8d8158:
    FUN_0c688864(unaff_r7[0x10a],unaff_r7[0x108] & 0xfffffffe);
    if ((int)((uint)*(byte *)(unaff_r7 + 0x31) << 0x1f) < 0) goto LAB_0c8d8172;
LAB_0c8d3baa:
    if (-1 < (int)((uint)*(byte *)(unaff_r7 + 0x102) << 0x1f)) goto LAB_0c8d3bb4;
LAB_0c8d818c:
    FUN_0c688864(unaff_r7[0x104],unaff_r7[0x102] & 0xfffffffe);
    if ((int)((uint)*(byte *)(unaff_r7 + 0x2e) << 0x1f) < 0) goto LAB_0c8d81a6;
LAB_0c8d3bbe:
    if (-1 < (int)((uint)*(byte *)(unaff_r7 + 0xfc) << 0x1f)) goto LAB_0c8d3bc8;
LAB_0c8d81c0:
    FUN_0c688864(unaff_r7[0xfe],unaff_r7[0xfc] & 0xfffffffe);
    if ((int)((uint)*(byte *)(unaff_r7 + 0x2b) << 0x1f) < 0) goto LAB_0c8d81da;
LAB_0c8d3bd2:
    if (-1 < (int)((uint)*(byte *)(unaff_r7 + 0xf6) << 0x1f)) goto FUN_0c8d3bdc;
FUN_0c8d81f4:
    FUN_0c688864(unaff_r7[0xf8],unaff_r7[0xf6] & 0xfffffffe);
    if ((int)((uint)*(byte *)(unaff_r7 + 0x28) << 0x1f) < 0) goto LAB_0c8d820e;
LAB_0c8d3be6:
    if (-1 < (int)((uint)*(byte *)(unaff_r7 + 0xf0) << 0x1f)) goto LAB_0c8d3bf0;
LAB_0c8d8228:
    FUN_0c688864(unaff_r7[0xf2],unaff_r7[0xf0] & 0xfffffffe);
    if ((int)((uint)*(byte *)(unaff_r7 + 0x25) << 0x1f) < 0) goto LAB_0c8d8242;
LAB_0c8d3bfa:
    if (-1 < (int)((uint)*(byte *)(unaff_r7 + 0xea) << 0x1f)) goto LAB_0c8d3c04;
LAB_0c8d825c:
    FUN_0c688864(unaff_r7[0xec],unaff_r7[0xea] & 0xfffffffe);
    if ((int)((uint)*(byte *)(unaff_r7 + 0x22) << 0x1f) < 0) goto LAB_0c8d8276;
LAB_0c8d3c0e:
    if (-1 < (int)((uint)*(byte *)(unaff_r7 + 0xe4) << 0x1f)) goto LAB_0c8d3c18;
LAB_0c8d8290:
    FUN_0c688864(unaff_r7[0xe6],unaff_r7[0xe4] & 0xfffffffe);
    if ((int)((uint)*(byte *)(unaff_r7 + 0x1f) << 0x1f) < 0) goto LAB_0c8d82aa;
LAB_0c8d3c22:
    if (-1 < (int)((uint)*(byte *)(unaff_r7 + 0xde) << 0x1f)) goto LAB_0c8d3c2c;
LAB_0c8d82c2:
    FUN_0c688864(unaff_r7[0xe0],unaff_r7[0xde] & 0xfffffffe);
    if ((int)((uint)*(byte *)(unaff_r7 + 0x1c) << 0x1f) < 0) goto LAB_0c8d82dc;
LAB_0c8d3c36:
    if (-1 < (int)((uint)*(byte *)(unaff_r7 + 0xd8) << 0x1f)) goto LAB_0c8d3c40;
LAB_0c8d82f2:
    FUN_0c688864(unaff_r7[0xda],unaff_r7[0xd8] & 0xfffffffe);
    if ((int)((uint)*(byte *)(unaff_r7 + 0x19) << 0x1f) < 0) goto LAB_0c8d830c;
LAB_0c8d3c4a:
    if (-1 < (int)((uint)*(byte *)(unaff_r7 + 0xd2) << 0x1f)) goto LAB_0c8d3c54;
LAB_0c8d8322:
    FUN_0c688864(unaff_r7[0xd4],unaff_r7[0xd2] & 0xfffffffe);
    if ((int)((uint)*(byte *)(unaff_r7 + 0x16) << 0x1f) < 0) goto LAB_0c8d833c;
LAB_0c8d3c5e:
    if (-1 < (int)((uint)*(byte *)(unaff_r7 + 0xcc) << 0x1f)) goto LAB_0c8d3c68;
LAB_0c8d8352:
    FUN_0c688864(unaff_r7[0xce],unaff_r7[0xcc] & 0xfffffffe);
    if ((int)((uint)*(byte *)(unaff_r7 + 0x13) << 0x1f) < 0) goto LAB_0c8d836c;
LAB_0c8d3c72:
    if (-1 < (int)((uint)*(byte *)(unaff_r7 + 0xc6) << 0x1f)) goto LAB_0c8d3c7c;
LAB_0c8d8382:
    FUN_0c688864(unaff_r7[200],unaff_r7[0xc6] & 0xfffffffe);
    if ((int)((uint)*(byte *)(unaff_r7 + 0x10) << 0x1f) < 0) goto LAB_0c8d839c;
LAB_0c8d3c86:
    if (-1 < (int)((uint)*(byte *)(unaff_r7 + 0xc0) << 0x1f)) goto LAB_0c8d3c90;
LAB_0c8d83b2:
    FUN_0c688864(unaff_r7[0xc2],unaff_r7[0xc0] & 0xfffffffe);
    bVar1 = *(byte *)(unaff_r7 + 0xd);
  }
  else {
    if (-1 < (int)((uint)*(byte *)(unaff_r7 + 0x15c) << 0x1f)) goto LAB_0c8d3aa6;
LAB_0c8d7ece:
    FUN_0c688864(unaff_r7[0x15e],unaff_r7[0x15c] & 0xfffffffe);
    if ((int)((uint)*(byte *)(unaff_r7 + 0x156) << 0x1f) < 0) goto LAB_0c8d7ee8;
LAB_0c8d3ab0:
    if (-1 < (int)((uint)*(byte *)(unaff_r7 + 0x150) << 0x1f)) goto LAB_0c8d3aba;
LAB_0c8d7f02:
    FUN_0c688864(unaff_r7[0x152],unaff_r7[0x150] & 0xfffffffe);
    if ((int)((uint)*(byte *)(unaff_r7 + 0x14a) << 0x1f) < 0) goto LAB_0c8d7f1c;
LAB_0c8d3ac4:
    if (-1 < (int)((uint)*(byte *)(unaff_r7 + 0x52) << 0x1f)) goto LAB_0c8d3ace;
LAB_0c8d7f36:
    FUN_0c688864(unaff_r7[0x54],unaff_r7[0x52] & 0xfffffffe);
    if ((int)((uint)*(byte *)(unaff_r7 + 0x144) << 0x1f) < 0) goto LAB_0c8d7f50;
LAB_0c8d3ad8:
    if (-1 < (int)((uint)*(byte *)(unaff_r7 + 0x4f) << 0x1f)) goto LAB_0c8d3ae2;
LAB_0c8d7f6a:
    FUN_0c688864(unaff_r7[0x51],unaff_r7[0x4f] & 0xfffffffe);
    if ((int)((uint)*(byte *)(unaff_r7 + 0x13e) << 0x1f) < 0) goto LAB_0c8d7f84;
LAB_0c8d3aec:
    if (-1 < (int)((uint)*(byte *)(unaff_r7 + 0x4c) << 0x1f)) goto LAB_0c8d3af6;
LAB_0c8d7f9e:
    FUN_0c688864(unaff_r7[0x4e],unaff_r7[0x4c] & 0xfffffffe);
    if ((int)((uint)*(byte *)(unaff_r7 + 0x138) << 0x1f) < 0) goto LAB_0c8d7fb8;
LAB_0c8d3b00:
    if (-1 < (int)((uint)*(byte *)(unaff_r7 + 0x49) << 0x1f)) goto LAB_0c8d3b0a;
LAB_0c8d7fd2:
    FUN_0c688864(unaff_r7[0x4b],unaff_r7[0x49] & 0xfffffffe);
    if ((int)((uint)*(byte *)(unaff_r7 + 0x132) << 0x1f) < 0) goto LAB_0c8d7fec;
LAB_0c8d3b14:
    if (-1 < (int)((uint)*(byte *)(unaff_r7 + 0x46) << 0x1f)) goto LAB_0c8d3b1e;
LAB_0c8d8006:
    FUN_0c688864(unaff_r7[0x48],unaff_r7[0x46] & 0xfffffffe);
    if ((int)((uint)*(byte *)(unaff_r7 + 300) << 0x1f) < 0) goto LAB_0c8d8020;
LAB_0c8d3b28:
    if (-1 < (int)((uint)*(byte *)(unaff_r7 + 0x43) << 0x1f)) goto LAB_0c8d3b32;
LAB_0c8d803a:
    FUN_0c688864(unaff_r7[0x45],unaff_r7[0x43] & 0xfffffffe);
    if ((int)((uint)*(byte *)(unaff_r7 + 0x126) << 0x1f) < 0) goto LAB_0c8d8054;
LAB_0c8d3b3c:
    if (-1 < (int)((uint)*(byte *)(unaff_r7 + 0x40) << 0x1f)) goto LAB_0c8d3b46;
LAB_0c8d806e:
    FUN_0c688864(unaff_r7[0x42],unaff_r7[0x40] & 0xfffffffe);
    if ((int)((uint)*(byte *)(unaff_r7 + 0x120) << 0x1f) < 0) goto LAB_0c8d8088;
LAB_0c8d3b50:
    if (-1 < (int)((uint)*(byte *)(unaff_r7 + 0x3d) << 0x1f)) goto LAB_0c8d3b5a;
LAB_0c8d80a2:
    FUN_0c688864(unaff_r7[0x3f],unaff_r7[0x3d] & 0xfffffffe);
    if ((int)((uint)*(byte *)(unaff_r7 + 0x11a) << 0x1f) < 0) goto LAB_0c8d80bc;
LAB_0c8d3b64:
    if (-1 < (int)((uint)*(byte *)(unaff_r7 + 0x3a) << 0x1f)) goto LAB_0c8d3b6e;
LAB_0c8d80d6:
    FUN_0c688864(unaff_r7[0x3c],unaff_r7[0x3a] & 0xfffffffe);
    if ((int)((uint)*(byte *)(unaff_r7 + 0x114) << 0x1f) < 0) goto LAB_0c8d80f0;
LAB_0c8d3b78:
    if (-1 < (int)((uint)*(byte *)(unaff_r7 + 0x37) << 0x1f)) goto LAB_0c8d3b82;
LAB_0c8d810a:
    FUN_0c688864(unaff_r7[0x39],unaff_r7[0x37] & 0xfffffffe);
    if ((int)((uint)*(byte *)(unaff_r7 + 0x10e) << 0x1f) < 0) goto LAB_0c8d8124;
LAB_0c8d3b8c:
    if (-1 < (int)((uint)*(byte *)(unaff_r7 + 0x34) << 0x1f)) goto LAB_0c8d3b96;
LAB_0c8d813e:
    FUN_0c688864(unaff_r7[0x36],unaff_r7[0x34] & 0xfffffffe);
    if ((int)((uint)*(byte *)(unaff_r7 + 0x108) << 0x1f) < 0) goto LAB_0c8d8158;
LAB_0c8d3ba0:
    if (-1 < (int)((uint)*(byte *)(unaff_r7 + 0x31) << 0x1f)) goto LAB_0c8d3baa;
LAB_0c8d8172:
    FUN_0c688864(unaff_r7[0x33],unaff_r7[0x31] & 0xfffffffe);
    if ((int)((uint)*(byte *)(unaff_r7 + 0x102) << 0x1f) < 0) goto LAB_0c8d818c;
LAB_0c8d3bb4:
    if (-1 < (int)((uint)*(byte *)(unaff_r7 + 0x2e) << 0x1f)) goto LAB_0c8d3bbe;
LAB_0c8d81a6:
    FUN_0c688864(unaff_r7[0x30],unaff_r7[0x2e] & 0xfffffffe);
    if ((int)((uint)*(byte *)(unaff_r7 + 0xfc) << 0x1f) < 0) goto LAB_0c8d81c0;
LAB_0c8d3bc8:
    if (-1 < (int)((uint)*(byte *)(unaff_r7 + 0x2b) << 0x1f)) goto LAB_0c8d3bd2;
LAB_0c8d81da:
    FUN_0c688864(unaff_r7[0x2d],unaff_r7[0x2b] & 0xfffffffe);
    if ((int)((uint)*(byte *)(unaff_r7 + 0xf6) << 0x1f) < 0) goto FUN_0c8d81f4;
FUN_0c8d3bdc:
    if (-1 < (int)((uint)*(byte *)(unaff_r7 + 0x28) << 0x1f)) goto LAB_0c8d3be6;
LAB_0c8d820e:
    FUN_0c688864(unaff_r7[0x2a],unaff_r7[0x28] & 0xfffffffe);
    if ((int)((uint)*(byte *)(unaff_r7 + 0xf0) << 0x1f) < 0) goto LAB_0c8d8228;
LAB_0c8d3bf0:
    if (-1 < (int)((uint)*(byte *)(unaff_r7 + 0x25) << 0x1f)) goto LAB_0c8d3bfa;
LAB_0c8d8242:
    FUN_0c688864(unaff_r7[0x27],unaff_r7[0x25] & 0xfffffffe);
    if ((int)((uint)*(byte *)(unaff_r7 + 0xea) << 0x1f) < 0) goto LAB_0c8d825c;
LAB_0c8d3c04:
    if (-1 < (int)((uint)*(byte *)(unaff_r7 + 0x22) << 0x1f)) goto LAB_0c8d3c0e;
LAB_0c8d8276:
    FUN_0c688864(unaff_r7[0x24],unaff_r7[0x22] & 0xfffffffe);
    if ((int)((uint)*(byte *)(unaff_r7 + 0xe4) << 0x1f) < 0) goto LAB_0c8d8290;
LAB_0c8d3c18:
    if (-1 < (int)((uint)*(byte *)(unaff_r7 + 0x1f) << 0x1f)) goto LAB_0c8d3c22;
LAB_0c8d82aa:
    FUN_0c688864(unaff_r7[0x21],unaff_r7[0x1f] & 0xfffffffe);
    if ((int)((uint)*(byte *)(unaff_r7 + 0xde) << 0x1f) < 0) goto LAB_0c8d82c2;
LAB_0c8d3c2c:
    if (-1 < (int)((uint)*(byte *)(unaff_r7 + 0x1c) << 0x1f)) goto LAB_0c8d3c36;
LAB_0c8d82dc:
    FUN_0c688864(unaff_r7[0x1e],unaff_r7[0x1c] & 0xfffffffe);
    if ((int)((uint)*(byte *)(unaff_r7 + 0xd8) << 0x1f) < 0) goto LAB_0c8d82f2;
LAB_0c8d3c40:
    if (-1 < (int)((uint)*(byte *)(unaff_r7 + 0x19) << 0x1f)) goto LAB_0c8d3c4a;
LAB_0c8d830c:
    FUN_0c688864(unaff_r7[0x1b],unaff_r7[0x19] & 0xfffffffe);
    if ((int)((uint)*(byte *)(unaff_r7 + 0xd2) << 0x1f) < 0) goto LAB_0c8d8322;
LAB_0c8d3c54:
    if (-1 < (int)((uint)*(byte *)(unaff_r7 + 0x16) << 0x1f)) goto LAB_0c8d3c5e;
LAB_0c8d833c:
    FUN_0c688864(unaff_r7[0x18],unaff_r7[0x16] & 0xfffffffe);
    if ((int)((uint)*(byte *)(unaff_r7 + 0xcc) << 0x1f) < 0) goto LAB_0c8d8352;
LAB_0c8d3c68:
    if (-1 < (int)((uint)*(byte *)(unaff_r7 + 0x13) << 0x1f)) goto LAB_0c8d3c72;
LAB_0c8d836c:
    FUN_0c688864(unaff_r7[0x15],unaff_r7[0x13] & 0xfffffffe);
    if ((int)((uint)*(byte *)(unaff_r7 + 0xc6) << 0x1f) < 0) goto LAB_0c8d8382;
LAB_0c8d3c7c:
    if (-1 < (int)((uint)*(byte *)(unaff_r7 + 0x10) << 0x1f)) goto LAB_0c8d3c86;
LAB_0c8d839c:
    FUN_0c688864(unaff_r7[0x12],unaff_r7[0x10] & 0xfffffffe);
    if ((int)((uint)*(byte *)(unaff_r7 + 0xc0) << 0x1f) < 0) goto LAB_0c8d83b2;
LAB_0c8d3c90:
    bVar1 = *(byte *)(unaff_r7 + 0xd);
  }
  if ((int)((uint)bVar1 << 0x1f) < 0) {
    FUN_0c688864(unaff_r7[0xf],unaff_r7[0xd] & 0xfffffffe);
  }
  unaff_r7[0x2c1] = 0xd6;
  unaff_r7[0x2c8] = 0x10b;
  unaff_r7[0x2cf] = 0xc1;
  unaff_r7[0x2d6] = 0xc4;
  unaff_r7[0x2dd] = 0x105;
  unaff_r7[0x2e4] = 0xf3;
  piVar19 = (int *)0x0;
  unaff_r7[0x2c2] = &UNK_0c985f85;
  unaff_r7[0x2c3] = &UNK_0c9844a9;
  unaff_r7[0x2c9] = &UNK_0c985f91;
  unaff_r7[0x2ca] = &UNK_0c9844c1;
  unaff_r7[0x2d0] = &UNK_0c985f9d;
  unaff_r7[0x2eb] = 0xfe;
  unaff_r7[0x2d1] = &UNK_0c9844d9;
  unaff_r7[0x2d7] = &UNK_0c987915;
  *(undefined1 *)(unaff_r7 + 0x2e3) = 2;
  unaff_r7[0x2d8] = &UNK_0c99a095;
  unaff_r7[0x2ec] = &UNK_0c98763d;
  unaff_r7[0x2de] = &UNK_0c988065;
  unaff_r7[0x2c4] = 0;
  unaff_r7[0x2df] = &UNK_0c986275;
  *(undefined1 *)(unaff_r7 + 0x2c7) = 0;
  unaff_r7[0x2e5] = &UNK_0c9875f1;
  unaff_r7[0x2cb] = 0;
  *(undefined1 *)(unaff_r7 + 0x2ce) = 0;
  unaff_r7[0x2d2] = 0;
  *(undefined1 *)(unaff_r7 + 0x2d5) = 0;
  unaff_r7[0x2d9] = 0;
  *(undefined1 *)(unaff_r7 + 0x2dc) = 0;
  unaff_r7[0x2e0] = 0;
  unaff_r7[0x2e7] = 0;
  *(undefined1 *)(unaff_r7 + 0x2ea) = 0;
  unaff_r7[0x2e6] = &UNK_0c9844f5;
  unaff_r7[0x2ed] = &UNK_0c99b235;
  *(undefined1 *)(unaff_r7 + 0x2ff) = 2;
  uVar15 = uRam2cb96a94;
  unaff_r7[0x2f4] = &UNK_0c99b235;
  *(undefined1 *)((int)unaff_r7 + 0x2a9) = uVar15;
  uVar25 = uRam2cb96a90;
  unaff_r7[0x2fa] = &UNK_0c987ec1;
  unaff_r7[0x2fb] = &UNK_0c987805;
  unaff_r7[0xa9] = 10;
  unaff_r7[0x301] = &UNK_0c9878e9;
  unaff_r7[0x2f3] = &UNK_0c98763d;
  *(undefined1 *)((int)unaff_r7 + 0x2aa) = 0;
  *(undefined4 *)((int)unaff_r7 + 0x2a5) = uVar25;
  unaff_r7[0x302] = &UNK_0c986299;
  piVar10 = (int *)unaff_r7[0xab];
  unaff_r7[0x303] = unaff_r7[0xa9];
  unaff_r7[0x304] = unaff_r7[0xaa];
  unaff_r7[0x305] = piVar10;
  unaff_r7[0x282] = unaff_r7[0xa9];
  unaff_r7[0x283] = unaff_r7[0xaa];
  unaff_r7[0x284] = piVar10;
  piVar21 = piRam2013d3f8;
  unaff_r7[0x2f2] = 0xbe;
  unaff_r7[0x2f9] = 0xb9;
  unaff_r7[0x300] = 0x10c;
  unaff_r7[0x2ee] = 0;
  *(undefined1 *)(unaff_r7 + 0x2f1) = 0;
  unaff_r7[0x2f5] = 0;
  *(undefined1 *)(unaff_r7 + 0x2f8) = 0;
  unaff_r7[0x2fc] = 0;
  *(undefined1 *)(unaff_r7 + 0x306) = 0;
  if (piVar21 == (int *)0x0) {
LAB_0c8d4174:
    unaff_r7[10] = unaff_r7 + 0x2c1;
LAB_0c8d417a:
    piVar21 = piRam2013d3f8;
    puVar22 = (undefined4 *)unaff_r7[10] + 7;
    unaff_r7[0xb] = puVar22;
    unaff_r5 = *(int **)unaff_r7[10];
    do {
      piVar19 = piVar21;
      if (piVar21 == (int *)0x0) {
LAB_0c8d41f4:
        piVar23 = (int *)FUN_0c689664(0x24);
        piVar18 = piVar23 + 2;
        if (piVar18 != (int *)0x0) {
          piVar23[2] = puVar22[-7];
          piVar23[4] = puVar22[-5];
          piVar23[3] = puVar22[-6];
          if ((int)((uint)*(byte *)(puVar22 + -4) << 0x1f) < 0) {
            piVar10 = (int *)puVar22[-3];
            unaff_r7[10] = puVar22[-2];
            if (piVar10 < (int *)0xb) {
              *(char *)(piVar23 + 5) = (char)((int)piVar10 << 1);
              pcVar28 = (char *)((int)piVar23 + 0x15);
            }
            else {
              cVar30 = (int)((int)piVar10 + 0x11) < 0;
              unaff_r7[7] = piVar18;
              if ((int *)0xffffffef < piVar10) goto LAB_0c8d8c1a;
              unaff_r7[8] = piVar10;
              unaff_r7[9] = (uint)(piVar10 + 4) & 0xfffffff0;
              pcVar28 = (char *)FUN_0c689664((uint)(piVar10 + 4) & 0xfffffff0);
              uVar16 = unaff_r7[9];
              piVar18 = (int *)unaff_r7[7];
              piVar10 = (int *)unaff_r7[8];
              piVar18[4] = (int)piVar10;
              piVar18[5] = (int)pcVar28;
              piVar18[3] = uVar16 | 1;
            }
            unaff_r7[9] = piVar18;
            func_0x0ca00680(pcVar28,unaff_r7[10],(char *)((int)piVar10 + 1));
            piVar18 = (int *)unaff_r7[9];
          }
          else {
            iVar27 = puVar22[-3];
            iVar26 = puVar22[-2];
            piVar23[5] = puVar22[-4];
            piVar23[6] = iVar27;
            piVar23[7] = iVar26;
          }
          piVar10 = (int *)(uint)*(byte *)(puVar22 + -1);
          *(byte *)(piVar18 + 6) = *(byte *)(puVar22 + -1);
        }
        *piVar23 = 0;
        fVar33 = fRam2013d404;
        fVar34 = (float)(uRam2013d400 + 1);
        fVar32 = (float)piVar21 * fRam2013d404;
        piVar23[1] = (int)unaff_r5;
        if (fVar34 == fVar32 || fVar34 < fVar32 != (NAN(fVar34) || NAN(fVar32))) {
          piVar24 = piRam2013d3f4;
          if (piVar21 == (int *)0x0) {
            piVar19 = (int *)0x1;
            goto LAB_0c8d55d8;
          }
LAB_0c8d426c:
          puVar8 = *(undefined4 **)((int)piVar24 + (int)piVar19);
          if (puVar8 != (undefined4 *)0x0) goto LAB_0c8d4276;
LAB_0c8d570a:
          piVar18 = piVar23;
          *piVar23 = (int)piRam2013d3fc;
          piRam2013d3fc = piVar18;
          pcVar28 = (char *)((int)piVar24 + (int)piVar19);
          pcVar28[0] = -4;
          piVar19 = piRam2013d3f4;
          pcVar28[1] = -0x2d;
          pcVar28[2] = '\x13';
          pcVar28[3] = ' ';
          if (*piVar23 != 0) {
            piVar18 = *(int **)(*piVar23 + 4);
            if (((uint)piVar21 & (uint)((int)piVar21 + -1)) == 0) {
              piVar18 = (int *)((uint)piVar18 & (uint)((int)piVar21 + -1));
            }
            else if (piVar21 <= piVar18) {
              piVar18 = (int *)((int)piVar18 - (int)piVar21 * ((uint)piVar18 / (uint)piVar21));
            }
            piRam2013d3f4[(int)piVar18] = (int)piVar23;
            piVar10 = piVar19;
          }
        }
        else {
          piVar19 = (int *)((int)piVar21 * 2);
          if (piVar21 < (int *)0x3) {
            piVar19 = (int *)((int)piVar19 + 1);
          }
          else if (((uint)((int)piVar21 + -1) & (uint)piVar21) != 0) {
            piVar19 = (int *)((int)piVar19 + 1);
          }
LAB_0c8d55d8:
          fVar33 = (float)FPRoundInt(fVar34 / fVar33,0x20,1,0);
          piVar24 = (int *)((uint)(0.0 < fVar33) * (int)fVar33);
          if (piVar24 < piVar19) {
            piVar24 = piVar19;
          }
          if (piVar24 == (int *)0x1) {
            if (piRam2013d3f8 < (int *)0x2) {
              piVar21 = (int *)FUN_0c689664(8);
              if (piRam2013d3f4 != (int *)0x0) {
                piVar24 = (int *)0x2;
                piVar19 = piRam2013d3f4;
                piRam2013d3f4 = piVar21;
LAB_0c8d5626:
                FUN_0c688864(piVar19,(int)piRam2013d3f8 << 2);
                goto LAB_0c8d5634;
              }
              piRam2013d3f4 = piVar21;
              *piVar21 = 0;
              piVar24 = (int *)0x2;
              piRam2013d3f8 = (int *)0x2;
LAB_0c8d5644:
              iVar27 = 4;
              do {
                pcVar28 = (char *)((int)piRam2013d3f4 + iVar27);
                pcVar28[0] = '\0';
                piVar10 = piRam2013d3fc;
                pcVar28[1] = '\0';
                pcVar28[2] = '\0';
                pcVar28[3] = '\0';
                iVar27 = iVar27 + 4;
              } while ((int)piVar24 * 4 != iVar27);
              if (piRam2013d3fc == (int *)0x0) goto LAB_0c8d56e2;
              pcVar28 = (char *)((int)piVar24 + -1);
              piVar21 = (int *)piRam2013d3fc[1];
              if (((uint)pcVar28 & (uint)piVar24) == 0) goto LAB_0c8d6420;
              if (piVar24 <= piVar21) {
                piVar21 = (int *)((int)piVar21 - (int)piVar24 * ((uint)piVar21 / (uint)piVar24));
              }
              piRam2013d3f4[(int)piVar21] = 0x2013d3fc;
              piVar19 = (int *)*piVar10;
joined_r0x0c8d5682:
              do {
                piVar18 = piVar19;
                if (piVar18 == (int *)0x0) goto LAB_0c8d56e2;
                piVar29 = (int *)piVar18[1];
                if (piVar24 <= piVar29) {
                  piVar29 = (int *)((int)piVar29 - (int)piVar24 * ((uint)piVar29 / (uint)piVar24));
                }
                if (piVar29 != piVar21) {
                  if (piRam2013d3f4[(int)piVar29] != 0) {
                    *piVar10 = *piVar18;
                    *piVar18 = *(int *)piRam2013d3f4[(int)piVar29];
                    *(int **)piRam2013d3f4[(int)piVar29] = piVar18;
                    piVar19 = (int *)*piVar10;
                    goto joined_r0x0c8d5682;
                  }
                  piRam2013d3f4[(int)piVar29] = (int)piVar10;
                }
                piVar19 = (int *)*piVar18;
                piVar21 = piVar29;
                piVar10 = piVar18;
              } while( true );
            }
            piVar24 = (int *)0x2;
LAB_0c8d5f4c:
            piVar18 = piVar24;
            piVar21 = piRam2013d3f8;
            if (piVar18 < piRam2013d3f8) {
              fVar33 = (float)FPRoundInt((float)uRam2013d400 / fRam2013d404,0x20,1,0);
              piVar19 = (int *)((uint)(0.0 < fVar33) * (int)fVar33);
              if ((piRam2013d3f8 < (int *)0x3) ||
                 (((uint)((int)piRam2013d3f8 + -1) & (uint)piRam2013d3f8) != 0)) {
                piVar19 = (int *)FUN_0c14b6ec();
                if (piVar18 < piVar19) {
LAB_0c8d6072:
                  piVar18 = piVar19;
                  if (piVar21 <= piVar19) goto LAB_0c8d56e2;
                }
                else {
LAB_0c8d6728:
                  piVar19 = piRam2013d3f4;
                  if (piVar18 == (int *)0x0) {
                    if (piRam2013d3f4 == (int *)0x0) {
                      piVar24 = (int *)0x0;
                      piRam2013d3f4 = piVar18;
                    }
                    else {
                      piRam2013d3f4 = piVar18;
                      FUN_0c688864(piVar19,(int)piRam2013d3f8 << 2);
                      piVar24 = piRam2013d3f4;
                    }
                    piVar21 = (int *)0x0;
                    piVar19 = (int *)((int)unaff_r5 << 2);
                    piRam2013d3f8 = (int *)0x0;
                    goto LAB_0c8d426c;
                  }
                }
LAB_0c8d5f92:
                cVar30 = (int)(piVar18 + -0x10000000) < 0;
                if ((int *)0x3fffffff < piVar18) goto LAB_0c8d8c1a;
              }
              else {
                if ((int *)0x1 < piVar19) {
                  piVar10 = (int *)(0x20 - LZCOUNT((char *)((int)piVar19 + -1)));
                  piVar19 = (int *)(1 << ((uint)piVar10 & 0xff));
                  if (piVar18 < piVar19) goto LAB_0c8d6072;
                  goto LAB_0c8d5f92;
                }
                if (piVar19 < piVar18 || (int)piVar19 - (int)piVar18 == 0) goto LAB_0c8d6728;
                piVar18 = (int *)0x1;
              }
              unaff_r7[10] = piVar18;
              piVar10 = (int *)FUN_0c689664((int)piVar18 * 4);
              piVar19 = piRam2013d3f8;
              piVar21 = piRam2013d3f4;
              piVar24 = (int *)unaff_r7[10];
              bVar31 = piRam2013d3f4 != (int *)0x0;
              piRam2013d3f4 = piVar10;
              if (bVar31) {
                unaff_r7[10] = piVar24;
                FUN_0c688864(piVar21,(int)piVar19 << 2);
                piVar24 = (int *)unaff_r7[10];
              }
              piVar10 = piRam2013d3f4;
              pcVar28 = (char *)0x0;
              piRam2013d3f8 = piVar24;
              *piRam2013d3f4 = 0;
              if (piVar24 == (int *)0x1) {
                if (piRam2013d3fc != (int *)0x0) {
                  piVar18 = (int *)piRam2013d3fc[1];
LAB_0c8d88aa:
                  piVar21 = piRam2013d3fc;
                  piRam2013d3f4[(uint)piVar18 & (uint)pcVar28] = 0x2013d3fc;
                  piVar10 = (int *)*piVar21;
                  uVar16 = (uint)piVar18 & (uint)pcVar28;
                  if (piVar10 == (int *)0x0) {
                    piVar10 = (int *)0x0;
                  }
                  else {
                    do {
                      uVar20 = piVar10[1] & (uint)pcVar28;
                      piVar19 = piVar10;
                      if (uVar20 != uVar16) {
                        if (piRam2013d3f4[uVar20] == 0) {
                          piRam2013d3f4[uVar20] = (int)piVar21;
                        }
                        else {
                          *piVar21 = *piVar10;
                          *piVar10 = *(int *)piRam2013d3f4[uVar20];
                          *(int **)piRam2013d3f4[uVar20] = piVar10;
                          uVar20 = uVar16;
                          piVar19 = piVar21;
                        }
                      }
                      piVar10 = (int *)*piVar19;
                      uVar16 = uVar20;
                      piVar21 = piVar19;
                    } while (piVar10 != (int *)0x0);
                  }
                }
              }
              else {
                piVar10 = (int *)0x4;
                do {
                  pcVar28 = (char *)((int)piRam2013d3f4 + (int)piVar10);
                  pcVar28[0] = '\0';
                  piVar19 = piRam2013d3fc;
                  piVar21 = piRam2013d3f4;
                  pcVar28[1] = '\0';
                  pcVar28[2] = '\0';
                  pcVar28[3] = '\0';
                  piVar10 = piVar10 + 1;
                } while ((int)piVar18 * 4 - (int)piVar10 != 0);
                if (piRam2013d3fc != (int *)0x0) {
                  pcVar28 = (char *)((int)piVar24 + -1);
                  piVar18 = (int *)piRam2013d3fc[1];
                  if (((uint)pcVar28 & (uint)piVar24) == 0) goto LAB_0c8d88aa;
                  if (piVar24 <= piVar18) {
                    piVar18 = (int *)((int)piVar18 - (int)piVar24 * ((uint)piVar18 / (uint)piVar24))
                    ;
                  }
                  piRam2013d3f4[(int)piVar18] = 0x2013d3fc;
LAB_0c8d6012:
                  piVar17 = piVar19;
                  piVar29 = piVar18;
                  piVar19 = (int *)*piVar17;
                  piVar10 = piVar21;
                  if (piVar19 != (int *)0x0) {
                    while( true ) {
                      piVar21 = (int *)piVar19[1];
                      if (piVar24 <= piVar21) {
                        piVar21 = (int *)((int)piVar21 -
                                         (int)piVar24 * ((uint)piVar21 / (uint)piVar24));
                      }
                      piVar18 = piVar21;
                      if (piVar21 == piVar29) goto LAB_0c8d6012;
                      if (piRam2013d3f4[(int)piVar21] == 0) break;
                      *piVar17 = *piVar19;
                      *piVar19 = *(int *)piRam2013d3f4[(int)piVar21];
                      piVar10 = (int *)piRam2013d3f4[(int)piVar21];
                      *piVar10 = (int)piVar19;
                      piVar19 = (int *)*piVar17;
                      if (piVar19 == (int *)0x0) goto LAB_0c8d56e2;
                    }
                    piRam2013d3f4[(int)piVar21] = (int)piVar17;
                    goto LAB_0c8d6012;
                  }
                }
              }
            }
          }
          else {
            piVar18 = (int *)((int)piVar24 + -1);
            if (((uint)piVar18 & (uint)piVar24) != 0) {
              piVar24 = (int *)FUN_0c14b6ec(piVar24);
            }
            if (piVar24 <= piRam2013d3f8) goto LAB_0c8d5f4c;
            cVar30 = (int)(piVar24 + -0x10000000) < 0;
            piVar21 = piRam2013d3f8;
            if ((int *)0x3fffffff < piVar24) goto LAB_0c8d8c1a;
            piVar21 = (int *)FUN_0c689664((int)piVar24 << 2);
            bVar31 = piRam2013d3f4 != (int *)0x0;
            piVar19 = piRam2013d3f4;
            piRam2013d3f4 = piVar21;
            if (bVar31) goto LAB_0c8d5626;
LAB_0c8d5634:
            piRam2013d3f8 = piVar24;
            *piRam2013d3f4 = 0;
            if (piVar24 != (int *)0x1) goto LAB_0c8d5644;
            piVar10 = piRam2013d3fc;
            if (piRam2013d3fc != (int *)0x0) {
              pcVar28 = (char *)0x0;
              piVar21 = (int *)piRam2013d3fc[1];
LAB_0c8d6420:
              piVar10 = piRam2013d3fc;
              piRam2013d3f4[(uint)piVar21 & (uint)pcVar28] = 0x2013d3fc;
              uVar16 = (uint)piVar21 & (uint)pcVar28;
              piVar21 = (int *)*piVar10;
              while (piVar19 = piVar21, piVar19 != (int *)0x0) {
                while (uVar20 = piVar19[1] & (uint)pcVar28, uVar20 != uVar16) {
                  if (piRam2013d3f4[uVar20] == 0) {
                    piRam2013d3f4[uVar20] = (int)piVar10;
                    break;
                  }
                  *piVar10 = *piVar19;
                  *piVar19 = *(int *)piRam2013d3f4[uVar20];
                  *(int **)piRam2013d3f4[uVar20] = piVar19;
                  piVar19 = (int *)*piVar10;
                  if (piVar19 == (int *)0x0) goto LAB_0c8d56e2;
                }
                uVar16 = uVar20;
                piVar10 = piVar19;
                piVar21 = (int *)*piVar19;
              }
            }
          }
LAB_0c8d56e2:
          piVar21 = piRam2013d3f8;
          piVar24 = piRam2013d3f4;
          if (((uint)((int)piRam2013d3f8 + -1) & (uint)piRam2013d3f8) == 0) {
            unaff_r5 = (int *)((uint)unaff_r5 & (uint)((int)piRam2013d3f8 + -1));
LAB_0c8d5a3e:
            piVar19 = (int *)((int)unaff_r5 << 2);
            goto LAB_0c8d426c;
          }
          if (unaff_r5 < piRam2013d3f8) goto LAB_0c8d5a3e;
          iVar27 = (int)unaff_r5 - (int)piRam2013d3f8 * ((uint)unaff_r5 / (uint)piRam2013d3f8);
          piVar19 = (int *)(iVar27 * 4);
          puVar8 = (undefined4 *)piRam2013d3f4[iVar27];
          if (puVar8 == (undefined4 *)0x0) goto LAB_0c8d570a;
LAB_0c8d4276:
          piVar10 = (int *)*puVar8;
          *piVar23 = (int)piVar10;
          *puVar8 = piVar23;
        }
        uRam2013d400 = uRam2013d400 + 1;
        puVar8 = (undefined4 *)unaff_r7[0xb];
        piVar21 = piRam2013d3f8;
      }
      else {
        pcVar28 = (char *)((int)piVar21 + -1);
        piVar10 = (int *)((uint)piVar21 & (uint)pcVar28);
        if (piVar10 == (int *)0x0) {
          piVar18 = (int *)((uint)unaff_r5 & (uint)pcVar28);
        }
        else {
          piVar18 = unaff_r5;
          if (piVar21 <= unaff_r5) {
            piVar18 = (int *)((int)unaff_r5 - (int)piVar21 * ((uint)unaff_r5 / (uint)piVar21));
          }
        }
        piVar19 = (int *)((int)piVar18 << 2);
        if (((int *)piRam2013d3f4[(int)piVar18] == (int *)0x0) ||
           (piVar23 = *(int **)piRam2013d3f4[(int)piVar18], piVar23 == (int *)0x0))
        goto LAB_0c8d41f4;
        if (piVar10 == (int *)0x0) {
          do {
            if (unaff_r5 == (int *)piVar23[1]) {
              piVar10 = (int *)piVar23[2];
              if (unaff_r5 == piVar10) {
                puVar8 = (undefined4 *)unaff_r7[0xb];
                piVar21 = piRam2013d3f8;
                goto joined_r0x0c8d42c0;
              }
            }
            else {
              piVar10 = (int *)((uint)piVar23[1] & (uint)pcVar28);
              if (piVar18 != piVar10) break;
            }
            piVar23 = (int *)*piVar23;
          } while (piVar23 != (int *)0x0);
          goto LAB_0c8d41f4;
        }
        while( true ) {
          piVar10 = (int *)piVar23[1];
          if (unaff_r5 != piVar10) {
            if (piVar21 <= piVar10) {
              piVar10 = (int *)((int)piVar10 - (int)piVar21 * ((uint)piVar10 / (uint)piVar21));
            }
            if (piVar18 == piVar10) goto LAB_0c8d41c6;
            goto LAB_0c8d41f4;
          }
          piVar10 = (int *)piVar23[2];
          if (unaff_r5 == piVar10) break;
LAB_0c8d41c6:
          piVar23 = (int *)*piVar23;
          if (piVar23 == (int *)0x0) goto LAB_0c8d41f4;
        }
        puVar8 = (undefined4 *)unaff_r7[0xb];
        piVar21 = piRam2013d3f8;
      }
joined_r0x0c8d42c0:
      piRam2013d3f8 = piVar21;
      if (puVar8 == unaff_r10) goto LAB_0c8d3f68;
      puVar22 = puVar22 + 7;
      unaff_r5 = (int *)puVar22[-7];
      unaff_r7[0xb] = puVar22;
    } while( true );
  }
  do {
    piVar10 = piRam2013d3f4;
    piRam2013d3f4[(int)piVar19] = 0;
    piVar23 = piRam2013d3fc;
    piVar19 = (int *)((int)piVar19 + 1);
  } while (piVar21 != piVar19);
  uRam2013d400 = 0;
  piRam2013d3fc = (int *)0x0;
  if (piVar23 == (int *)0x0) goto LAB_0c8d4174;
  puVar22 = unaff_r7 + 0x2c8;
  do {
    piVar18 = piVar23 + 2;
    piVar23[2] = puVar22[-7];
    piVar23[3] = puVar22[-6];
    piVar23[4] = puVar22[-5];
    unaff_r7[10] = puVar22;
    FUN_0c15daf8(piVar23 + 5,puVar22 + -4);
    piVar10 = (int *)*piVar18;
    *(char *)(piVar23 + 8) = *(char *)(puVar22 + -1);
    piVar19 = (int *)*piVar23;
    piVar23[1] = (int)piVar10;
    piVar21 = piRam2013d3f8;
    if (piRam2013d3f8 != (int *)0x0) {
      pcVar28 = (char *)((int)piRam2013d3f8 + -1);
      uVar16 = (uint)piRam2013d3f8 & (uint)pcVar28;
      unaff_r7[0xb] = uVar16;
      piVar24 = piRam2013d3f4;
      if (uVar16 != 0) {
        piVar29 = piVar10;
        if (piVar21 <= piVar10) {
          piVar29 = (int *)((int)piVar10 - (int)piVar21 * ((uint)piVar10 / (uint)piVar21));
        }
        piVar17 = (int *)piRam2013d3f4[(int)piVar29];
        if (piVar17 != (int *)0x0) goto LAB_0c8d3e86;
FUN_0c8d7484:
        fVar32 = (float)(uRam2013d400 + 1);
        fVar33 = (float)piVar21 * fRam2013d404;
        if (fVar32 == fVar33 || fVar32 < fVar33 != (NAN(fVar32) || NAN(fVar33))) {
          uVar16 = unaff_r7[0xb];
          goto LAB_0c8d6afa;
        }
LAB_0c8d699c:
        piVar24 = (int *)((int)piVar21 * 2);
        if (piVar21 < (int *)0x3) {
          fVar33 = (float)FPRoundInt(fVar32 / fRam2013d404,0x20,1,0);
          unaff_r5 = (int *)((uint)(0.0 < fVar33) * (int)fVar33);
          if (unaff_r5 < (int *)((int)piVar24 + 1)) {
            unaff_r5 = (int *)((int)piVar24 + 1);
          }
          piVar18 = (int *)((int)unaff_r5 + -1);
          if (((uint)piVar18 & (uint)unaff_r5) == 0) goto LAB_0c8d6e8c;
LAB_0c8d77ce:
          unaff_r5 = (int *)FUN_0c14b6ec(unaff_r5);
          piVar21 = piRam2013d3f8;
LAB_0c8d69d2:
          if (piVar21 < unaff_r5) goto LAB_0c8d6e8c;
          piVar29 = piVar21;
          if (unaff_r5 < piVar21) goto LAB_0c8d69dc;
          goto LAB_0c8d6aea;
        }
        fVar33 = (float)FPRoundInt(fVar32 / fRam2013d404,0x20,1,0);
        piVar18 = (int *)((uint)(0.0 < fVar33) * (int)fVar33);
        if (unaff_r7[0xb] != 0) {
          piVar24 = (int *)((int)piVar24 + 1);
        }
        unaff_r5 = piVar24;
        if (piVar24 < piVar18) {
          unaff_r5 = piVar18;
        }
        if (unaff_r5 != (int *)0x1) {
          piVar18 = (int *)((int)unaff_r5 + -1);
          if (((uint)piVar18 & (uint)unaff_r5) != 0) goto LAB_0c8d77ce;
          goto LAB_0c8d69d2;
        }
        unaff_r5 = (int *)0x2;
LAB_0c8d69dc:
        fVar33 = (float)FPRoundInt((float)uRam2013d400 / fRam2013d404,0x20,1,0);
        piVar24 = (int *)((uint)(0.0 < fVar33) * (int)fVar33);
        piVar10 = unaff_r5;
        if ((piVar21 < (int *)0x3) ||
           (piVar18 = (int *)((int)piVar21 + -1), ((uint)piVar18 & (uint)piVar21) != 0)) {
          piVar24 = (int *)FUN_0c14b6ec();
          if (unaff_r5 < piVar24) {
LAB_0c8d7a2a:
            piVar10 = piVar24;
            piVar29 = piRam2013d3f8;
            if (piVar24 < piVar21) goto LAB_0c8d6a22;
            goto LAB_0c8d6aea;
          }
LAB_0c8d7396:
          piVar24 = piRam2013d3f4;
          if (unaff_r5 != (int *)0x0) goto LAB_0c8d6a22;
          if (piRam2013d3f4 == (int *)0x0) {
            piVar24 = (int *)0x0;
            piRam2013d3f4 = unaff_r5;
          }
          else {
            piRam2013d3f4 = unaff_r5;
            FUN_0c688864(piVar24,(int)piRam2013d3f8 << 2);
            piVar24 = piRam2013d3f4;
          }
          piVar21 = (int *)0x0;
          pcVar28 = (char *)0xffffffff;
          piVar10 = (int *)piVar23[1];
          piRam2013d3f8 = (int *)0x0;
          goto LAB_0c8d73c6;
        }
        if (piVar24 < (int *)0x2) {
          if (piVar24 <= unaff_r5) goto LAB_0c8d7396;
          piVar10 = (int *)0x1;
        }
        else {
          piVar18 = (int *)(0x20 - LZCOUNT((char *)((int)piVar24 + -1)));
          piVar24 = (int *)(1 << ((uint)piVar18 & 0xff));
          if (unaff_r5 < piVar24) goto LAB_0c8d7a2a;
LAB_0c8d6a22:
          cVar30 = (int)(piVar10 + -0x10000000) < 0;
          if ((int *)0x3fffffff < piVar10) goto LAB_0c8d8c1a;
        }
        unaff_r7[0xb] = piVar10;
        piVar24 = (int *)FUN_0c689664((int)piVar10 * 4);
        piVar18 = piRam2013d3f8;
        piVar21 = piRam2013d3f4;
        piVar17 = (int *)unaff_r7[0xb];
        bVar31 = piRam2013d3f4 != (int *)0x0;
        piRam2013d3f4 = piVar24;
        if (bVar31) {
          unaff_r7[0xb] = piVar17;
          FUN_0c688864(piVar21,(int)piVar18 << 2);
          piVar17 = (int *)unaff_r7[0xb];
        }
        pcVar28 = (char *)0x0;
        piRam2013d3f8 = piVar17;
        *piRam2013d3f4 = 0;
        if (piVar17 == (int *)0x1) {
          piVar29 = piRam2013d3f8;
          if (piRam2013d3fc != (int *)0x0) {
            piVar18 = (int *)piRam2013d3fc[1];
LAB_0c8d89aa:
            piVar21 = piRam2013d3fc;
            piRam2013d3f4[(uint)piVar18 & (uint)pcVar28] = 0x2013d3fc;
            uVar16 = (uint)piVar18 & (uint)pcVar28;
            piVar18 = (int *)*piVar21;
            while (piVar10 = piVar18, piVar29 = piRam2013d3f8, piVar10 != (int *)0x0) {
              uVar20 = piVar10[1] & (uint)pcVar28;
              if (uVar16 != uVar20) {
                if (piRam2013d3f4[uVar20] == 0) {
                  piRam2013d3f4[uVar20] = (int)piVar21;
                }
                else {
                  *piVar21 = *piVar10;
                  *piVar10 = *(int *)piRam2013d3f4[uVar20];
                  *(int **)piRam2013d3f4[uVar20] = piVar10;
                  uVar20 = uVar16;
                  piVar10 = piVar21;
                }
              }
              uVar16 = uVar20;
              piVar21 = piVar10;
              piVar18 = (int *)*piVar10;
            }
          }
          goto LAB_0c8d6aea;
        }
        iVar27 = 4;
        do {
          pcVar28 = (char *)((int)piRam2013d3f4 + iVar27);
          pcVar28[0] = '\0';
          piVar21 = piRam2013d3fc;
          pcVar28[1] = '\0';
          pcVar28[2] = '\0';
          pcVar28[3] = '\0';
          iVar27 = iVar27 + 4;
        } while ((int)piVar10 * 4 - iVar27 != 0);
        piVar29 = piRam2013d3f8;
        if (piRam2013d3fc != (int *)0x0) {
          pcVar28 = (char *)((int)piVar17 + -1);
          piVar18 = (int *)piRam2013d3fc[1];
          if (((uint)pcVar28 & (uint)piVar17) == 0) goto LAB_0c8d89aa;
          if (piVar17 <= piVar18) {
            piVar18 = (int *)((int)piVar18 - (int)piVar17 * ((uint)piVar18 / (uint)piVar17));
          }
          piRam2013d3f4[(int)piVar18] = 0x2013d3fc;
LAB_0c8d6a9a:
          do {
            piVar24 = piVar21;
            piVar10 = piVar18;
            piVar21 = (int *)*piVar24;
            while( true ) {
              piVar29 = piRam2013d3f8;
              if (piVar21 == (int *)0x0) goto LAB_0c8d6aea;
              piVar18 = (int *)piVar21[1];
              if (piVar17 <= piVar18) {
                piVar18 = (int *)((int)piVar18 - (int)piVar17 * ((uint)piVar18 / (uint)piVar17));
              }
              if (piVar18 == piVar10) goto LAB_0c8d6a9a;
              if (piRam2013d3f4[(int)piVar18] == 0) break;
              *piVar24 = *piVar21;
              *piVar21 = *(int *)piRam2013d3f4[(int)piVar18];
              *(int **)piRam2013d3f4[(int)piVar18] = piVar21;
              piVar21 = (int *)*piVar24;
            }
            piRam2013d3f4[(int)piVar18] = (int)piVar24;
          } while( true );
        }
        goto LAB_0c8d6aea;
      }
      piVar29 = (int *)((uint)piVar10 & (uint)pcVar28);
      piVar17 = (int *)piRam2013d3f4[(int)piVar29];
      if (piVar17 == (int *)0x0) goto FUN_0c8d7484;
LAB_0c8d3e86:
      piVar17 = (int *)*piVar17;
      if (piVar17 == (int *)0x0) goto FUN_0c8d7484;
      if (unaff_r7[0xb] == 0) {
        do {
          while (piVar10 == (int *)piVar17[1]) {
            if (piVar17[2] == *piVar18) goto LAB_0c8d3f12;
            piVar17 = (int *)*piVar17;
            if (piVar17 == (int *)0x0) goto LAB_0c8d6972;
          }
        } while ((piVar29 == (int *)((uint)pcVar28 & (uint)piVar17[1])) &&
                (piVar17 = (int *)*piVar17, piVar17 != (int *)0x0));
      }
      else {
        while( true ) {
          piVar5 = (int *)piVar17[1];
          if (piVar10 == piVar5) {
            if (*piVar18 != piVar17[2]) goto LAB_0c8d3efc;
            goto LAB_0c8d3f12;
          }
          if (piVar5 < piVar21) break;
          if (piVar29 != (int *)((int)piVar5 - (int)piVar21 * ((uint)piVar5 / (uint)piVar21)))
          goto LAB_0c8d6972;
LAB_0c8d3efc:
          piVar17 = (int *)*piVar17;
          if (piVar17 == (int *)0x0) goto LAB_0c8d6972;
        }
        if (piVar29 == piVar5) goto LAB_0c8d3efc;
      }
LAB_0c8d6972:
      fVar32 = (float)(uRam2013d400 + 1);
      fVar33 = (float)piVar21 * fRam2013d404;
      if (fVar32 != fVar33 && fVar32 < fVar33 == (NAN(fVar32) || NAN(fVar33))) goto LAB_0c8d699c;
      uVar16 = (uint)piVar21 & (uint)pcVar28;
      unaff_r7[0xb] = uVar16;
      goto LAB_0c8d6afa;
    }
    fVar33 = (float)FPRoundInt((float)(uRam2013d400 + 1) / fRam2013d404,0x20,1,0);
    unaff_r5 = (int *)((uint)(0.0 < fVar33) * (int)fVar33);
    if (unaff_r5 < (int *)0x2) {
      piVar18 = (int *)FUN_0c689664(8);
      if (piRam2013d3f4 != (int *)0x0) {
        unaff_r5 = (int *)0x2;
        piVar21 = piRam2013d3f4;
        piRam2013d3f4 = piVar18;
LAB_0c8d6ea6:
        FUN_0c688864(piVar21,(int)piRam2013d3f8 << 2);
        goto LAB_0c8d6eb4;
      }
      unaff_r5 = (int *)0x2;
      piRam2013d3f4 = piVar18;
      *piVar18 = 0;
      piRam2013d3f8 = (int *)0x2;
LAB_0c8d6ec2:
      iVar27 = 4;
      do {
        pcVar28 = (char *)((int)piRam2013d3f4 + iVar27);
        pcVar28[0] = '\0';
        piVar18 = piRam2013d3fc;
        pcVar28[1] = '\0';
        pcVar28[2] = '\0';
        pcVar28[3] = '\0';
        iVar27 = iVar27 + 4;
      } while (iVar27 != (int)unaff_r5 * 4);
      piVar29 = piRam2013d3f8;
      if (piRam2013d3fc != (int *)0x0) {
        pcVar28 = (char *)((int)unaff_r5 + -1);
        piVar21 = (int *)piRam2013d3fc[1];
        if (((uint)pcVar28 & (uint)unaff_r5) == 0) {
LAB_0c8d7b0c:
          piVar18 = piRam2013d3fc;
          piRam2013d3f4[(uint)piVar21 & (uint)pcVar28] = 0x2013d3fc;
          uVar16 = (uint)piVar21 & (uint)pcVar28;
          piVar21 = (int *)*piVar18;
          while (piVar10 = piVar21, piVar29 = piRam2013d3f8, piVar10 != (int *)0x0) {
            uVar20 = piVar10[1] & (uint)pcVar28;
            if (uVar20 != uVar16) {
              if (piRam2013d3f4[uVar20] == 0) {
                piRam2013d3f4[uVar20] = (int)piVar18;
              }
              else {
                *piVar18 = *piVar10;
                *piVar10 = *(int *)piRam2013d3f4[uVar20];
                *(int **)piRam2013d3f4[uVar20] = piVar10;
                piVar10 = piVar18;
                uVar20 = uVar16;
              }
            }
            uVar16 = uVar20;
            piVar18 = piVar10;
            piVar21 = (int *)*piVar10;
          }
        }
        else {
          if (unaff_r5 <= piVar21) {
            piVar21 = (int *)((int)piVar21 - (int)unaff_r5 * ((uint)piVar21 / (uint)unaff_r5));
          }
          piRam2013d3f4[(int)piVar21] = 0x2013d3fc;
          piVar10 = (int *)*piVar18;
          while (piVar24 = piVar10, piVar29 = piRam2013d3f8, piVar24 != (int *)0x0) {
            piVar29 = (int *)piVar24[1];
            if (unaff_r5 <= piVar29) {
              piVar29 = (int *)((int)piVar29 - (int)unaff_r5 * ((uint)piVar29 / (uint)unaff_r5));
            }
            if (piVar29 == piVar21) {
LAB_0c8d6f48:
              piVar10 = (int *)*piVar24;
              piVar21 = piVar29;
              piVar18 = piVar24;
            }
            else {
              if (piRam2013d3f4[(int)piVar29] == 0) {
                piRam2013d3f4[(int)piVar29] = (int)piVar18;
                goto LAB_0c8d6f48;
              }
              *piVar18 = *piVar24;
              *piVar24 = *(int *)piRam2013d3f4[(int)piVar29];
              *(int **)piRam2013d3f4[(int)piVar29] = piVar24;
              piVar10 = (int *)*piVar18;
            }
          }
        }
      }
    }
    else {
      if (unaff_r5 == (int *)0x0) {
        unaff_r5 = (int *)0x1;
      }
      piVar18 = (int *)((int)unaff_r5 + -1);
      if (((uint)piVar18 & (uint)unaff_r5) != 0) goto LAB_0c8d77ce;
LAB_0c8d6e8c:
      cVar30 = (int)(unaff_r5 + -0x10000000) < 0;
      if ((int *)0x3fffffff < unaff_r5) goto LAB_0c8d8c1a;
      piVar18 = (int *)FUN_0c689664((int)unaff_r5 << 2);
      bVar31 = piRam2013d3f4 != (int *)0x0;
      piVar21 = piRam2013d3f4;
      piRam2013d3f4 = piVar18;
      if (bVar31) goto LAB_0c8d6ea6;
LAB_0c8d6eb4:
      piRam2013d3f8 = unaff_r5;
      *piRam2013d3f4 = 0;
      if (unaff_r5 != (int *)0x1) goto LAB_0c8d6ec2;
      piVar29 = piRam2013d3f8;
      if (piRam2013d3fc != (int *)0x0) {
        pcVar28 = (char *)0x0;
        piVar21 = (int *)piRam2013d3fc[1];
        goto LAB_0c8d7b0c;
      }
    }
LAB_0c8d6aea:
    piVar24 = piRam2013d3f4;
    pcVar28 = (char *)((int)piVar29 + -1);
    uVar16 = (uint)pcVar28 & (uint)piVar29;
    piVar10 = (int *)piVar23[1];
    unaff_r7[0xb] = uVar16;
    piVar21 = piVar29;
LAB_0c8d6afa:
    if (uVar16 == 0) {
LAB_0c8d73c6:
      piVar10 = (int *)((uint)piVar10 & (uint)pcVar28);
      unaff_r7[0xb] = 0;
      puVar8 = (undefined4 *)piVar24[(int)piVar10];
      if (puVar8 != (undefined4 *)0x0) goto LAB_0c8d6b16;
LAB_0c8d73d6:
      *piVar23 = (int)piRam2013d3fc;
      piRam2013d3fc = piVar23;
      piRam2013d3f4[(int)piVar10] = 0x2013d3fc;
      piVar18 = piRam2013d3f4;
      if (*piVar23 != 0) {
        piVar10 = *(int **)(*piVar23 + 4);
        if (unaff_r7[0xb] == 0) {
          piVar10 = (int *)((uint)piVar10 & (uint)pcVar28);
        }
        else if (piVar21 <= piVar10) {
          piVar10 = (int *)((int)piVar10 - (int)piVar21 * ((uint)piVar10 / (uint)piVar21));
        }
        piRam2013d3f4[(int)piVar10] = (int)piVar23;
        piVar10 = piVar18;
      }
    }
    else {
      if (piVar21 <= piVar10) {
        piVar10 = (int *)((int)piVar10 - (int)piVar21 * ((uint)piVar10 / (uint)piVar21));
      }
      puVar8 = (undefined4 *)piVar24[(int)piVar10];
      if (puVar8 == (undefined4 *)0x0) goto LAB_0c8d73d6;
LAB_0c8d6b16:
      piVar10 = (int *)*puVar8;
      *piVar23 = (int)piVar10;
      *puVar8 = piVar23;
    }
    uRam2013d400 = uRam2013d400 + 1;
LAB_0c8d3f12:
    if (piVar19 == (int *)0x0) goto LAB_0c8d3f60;
    puVar22 = puVar22 + 7;
    piVar23 = piVar19;
  } while (unaff_r7 + 0x30e != puVar22);
  piVar21 = (int *)*piVar19;
  piVar10 = (int *)(uint)*(byte *)(piVar19 + 5);
  if ((int)piVar10 << 0x1f < 0) goto LAB_0c8d3f48;
  while (FUN_0c688864(piVar19,0x24), piVar19 = piVar21, piVar21 != (int *)0x0) {
    while( true ) {
      piVar21 = (int *)*piVar19;
      piVar10 = (int *)(uint)*(byte *)(piVar19 + 5);
      if (-1 < (int)piVar10 << 0x1f) break;
LAB_0c8d3f48:
      FUN_0c688864(piVar19[7],piVar19[5] & 0xfffffffe);
      FUN_0c688864(piVar19,0x24);
      piVar19 = piVar21;
      if (piVar21 == (int *)0x0) goto LAB_0c8d3f60;
    }
  }
LAB_0c8d3f60:
  if ((undefined4 *)unaff_r7[10] != unaff_r10) goto LAB_0c8d417a;
LAB_0c8d3f68:
  if ((int)((uint)*(byte *)(unaff_r7 + 0x303) << 0x1f) < 0) {
    FUN_0c688864(unaff_r7[0x305],unaff_r7[0x303] & 0xfffffffe);
  }
  if ((int)((uint)*(byte *)(unaff_r7 + 0x2fc) << 0x1f) < 0) {
    FUN_0c688864(unaff_r7[0x2fe],unaff_r7[0x2fc] & 0xfffffffe);
    if ((int)((uint)*(byte *)(unaff_r7 + 0x2f5) << 0x1f) < 0) goto LAB_0c8d844a;
LAB_0c8d3f86:
    if (-1 < (int)((uint)*(byte *)(unaff_r7 + 0x2ee) << 0x1f)) goto LAB_0c8d3f90;
LAB_0c8d8464:
    FUN_0c688864(unaff_r7[0x2f0],unaff_r7[0x2ee] & 0xfffffffe);
    if ((int)((uint)*(byte *)(unaff_r7 + 0x2e7) << 0x1f) < 0) goto LAB_0c8d847e;
LAB_0c8d3f9a:
    if (-1 < (int)((uint)*(byte *)(unaff_r7 + 0x2e0) << 0x1f)) goto LAB_0c8d3fa4;
FUN_0c8d8498:
    FUN_0c688864(unaff_r7[0x2e2],unaff_r7[0x2e0] & 0xfffffffe);
    if ((int)((uint)*(byte *)(unaff_r7 + 0x2d9) << 0x1f) < 0) goto LAB_0c8d84b2;
LAB_0c8d3fae:
    if (-1 < (int)((uint)*(byte *)(unaff_r7 + 0x2d2) << 0x1f)) goto LAB_0c8d3fb8;
LAB_0c8d84cc:
    FUN_0c688864(unaff_r7[0x2d4],unaff_r7[0x2d2] & 0xfffffffe);
    if ((int)((uint)*(byte *)(unaff_r7 + 0x2cb) << 0x1f) < 0) goto LAB_0c8d84e6;
LAB_0c8d3fc2:
    bVar1 = *(byte *)(unaff_r7 + 0x2c4);
  }
  else {
    if (-1 < (int)((uint)*(byte *)(unaff_r7 + 0x2f5) << 0x1f)) goto LAB_0c8d3f86;
LAB_0c8d844a:
    FUN_0c688864(unaff_r7[0x2f7],unaff_r7[0x2f5] & 0xfffffffe);
    if ((int)((uint)*(byte *)(unaff_r7 + 0x2ee) << 0x1f) < 0) goto LAB_0c8d8464;
LAB_0c8d3f90:
    if (-1 < (int)((uint)*(byte *)(unaff_r7 + 0x2e7) << 0x1f)) goto LAB_0c8d3f9a;
LAB_0c8d847e:
    FUN_0c688864(unaff_r7[0x2e9],unaff_r7[0x2e7] & 0xfffffffe);
    if ((int)((uint)*(byte *)(unaff_r7 + 0x2e0) << 0x1f) < 0) goto FUN_0c8d8498;
LAB_0c8d3fa4:
    if (-1 < (int)((uint)*(byte *)(unaff_r7 + 0x2d9) << 0x1f)) goto LAB_0c8d3fae;
LAB_0c8d84b2:
    FUN_0c688864(unaff_r7[0x2db],unaff_r7[0x2d9] & 0xfffffffe);
    if ((int)((uint)*(byte *)(unaff_r7 + 0x2d2) << 0x1f) < 0) goto LAB_0c8d84cc;
LAB_0c8d3fb8:
    if (-1 < (int)((uint)*(byte *)(unaff_r7 + 0x2cb) << 0x1f)) goto LAB_0c8d3fc2;
LAB_0c8d84e6:
    FUN_0c688864(unaff_r7[0x2cd],unaff_r7[0x2cb] & 0xfffffffe);
    bVar1 = *(byte *)(unaff_r7 + 0x2c4);
  }
  if ((int)((uint)bVar1 << 0x1f) < 0) {
    FUN_0c688864(unaff_r7[0x2c6],unaff_r7[0x2c4] & 0xfffffffe);
  }
  uVar4 = uRam2cdb3964;
  uVar11 = uRam2cdb3960;
  uVar25 = uRam2cdb395c;
  unaff_r7[0x286] = uRam2cdb3958;
  unaff_r7[0x287] = uVar25;
  unaff_r7[0x288] = uVar11;
  unaff_r7[0x289] = uVar4;
  uVar4 = uRam2cdb3974;
  uVar11 = uRam2cdb3970;
  uVar25 = uRam2cdb396c;
  unaff_r7[0x28a] = uRam2cdb3968;
  unaff_r7[0x28b] = uVar25;
  unaff_r7[0x28c] = uVar11;
  unaff_r7[0x28d] = uVar4;
  uVar4 = uRam2cdb3984;
  uVar11 = uRam2cdb3980;
  uVar25 = uRam2cdb397c;
  unaff_r7[0x28e] = uRam2cdb3978;
  unaff_r7[0x28f] = uVar25;
  unaff_r7[0x290] = uVar11;
  unaff_r7[0x291] = uVar4;
  uVar25 = uRam2cdb398c;
  piVar21 = (int *)0x2013d3e0;
  unaff_r7[0x292] = uRam2cdb3988;
  unaff_r7[0x293] = uVar25;
  piVar19 = piRam2013d3e4;
  if (piRam2013d3e4 == (int *)0x0) {
LAB_0c8d42c4:
    unaff_r7[10] = unaff_r7 + 0x286;
LAB_0c8d42ca:
    iVar27 = unaff_r7[10] + 8;
    do {
      while( true ) {
        piVar19 = piRam2013d3e4;
        unaff_r5 = (int *)(uint)*(ushort *)(iVar27 + -8);
        unaff_r7[0xb] = iVar27;
        if (piVar19 == (int *)0x0) break;
        pcVar28 = (char *)((int)piVar19 + -1);
        if (((uint)piVar19 & (uint)pcVar28) == 0) {
          piVar18 = (int *)((uint)unaff_r5 & (uint)pcVar28);
        }
        else {
          piVar18 = unaff_r5;
          if (piVar19 <= unaff_r5) {
            piVar18 = (int *)((int)unaff_r5 - (int)piVar19 * ((uint)unaff_r5 / (uint)piVar19));
          }
        }
        iVar26 = (int)piVar18 << 2;
        if (((int *)piRam2013d3e0[(int)piVar18] == (int *)0x0) ||
           (piVar10 = *(int **)piRam2013d3e0[(int)piVar18], piVar10 == (int *)0x0))
        goto LAB_0c8d4b9c;
        if (((uint)piVar19 & (uint)pcVar28) == 0) {
          do {
            while (unaff_r5 == (int *)piVar10[1]) {
              if ((int *)(uint)*(ushort *)(piVar10 + 2) == unaff_r5) goto LAB_0c8d433a;
              piVar10 = (int *)*piVar10;
              if (piVar10 == (int *)0x0) goto LAB_0c8d4b9c;
            }
          } while ((piVar18 == (int *)((uint)pcVar28 & (uint)piVar10[1])) &&
                  (piVar10 = (int *)*piVar10, piVar10 != (int *)0x0));
          goto LAB_0c8d4b9c;
        }
LAB_0c8d432e:
        piVar23 = (int *)piVar10[1];
        if (unaff_r5 != piVar23) {
          if (piVar19 <= piVar23) goto code_r0x0c8d4318;
          if (piVar18 == piVar23) goto LAB_0c8d4326;
          goto LAB_0c8d4b9c;
        }
        if ((int *)(uint)*(ushort *)(piVar10 + 2) != unaff_r5) goto LAB_0c8d4326;
LAB_0c8d433a:
        iVar27 = iVar27 + 8;
        if ((undefined4 *)unaff_r7[0xb] == unaff_r7 + 0x294) goto LAB_0c8d4348;
      }
      iVar26 = 0;
LAB_0c8d4b9c:
      unaff_r7[10] = piVar19;
      piVar23 = (int *)FUN_0c689664(0x10);
      piVar19 = (int *)unaff_r7[10];
      if (piVar23 + 2 != (int *)0x0) {
        iVar9 = *(int *)(iVar27 + -4);
        piVar23[2] = *(int *)(iVar27 + -8);
        piVar23[3] = iVar9;
      }
      fVar33 = fRam2013d3f0;
      piVar10 = (int *)(uRam2013d3ec + 1);
      fVar34 = (float)piVar10;
      fVar32 = (float)piVar19 * fRam2013d3f0;
      *piVar23 = 0;
      piVar23[1] = (int)unaff_r5;
      if (fVar34 == fVar32 || fVar34 < fVar32 != (NAN(fVar34) || NAN(fVar32))) {
        piVar18 = piRam2013d3e0;
        if (piVar19 == (int *)0x0) {
          piVar18 = (int *)0x1;
          goto LAB_0c8d5746;
        }
LAB_0c8d4bea:
        piVar10 = *(int **)((int)piVar18 + iVar26);
        if (piVar10 != (int *)0x0) goto LAB_0c8d4bf2;
LAB_0c8d5840:
        piVar10 = piVar23;
        *piVar23 = (int)piRam2013d3e8;
        piRam2013d3e8 = piVar10;
        pcVar28 = (char *)((int)piVar18 + iVar26);
        pcVar28[0] = -0x18;
        pcVar28[1] = -0x2d;
        pcVar28[2] = '\x13';
        pcVar28[3] = ' ';
        if (*piVar23 != 0) {
          piVar18 = *(int **)(*piVar23 + 4);
          if (((uint)piVar19 & (uint)((int)piVar19 + -1)) == 0) {
            piVar18 = (int *)((uint)piVar18 & (uint)((int)piVar19 + -1));
          }
          else if (piVar19 <= piVar18) {
            piVar18 = (int *)((int)piVar18 - (int)piVar19 * ((uint)piVar18 / (uint)piVar19));
          }
          piRam2013d3e0[(int)piVar18] = (int)piVar23;
        }
      }
      else {
        piVar18 = (int *)((int)piVar19 * 2);
        if (piVar19 < (int *)0x3) {
          piVar18 = (int *)((int)piVar18 + 1);
        }
        else {
          piVar10 = (int *)((int)piVar19 + -1);
          if (((uint)piVar19 & (uint)piVar10) != 0) {
            piVar18 = (int *)((int)piVar18 + 1);
          }
        }
LAB_0c8d5746:
        fVar33 = (float)FPRoundInt(fVar34 / fVar33,0x20,1,0);
        piVar19 = (int *)((uint)(0.0 < fVar33) * (int)fVar33);
        if (piVar19 < piVar18) {
          piVar19 = piVar18;
        }
        if (piVar19 == (int *)0x1) {
          if ((int *)0x1 < piRam2013d3e4) {
            piVar19 = (int *)0x2;
            goto LAB_0c8d5cd0;
          }
          piVar18 = (int *)FUN_0c689664(8);
          if (piRam2013d3e0 != (int *)0x0) {
            piVar19 = (int *)0x2;
            piVar10 = piRam2013d3e0;
            piRam2013d3e0 = piVar18;
LAB_0c8d578a:
            FUN_0c688864(piVar10,(int)piRam2013d3e4 << 2);
            goto LAB_0c8d5794;
          }
          piVar19 = (int *)0x2;
          piRam2013d3e0 = piVar18;
          *piVar18 = 0;
          piRam2013d3e4 = (int *)0x2;
LAB_0c8d57a0:
          iVar26 = 4;
          do {
            pcVar28 = (char *)((int)piRam2013d3e0 + iVar26);
            pcVar28[0] = '\0';
            piVar18 = piRam2013d3e8;
            pcVar28[1] = '\0';
            pcVar28[2] = '\0';
            pcVar28[3] = '\0';
            iVar26 = iVar26 + 4;
          } while (iVar26 != (int)piVar19 * 4);
          if (piRam2013d3e8 != (int *)0x0) {
            pcVar28 = (char *)((int)piVar19 + -1);
            piVar10 = (int *)piRam2013d3e8[1];
            if (((uint)pcVar28 & (uint)piVar19) == 0) goto LAB_0c8d63be;
            if (piVar19 <= piVar10) {
              piVar10 = (int *)((int)piVar10 - (int)piVar19 * ((uint)piVar10 / (uint)piVar19));
            }
            piRam2013d3e0[(int)piVar10] = 0x2013d3e8;
            piVar24 = (int *)*piVar18;
            if (piVar24 == (int *)0x0) goto LAB_0c8d581e;
            do {
              piVar29 = (int *)piVar24[1];
              if (piVar19 <= piVar29) {
                piVar29 = (int *)((int)piVar29 - (int)piVar19 * ((uint)piVar29 / (uint)piVar19));
              }
              if (piVar29 == piVar10) {
LAB_0c8d5814:
                piVar17 = (int *)*piVar24;
                piVar18 = piVar24;
                piVar10 = piVar29;
              }
              else {
                if (piRam2013d3e0[(int)piVar29] == 0) {
                  piRam2013d3e0[(int)piVar29] = (int)piVar18;
                  goto LAB_0c8d5814;
                }
                *piVar18 = *piVar24;
                *piVar24 = *(int *)piRam2013d3e0[(int)piVar29];
                *(int **)piRam2013d3e0[(int)piVar29] = piVar24;
                piVar17 = (int *)*piVar18;
              }
              piVar24 = piVar17;
            } while (piVar24 != (int *)0x0);
          }
        }
        else {
          if (((uint)((int)piVar19 + -1) & (uint)piVar19) != 0) {
            piVar19 = (int *)FUN_0c14b6ec(piVar19);
          }
          if (piRam2013d3e4 < piVar19) {
            cVar30 = (int)(piVar19 + -0x10000000) < 0;
            piVar18 = piRam2013d3e4;
            if ((int *)0x3fffffff < piVar19) goto LAB_0c8d8c1a;
            piVar18 = (int *)FUN_0c689664((int)piVar19 << 2);
            bVar31 = piRam2013d3e0 != (int *)0x0;
            piVar10 = piRam2013d3e0;
            piRam2013d3e0 = piVar18;
            if (bVar31) goto LAB_0c8d578a;
LAB_0c8d5794:
            piRam2013d3e4 = piVar19;
            *piRam2013d3e0 = 0;
            if (piVar19 != (int *)0x1) goto LAB_0c8d57a0;
            if (piRam2013d3e8 != (int *)0x0) {
              pcVar28 = (char *)0x0;
              piVar10 = (int *)piRam2013d3e8[1];
LAB_0c8d63be:
              piVar19 = piRam2013d3e8;
              piRam2013d3e0[(uint)pcVar28 & (uint)piVar10] = 0x2013d3e8;
              uVar16 = (uint)pcVar28 & (uint)piVar10;
              piVar18 = (int *)*piVar19;
              while (piVar10 = piVar18, piVar10 != (int *)0x0) {
                uVar20 = piVar10[1] & (uint)pcVar28;
                if (uVar16 != uVar20) {
                  if (piRam2013d3e0[uVar20] == 0) {
                    piRam2013d3e0[uVar20] = (int)piVar19;
                  }
                  else {
                    *piVar19 = *piVar10;
                    *piVar10 = *(int *)piRam2013d3e0[uVar20];
                    *(int **)piRam2013d3e0[uVar20] = piVar10;
                    piVar10 = piVar19;
                    uVar20 = uVar16;
                  }
                }
                uVar16 = uVar20;
                piVar19 = piVar10;
                piVar18 = (int *)*piVar10;
              }
            }
            goto LAB_0c8d581e;
          }
LAB_0c8d5cd0:
          piVar10 = piVar19;
          if (piVar10 < piRam2013d3e4) {
            fVar33 = (float)FPRoundInt((float)uRam2013d3ec / fRam2013d3f0,0x20,1,0);
            piVar19 = (int *)((uint)(0.0 < fVar33) * (int)fVar33);
            if ((piRam2013d3e4 < (int *)0x3) ||
               (((uint)((int)piRam2013d3e4 + -1) & (uint)piRam2013d3e4) != 0)) {
              unaff_r7[10] = piRam2013d3e4;
              piVar19 = (int *)FUN_0c14b6ec();
              piVar18 = (int *)unaff_r7[10];
              if (piVar10 < piVar19) {
LAB_0c8d5de6:
                piVar10 = piVar19;
                if (piVar18 <= piVar19) goto LAB_0c8d581e;
              }
              else {
LAB_0c8d6704:
                piVar19 = piRam2013d3e0;
                if (piVar10 == (int *)0x0) {
                  if (piRam2013d3e0 == (int *)0x0) {
                    piVar18 = (int *)0x0;
                    piRam2013d3e0 = piVar10;
                  }
                  else {
                    piRam2013d3e0 = piVar10;
                    FUN_0c688864(piVar19,(int)piRam2013d3e4 << 2);
                    piVar18 = piRam2013d3e0;
                  }
                  piVar19 = (int *)0x0;
                  iVar26 = (int)unaff_r5 << 2;
                  piRam2013d3e4 = (int *)0x0;
                  goto LAB_0c8d4bea;
                }
              }
LAB_0c8d5d16:
              cVar30 = (int)(piVar10 + -0x10000000) < 0;
              if ((int *)0x3fffffff < piVar10) goto LAB_0c8d8c1a;
            }
            else {
              piVar18 = piRam2013d3e4;
              if ((int *)0x1 < piVar19) {
                piVar19 = (int *)(1 << (0x20U - LZCOUNT((char *)((int)piVar19 + -1)) & 0xff));
                if (piVar10 < piVar19) goto LAB_0c8d5de6;
                goto LAB_0c8d5d16;
              }
              if (piVar19 < piVar10 || (int)piVar19 - (int)piVar10 == 0) goto LAB_0c8d6704;
              piVar10 = (int *)0x1;
            }
            unaff_r7[10] = piVar10;
            piVar24 = (int *)FUN_0c689664((int)piVar10 * 4);
            piVar18 = piRam2013d3e4;
            piVar19 = piRam2013d3e0;
            piVar29 = (int *)unaff_r7[10];
            bVar31 = piRam2013d3e0 != (int *)0x0;
            piRam2013d3e0 = piVar24;
            if (bVar31) {
              unaff_r7[10] = piVar29;
              FUN_0c688864(piVar19,(int)piVar18 << 2);
              piVar29 = (int *)unaff_r7[10];
            }
            piRam2013d3e4 = piVar29;
            *piRam2013d3e0 = 0;
            piVar19 = piRam2013d3e8;
            if (piVar29 == (int *)0x1) {
              unaff_r7[10] = piRam2013d3e8;
              if (piVar19 != (int *)0x0) {
                pcVar28 = (char *)0x0;
                piVar19 = (int *)piVar19[1];
LAB_0c8d87c0:
                piRam2013d3e0[(uint)pcVar28 & (uint)piVar19] = 0x2013d3e8;
                piVar18 = *(int **)unaff_r7[10];
                if (piVar18 != (int *)0x0) {
                  uVar16 = (uint)pcVar28 & (uint)piVar19;
                  piVar19 = (int *)unaff_r7[10];
                  do {
                    uVar20 = (uint)pcVar28 & piVar18[1];
                    piVar10 = piVar18;
                    if (uVar20 != uVar16) {
                      if (piRam2013d3e0[uVar20] == 0) {
                        piRam2013d3e0[uVar20] = (int)piVar19;
                      }
                      else {
                        *piVar19 = *piVar18;
                        *piVar18 = *(int *)piRam2013d3e0[uVar20];
                        *(int **)piRam2013d3e0[uVar20] = piVar18;
                        uVar20 = uVar16;
                        piVar10 = piVar19;
                      }
                    }
                    piVar18 = (int *)*piVar10;
                    uVar16 = uVar20;
                    piVar19 = piVar10;
                  } while (piVar18 != (int *)0x0);
                }
              }
            }
            else {
              iVar26 = 4;
              do {
                pcVar28 = (char *)((int)piRam2013d3e0 + iVar26);
                pcVar28[0] = '\0';
                piVar19 = piRam2013d3e8;
                pcVar28[1] = '\0';
                pcVar28[2] = '\0';
                pcVar28[3] = '\0';
                iVar26 = iVar26 + 4;
              } while ((int)piVar10 * 4 - iVar26 != 0);
              unaff_r7[10] = piRam2013d3e8;
              if (piVar19 != (int *)0x0) {
                pcVar28 = (char *)((int)piVar29 + -1);
                piVar19 = (int *)piVar19[1];
                if (((uint)pcVar28 & (uint)piVar29) == 0) goto LAB_0c8d87c0;
                if (piVar29 <= piVar19) {
                  piVar19 = (int *)((int)piVar19 - (int)piVar29 * ((uint)piVar19 / (uint)piVar29));
                }
                piRam2013d3e0[(int)piVar19] = 0x2013d3e8;
                piVar18 = (int *)unaff_r7[10];
                while (piVar18 = (int *)*piVar18, piVar18 != (int *)0x0) {
                  while( true ) {
                    piVar10 = (int *)piVar18[1];
                    if (piVar29 <= piVar10) {
                      piVar10 = (int *)((int)piVar10 -
                                       (int)piVar29 * ((uint)piVar10 / (uint)piVar29));
                    }
                    if (piVar10 == piVar19) goto LAB_0c8d8648;
                    if (piRam2013d3e0[(int)piVar10] == 0) break;
                    piVar24 = (int *)unaff_r7[10];
                    *piVar24 = *piVar18;
                    *piVar18 = *(int *)piRam2013d3e0[(int)piVar10];
                    *(int **)piRam2013d3e0[(int)piVar10] = piVar18;
                    piVar18 = (int *)*piVar24;
                    if (piVar18 == (int *)0x0) goto LAB_0c8d581e;
                  }
                  piRam2013d3e0[(int)piVar10] = unaff_r7[10];
LAB_0c8d8648:
                  unaff_r7[10] = piVar18;
                  piVar19 = piVar10;
                }
              }
            }
          }
        }
LAB_0c8d581e:
        piVar18 = piRam2013d3e0;
        piVar19 = piRam2013d3e4;
        if (((uint)((int)piRam2013d3e4 + -1) & (uint)piRam2013d3e4) == 0) {
          unaff_r5 = (int *)((uint)unaff_r5 & (uint)((int)piRam2013d3e4 + -1));
LAB_0c8d5a48:
          iVar26 = (int)unaff_r5 << 2;
          goto LAB_0c8d4bea;
        }
        if (unaff_r5 < piRam2013d3e4) goto LAB_0c8d5a48;
        iVar9 = (int)unaff_r5 - (int)piRam2013d3e4 * ((uint)unaff_r5 / (uint)piRam2013d3e4);
        iVar26 = iVar9 * 4;
        piVar10 = (int *)piRam2013d3e0[iVar9];
        if (piVar10 == (int *)0x0) goto LAB_0c8d5840;
LAB_0c8d4bf2:
        *piVar23 = *piVar10;
        *piVar10 = (int)piVar23;
      }
      uRam2013d3ec = uRam2013d3ec + 1;
      iVar27 = iVar27 + 8;
    } while ((undefined4 *)unaff_r7[0xb] != unaff_r7 + 0x294);
LAB_0c8d4348:
    unaff_r7[6] = unaff_r7 + 0x294;
  }
  else {
    piVar18 = (int *)0x0;
    do {
      piRam2013d3e0[(int)piVar18] = 0;
      piVar23 = piRam2013d3e8;
      piVar18 = (int *)((int)piVar18 + 1);
    } while (piVar19 != piVar18);
    uRam2013d3ec = 0;
    piRam2013d3e8 = (int *)0x0;
    if (piVar23 == (int *)0x0) goto LAB_0c8d42c4;
    puVar22 = unaff_r7 + 0x288;
    do {
      uVar2 = *(ushort *)(puVar22 + -2);
      iVar27 = puVar22[-1];
      *(ushort *)(piVar23 + 2) = uVar2;
      piVar23[3] = iVar27;
      piVar10 = (int *)(uint)uVar2;
      piVar19 = (int *)*piVar23;
      piVar23[1] = (int)piVar10;
      unaff_r5 = piRam2013d3e4;
      unaff_r7[10] = puVar22;
      if (unaff_r5 != (int *)0x0) {
        pcVar28 = (char *)((int)unaff_r5 + -1);
        unaff_r7[0xb] = (uint)unaff_r5 & (uint)pcVar28;
        piVar18 = piRam2013d3e0;
        if (((uint)unaff_r5 & (uint)pcVar28) != 0) {
          piVar24 = piVar10;
          if (unaff_r5 <= piVar10) {
            piVar24 = (int *)((int)piVar10 - (int)unaff_r5 * ((uint)piVar10 / (uint)unaff_r5));
          }
          piVar29 = (int *)piRam2013d3e0[(int)piVar24];
          if (piVar29 != (int *)0x0) goto LAB_0c8d405a;
LAB_0c8d76b2:
          fVar33 = (float)(uRam2013d3ec + 1);
          if (-1 < (int)((uint)((float)unaff_r5 * fRam2013d3f0 < fVar33) << 0x1f)) {
            uVar16 = unaff_r7[0xb];
            goto LAB_0c8d6918;
          }
LAB_0c8d67ca:
          piVar24 = (int *)((int)unaff_r5 * 2);
          if (unaff_r5 < (int *)0x3) {
            fVar33 = (float)FPRoundInt(fVar33 / fRam2013d3f0,0x20,1,0);
            piVar29 = (int *)((uint)(0.0 < fVar33) * (int)fVar33);
            if (piVar29 < (int *)((int)piVar24 + 1)) {
              piVar29 = (int *)((int)piVar24 + 1);
            }
            piVar18 = (int *)((int)piVar29 + -1);
            if (((uint)piVar18 & (uint)piVar29) == 0) goto LAB_0c8d6d9a;
LAB_0c8d779e:
            piVar29 = (int *)FUN_0c14b6ec(piVar29);
            unaff_r5 = piRam2013d3e4;
LAB_0c8d6808:
            if (unaff_r5 < piVar29) goto LAB_0c8d6d9a;
            piVar24 = unaff_r5;
            piVar10 = piVar29;
            if (piVar29 < unaff_r5) goto LAB_0c8d6810;
            goto LAB_0c8d6908;
          }
          fVar33 = (float)FPRoundInt(fVar33 / fRam2013d3f0,0x20,1,0);
          piVar18 = (int *)((uint)(0.0 < fVar33) * (int)fVar33);
          if (unaff_r7[0xb] != 0) {
            piVar24 = (int *)((int)piVar24 + 1);
          }
          piVar29 = piVar24;
          if (piVar24 < piVar18) {
            piVar29 = piVar18;
          }
          if (piVar29 != (int *)0x1) {
            piVar18 = (int *)((int)piVar29 + -1);
            if (((uint)piVar18 & (uint)piVar29) != 0) goto LAB_0c8d779e;
            goto LAB_0c8d6808;
          }
          piVar10 = (int *)0x2;
LAB_0c8d6810:
          fVar33 = (float)FPRoundInt((float)uRam2013d3ec / fRam2013d3f0,0x20,1,0);
          piVar24 = (int *)((uint)(0.0 < fVar33) * (int)fVar33);
          if ((unaff_r5 < (int *)0x3) ||
             (piVar18 = (int *)((int)unaff_r5 + -1), ((uint)piVar18 & (uint)unaff_r5) != 0)) {
            piVar29 = (int *)FUN_0c14b6ec();
            if (piVar10 < piVar29) {
LAB_0c8d7a14:
              piVar10 = piVar29;
              piVar24 = piRam2013d3e4;
              if (piVar29 < unaff_r5) goto LAB_0c8d6856;
              goto LAB_0c8d6908;
            }
LAB_0c8d7200:
            piVar24 = piRam2013d3e0;
            if (piVar10 != (int *)0x0) goto LAB_0c8d6856;
            if (piRam2013d3e0 == (int *)0x0) {
              piVar18 = (int *)0x0;
              piRam2013d3e0 = piVar10;
            }
            else {
              piRam2013d3e0 = piVar10;
              FUN_0c688864(piVar24,(int)piRam2013d3e4 << 2);
              piVar18 = piRam2013d3e0;
            }
            unaff_r5 = (int *)0x0;
            pcVar28 = (char *)0xffffffff;
            piVar10 = (int *)piVar23[1];
            piRam2013d3e4 = (int *)0x0;
            goto LAB_0c8d722c;
          }
          if (piVar24 < (int *)0x2) {
            if (piVar24 <= piVar10) goto LAB_0c8d7200;
            piVar10 = (int *)0x1;
          }
          else {
            piVar18 = (int *)(0x20 - LZCOUNT((char *)((int)piVar24 + -1)));
            piVar29 = (int *)(1 << ((uint)piVar18 & 0xff));
            if (piVar10 < piVar29) goto LAB_0c8d7a14;
LAB_0c8d6856:
            cVar30 = (int)(piVar10 + -0x10000000) < 0;
            if ((int *)0x3fffffff < piVar10) goto LAB_0c8d8c1a;
          }
          unaff_r7[0xb] = piVar10;
          piVar29 = (int *)FUN_0c689664((int)piVar10 * 4);
          piVar24 = piRam2013d3e4;
          piVar18 = piRam2013d3e0;
          piVar17 = (int *)unaff_r7[0xb];
          bVar31 = piRam2013d3e0 != (int *)0x0;
          piRam2013d3e0 = piVar29;
          if (bVar31) {
            unaff_r7[0xb] = piVar17;
            FUN_0c688864(piVar18,(int)piVar24 << 2);
            piVar17 = (int *)unaff_r7[0xb];
          }
          pcVar28 = (char *)0x0;
          piRam2013d3e4 = piVar17;
          *piRam2013d3e0 = 0;
          if (piVar17 == (int *)0x1) {
            piVar24 = piRam2013d3e4;
            if (piRam2013d3e8 != (int *)0x0) {
              piVar10 = (int *)piRam2013d3e8[1];
LAB_0c8d8a18:
              piVar18 = piRam2013d3e8;
              piRam2013d3e0[(uint)piVar10 & (uint)pcVar28] = 0x2013d3e8;
              uVar16 = (uint)piVar10 & (uint)pcVar28;
              piVar10 = (int *)*piVar18;
              while (piVar29 = piVar10, piVar24 = piRam2013d3e4, piVar29 != (int *)0x0) {
                uVar20 = piVar29[1] & (uint)pcVar28;
                if (uVar16 != uVar20) {
                  if (piRam2013d3e0[uVar20] == 0) {
                    piRam2013d3e0[uVar20] = (int)piVar18;
                  }
                  else {
                    *piVar18 = *piVar29;
                    *piVar29 = *(int *)piRam2013d3e0[uVar20];
                    *(int **)piRam2013d3e0[uVar20] = piVar29;
                    piVar29 = piVar18;
                    uVar20 = uVar16;
                  }
                }
                uVar16 = uVar20;
                piVar18 = piVar29;
                piVar10 = (int *)*piVar29;
              }
            }
            goto LAB_0c8d6908;
          }
          iVar27 = 4;
          do {
            pcVar28 = (char *)((int)piRam2013d3e0 + iVar27);
            pcVar28[0] = '\0';
            piVar18 = piRam2013d3e8;
            pcVar28[1] = '\0';
            pcVar28[2] = '\0';
            pcVar28[3] = '\0';
            iVar27 = iVar27 + 4;
          } while ((int)piVar10 * 4 - iVar27 != 0);
          piVar24 = piRam2013d3e4;
          if (piRam2013d3e8 != (int *)0x0) {
            pcVar28 = (char *)((int)piVar17 + -1);
            piVar10 = (int *)piRam2013d3e8[1];
            if (((uint)pcVar28 & (uint)piVar17) == 0) goto LAB_0c8d8a18;
            if (piVar17 <= piVar10) {
              piVar10 = (int *)((int)piVar10 - (int)piVar17 * ((uint)piVar10 / (uint)piVar17));
            }
            piRam2013d3e0[(int)piVar10] = 0x2013d3e8;
LAB_0c8d68c0:
            do {
              piVar5 = piVar10;
              piVar29 = piVar18;
              piVar18 = (int *)*piVar29;
              while( true ) {
                piVar24 = piRam2013d3e4;
                if (piVar18 == (int *)0x0) goto LAB_0c8d6908;
                piVar10 = (int *)piVar18[1];
                if (piVar17 <= piVar10) {
                  piVar10 = (int *)((int)piVar10 - (int)piVar17 * ((uint)piVar10 / (uint)piVar17));
                }
                if (piVar10 == piVar5) goto LAB_0c8d68c0;
                if (piRam2013d3e0[(int)piVar10] == 0) break;
                *piVar29 = *piVar18;
                *piVar18 = *(int *)piRam2013d3e0[(int)piVar10];
                *(int **)piRam2013d3e0[(int)piVar10] = piVar18;
                piVar18 = (int *)*piVar29;
              }
              piRam2013d3e0[(int)piVar10] = (int)piVar29;
            } while( true );
          }
          goto LAB_0c8d6908;
        }
        piVar24 = (int *)((uint)piVar10 & (uint)pcVar28);
        piVar29 = (int *)piRam2013d3e0[(int)piVar24];
        if (piVar29 == (int *)0x0) goto LAB_0c8d76b2;
LAB_0c8d405a:
        piVar29 = (int *)*piVar29;
        if (piVar29 == (int *)0x0) goto LAB_0c8d76b2;
        if (unaff_r7[0xb] == 0) {
          do {
            while (piVar10 == (int *)piVar29[1]) {
              if ((short)piVar29[2] == (short)piVar23[2]) goto LAB_0c8d4098;
              piVar29 = (int *)*piVar29;
              if (piVar29 == (int *)0x0) goto LAB_0c8d67a2;
            }
          } while ((piVar24 == (int *)((uint)pcVar28 & (uint)piVar29[1])) &&
                  (piVar29 = (int *)*piVar29, piVar29 != (int *)0x0));
        }
        else {
          while( true ) {
            piVar17 = (int *)piVar29[1];
            if (piVar10 == piVar17) {
              if ((short)piVar23[2] != (short)piVar29[2]) goto LAB_0c8d4080;
              goto LAB_0c8d4098;
            }
            if (piVar17 < unaff_r5) break;
            if (piVar24 != (int *)((int)piVar17 - (int)unaff_r5 * ((uint)piVar17 / (uint)unaff_r5)))
            goto LAB_0c8d67a2;
LAB_0c8d4080:
            piVar29 = (int *)*piVar29;
            if (piVar29 == (int *)0x0) goto LAB_0c8d67a2;
          }
          if (piVar24 == piVar17) goto LAB_0c8d4080;
        }
LAB_0c8d67a2:
        fVar33 = (float)(uRam2013d3ec + 1);
        fVar32 = (float)unaff_r5 * fRam2013d3f0;
        if (fVar33 != fVar32 && fVar33 < fVar32 == (NAN(fVar33) || NAN(fVar32))) goto LAB_0c8d67ca;
        uVar16 = (uint)unaff_r5 & (uint)pcVar28;
        unaff_r7[0xb] = uVar16;
        goto LAB_0c8d6918;
      }
      fVar33 = (float)FPRoundInt((float)(uRam2013d3ec + 1) / fRam2013d3f0,0x20,1,0);
      piVar29 = (int *)((uint)(0.0 < fVar33) * (int)fVar33);
      if (piVar29 < (int *)0x2) {
        piVar18 = (int *)FUN_0c689664(8);
        if (piRam2013d3e0 != (int *)0x0) {
          piVar29 = (int *)0x2;
          piVar10 = piRam2013d3e0;
          piRam2013d3e0 = piVar18;
LAB_0c8d6db2:
          FUN_0c688864(piVar10,(int)piRam2013d3e4 << 2);
          goto LAB_0c8d6dbc;
        }
        piRam2013d3e0 = piVar18;
        *piVar18 = 0;
        piVar29 = (int *)0x2;
        piRam2013d3e4 = (int *)0x2;
LAB_0c8d6dcc:
        iVar27 = 4;
        do {
          pcVar28 = (char *)((int)piRam2013d3e0 + iVar27);
          pcVar28[0] = '\0';
          piVar18 = piRam2013d3e8;
          pcVar28[1] = '\0';
          pcVar28[2] = '\0';
          pcVar28[3] = '\0';
          iVar27 = iVar27 + 4;
        } while (iVar27 != (int)piVar29 * 4);
        piVar24 = piRam2013d3e4;
        if (piRam2013d3e8 != (int *)0x0) {
          pcVar28 = (char *)((int)piVar29 + -1);
          piVar10 = (int *)piRam2013d3e8[1];
          if (((uint)pcVar28 & (uint)piVar29) == 0) goto LAB_0c8d7b74;
          if (piVar29 <= piVar10) {
            piVar10 = (int *)((int)piVar10 - (int)piVar29 * ((uint)piVar10 / (uint)piVar29));
          }
          piRam2013d3e0[(int)piVar10] = 0x2013d3e8;
          piVar24 = (int *)*piVar18;
          while (piVar17 = piVar24, piVar24 = piRam2013d3e4, piVar17 != (int *)0x0) {
            while( true ) {
              piVar5 = (int *)piVar17[1];
              if (piVar29 <= piVar5) {
                piVar5 = (int *)((int)piVar5 - (int)piVar29 * ((uint)piVar5 / (uint)piVar29));
              }
              if (piVar5 == piVar10) goto LAB_0c8d6e4c;
              if (piRam2013d3e0[(int)piVar5] == 0) break;
              *piVar18 = *piVar17;
              *piVar17 = *(int *)piRam2013d3e0[(int)piVar5];
              *(int **)piRam2013d3e0[(int)piVar5] = piVar17;
              piVar17 = (int *)*piVar18;
              piVar24 = piRam2013d3e4;
              if (piVar17 == (int *)0x0) goto LAB_0c8d6908;
            }
            piRam2013d3e0[(int)piVar5] = (int)piVar18;
LAB_0c8d6e4c:
            piVar10 = piVar5;
            piVar18 = piVar17;
            piVar24 = (int *)*piVar17;
          }
        }
      }
      else {
        if (piVar29 == (int *)0x0) {
          piVar29 = (int *)0x1;
        }
        piVar18 = (int *)((int)piVar29 + -1);
        if (((uint)piVar18 & (uint)piVar29) != 0) goto LAB_0c8d779e;
LAB_0c8d6d9a:
        cVar30 = (int)(piVar29 + -0x10000000) < 0;
        if ((int *)0x3fffffff < piVar29) goto LAB_0c8d8c1a;
        piVar18 = (int *)FUN_0c689664((int)piVar29 << 2);
        bVar31 = piRam2013d3e0 != (int *)0x0;
        piVar10 = piRam2013d3e0;
        piRam2013d3e0 = piVar18;
        if (bVar31) goto LAB_0c8d6db2;
LAB_0c8d6dbc:
        piRam2013d3e4 = piVar29;
        *piRam2013d3e0 = 0;
        if (piVar29 != (int *)0x1) goto LAB_0c8d6dcc;
        piVar24 = piRam2013d3e4;
        if (piRam2013d3e8 != (int *)0x0) {
          pcVar28 = (char *)0x0;
          piVar10 = (int *)piRam2013d3e8[1];
LAB_0c8d7b74:
          piVar18 = piRam2013d3e8;
          piRam2013d3e0[(uint)piVar10 & (uint)pcVar28] = _FUN_0c8d7ba4;
          uVar16 = (uint)piVar10 & (uint)pcVar28;
          piVar10 = (int *)*piVar18;
          while (piVar29 = piVar10, piVar24 = piRam2013d3e4, piVar29 != (int *)0x0) {
            while (uVar20 = piVar29[1] & (uint)pcVar28, uVar16 != uVar20) {
              if (piRam2013d3e0[uVar20] == 0) {
                piRam2013d3e0[uVar20] = (int)piVar18;
                break;
              }
              *piVar18 = *piVar29;
              *piVar29 = *(int *)piRam2013d3e0[uVar20];
              *(int **)piRam2013d3e0[uVar20] = piVar29;
              piVar29 = (int *)*piVar18;
              piVar24 = piRam2013d3e4;
              if (piVar29 == (int *)0x0) goto LAB_0c8d6908;
            }
            uVar16 = uVar20;
            piVar18 = piVar29;
            piVar10 = (int *)*piVar29;
          }
        }
      }
LAB_0c8d6908:
      piVar18 = piRam2013d3e0;
      pcVar28 = (char *)((int)piVar24 + -1);
      uVar16 = (uint)pcVar28 & (uint)piVar24;
      piVar10 = (int *)piVar23[1];
      unaff_r7[0xb] = uVar16;
      unaff_r5 = piVar24;
LAB_0c8d6918:
      if (uVar16 == 0) {
LAB_0c8d722c:
        piVar10 = (int *)((uint)piVar10 & (uint)pcVar28);
        unaff_r7[0xb] = 0;
        piVar18 = (int *)piVar18[(int)piVar10];
        if (piVar18 != (int *)0x0) goto LAB_0c8d6934;
LAB_0c8d723e:
        *piVar23 = (int)piRam2013d3e8;
        piRam2013d3e8 = piVar23;
        piRam2013d3e0[(int)piVar10] = 0x2013d3e8;
        if (*piVar23 != 0) {
          piVar18 = *(int **)(*piVar23 + 4);
          if (unaff_r7[0xb] == 0) {
            piVar18 = (int *)((uint)piVar18 & (uint)pcVar28);
          }
          else if (unaff_r5 <= piVar18) {
            piVar18 = (int *)((int)piVar18 - (int)unaff_r5 * ((uint)piVar18 / (uint)unaff_r5));
          }
          piRam2013d3e0[(int)piVar18] = (int)piVar23;
        }
      }
      else {
        if (unaff_r5 <= piVar10) {
          piVar10 = (int *)((int)piVar10 - (int)unaff_r5 * ((uint)piVar10 / (uint)unaff_r5));
        }
        piVar18 = (int *)piVar18[(int)piVar10];
        if (piVar18 == (int *)0x0) goto LAB_0c8d723e;
LAB_0c8d6934:
        *piVar23 = *piVar18;
        *piVar18 = (int)piVar23;
      }
      uRam2013d3ec = uRam2013d3ec + 1;
LAB_0c8d4098:
      if (piVar19 == (int *)0x0) goto LAB_0c8d40b4;
      puVar22 = puVar22 + 2;
      piVar23 = piVar19;
    } while (puVar22 != unaff_r7 + 0x296);
    do {
      piVar18 = (int *)*piVar19;
      FUN_0c688864(piVar19,0x10);
      piVar19 = piVar18;
    } while (piVar18 != (int *)0x0);
LAB_0c8d40b4:
    unaff_r7[6] = unaff_r7 + 0x294;
    if ((undefined4 *)unaff_r7[10] != unaff_r7 + 0x294) goto LAB_0c8d42ca;
  }
  uVar25 = uRam2cc99928;
  uVar3 = uRam2cbdf0f4;
  unaff_r7[0xac] = 8;
  *(undefined2 *)((int)unaff_r7 + 0x2c1) = uVar3;
  piVar19 = (int *)0x0;
  unaff_r7[0xaf] = 0xc;
  uVar15 = uRam2cb98324;
  unaff_r7[0xb2] = 10;
  *(undefined1 *)((int)unaff_r7 + 0x2cd) = uVar15;
  *(undefined1 *)((int)unaff_r7 + 0x2b5) = 0;
  unaff_r7[0x2ab] = &UNK_0c98455d;
  *(undefined4 *)((int)unaff_r7 + 0x2b1) = uVar25;
  unaff_r7[0x2b0] = &UNK_0c988289;
  unaff_r7[0xb] = unaff_r7 + 0xb5;
  *(undefined1 *)(unaff_r7 + 0x2ac) = 2;
  unaff_r7[0x2a8] = unaff_r7[0xac];
  unaff_r7[0x2a9] = unaff_r7[0xad];
  unaff_r7[0x2aa] = unaff_r7[0xae];
  uVar25 = uRam2cbdf0f0;
  *(undefined1 *)((int)unaff_r7 + 0x2c3) = 0;
  *(undefined4 *)((int)unaff_r7 + 0x2bd) = uVar25;
  *(undefined1 *)(unaff_r7 + 0x2b1) = 2;
  unaff_r7[0x2ad] = unaff_r7[0xaf];
  unaff_r7[0x2ae] = unaff_r7[0xb0];
  unaff_r7[0x2af] = unaff_r7[0xb1];
  uVar25 = uRam2cb98320;
  *(undefined1 *)((int)unaff_r7 + 0x2ce) = 0;
  *(undefined4 *)((int)unaff_r7 + 0x2c9) = uVar25;
  unaff_r7[0x2b2] = unaff_r7[0xb2];
  unaff_r7[0x2b3] = unaff_r7[0xb3];
  unaff_r7[0x2b4] = unaff_r7[0xb4];
  puVar22 = (undefined4 *)unaff_r7[0xb];
  *puVar22 = 0xc;
  unaff_r7[0xb8] = 0xe;
  *(undefined1 *)((int)puVar22 + 7) = 0;
  unaff_r7[0x2b5] = &UNK_0c988295;
  *(undefined1 *)(unaff_r7 + 699) = 2;
  unaff_r7[0x2ba] = &UNK_0c9882a1;
  uVar3 = uRam2cbb9ca8;
  *(undefined4 *)((int)unaff_r7 + 0x2d5) = uRam2cbb9ca4;
  *(undefined2 *)((int)unaff_r7 + 0x2d9) = uVar3;
  *(undefined2 *)((int)unaff_r7 + 0x2e5) = uRam2cca6214;
  uVar15 = uRam2cca6216;
  *(undefined1 *)(unaff_r7 + 0xba) = 0;
  *(undefined1 *)((int)unaff_r7 + 0x2e7) = uVar15;
  uVar25 = puVar22[1];
  uVar11 = puVar22[2];
  unaff_r7[0x2b7] = *puVar22;
  unaff_r7[0x2b8] = uVar25;
  unaff_r7[0x2b9] = uVar11;
  *(undefined4 *)((int)unaff_r7 + 0x2e1) = uRam2cca6210;
  *(undefined1 *)(unaff_r7 + 0x2b6) = 2;
  unaff_r7[700] = unaff_r7[0xb8];
  unaff_r7[0x2bd] = unaff_r7[0xb9];
  unaff_r7[0x2be] = unaff_r7[0xba];
  piVar21 = piRam2013d3d0;
  unaff_r7[0x2bf] = &UNK_0c9882ad;
  *(undefined1 *)(unaff_r7 + 0x2c0) = 2;
  if (piVar21 == (int *)0x0) {
LAB_0c8d4c1c:
    unaff_r7[10] = unaff_r7 + 0x2a8;
LAB_0c8d4c22:
    unaff_r7[0xb] = unaff_r7[10] + 1;
    pbVar13 = (byte *)unaff_r7[0xb];
    if (-1 < (int)((uint)pbVar13[-1] << 0x1f)) goto LAB_0c8d4dc4;
LAB_0c8d4c38:
    piVar21 = *(int **)(pbVar13 + 3);
    pbVar13 = *(byte **)(pbVar13 + 7);
    piVar10 = piVar21;
    if (piVar21 < (int *)0x4) goto LAB_0c8d4dd2;
LAB_0c8d4c46:
    pbVar6 = pbVar13 + ((uint)(piVar21 + -1) & 0xfffffffc) + 4;
    pbVar14 = pbVar13;
    piVar19 = piVar21;
    do {
      pbVar7 = pbVar14 + 4;
      piVar19 = (int *)((int)piVar19 * 0x5bd1e995 ^
                       (*(int *)pbVar14 * 0x5bd1e995 ^ (uint)(*(int *)pbVar14 * 0x5bd1e995) >> 0x18)
                       * 0x5bd1e995);
      pbVar14 = pbVar7;
    } while (pbVar7 != pbVar6);
    piVar10 = (int *)((uint)piVar21 & 3);
    if (piVar10 == (int *)0x2) goto LAB_0c8d4dde;
LAB_0c8d4c7a:
    if (piVar10 == (int *)0x3) {
      piVar19 = (int *)((uint)piVar19 ^ (uint)pbVar6[2] << 0x10 ^ (uint)pbVar6[1] << 8);
    }
    else if (piVar10 != (int *)0x1) goto LAB_0c8d4c8c;
    do {
      piVar10 = (int *)(uint)*pbVar6;
      piVar19 = (int *)(((uint)piVar19 ^ (uint)piVar10) * 0x5bd1e995);
LAB_0c8d4c8c:
      unaff_r5 = piRam2013d3d0;
      uVar16 = ((uint)piVar19 ^ (uint)piVar19 >> 0xd) * 0x5bd1e995;
      piVar19 = (int *)(uVar16 ^ uVar16 >> 0xf);
      if (piRam2013d3d0 == (int *)0x0) {
        unaff_r7[8] = 0;
      }
      else {
        pcVar28 = (char *)((int)piRam2013d3d0 + -1);
        uVar16 = (uint)piRam2013d3d0 & (uint)pcVar28;
        unaff_r7[4] = pcVar28;
        unaff_r7[7] = uVar16;
        if (uVar16 == 0) {
          piVar18 = (int *)((uint)piVar19 & (uint)pcVar28);
        }
        else {
          piVar18 = piVar19;
          if (unaff_r5 <= piVar19) {
            piVar18 = (int *)((int)piVar19 - (int)unaff_r5 * ((uint)piVar19 / (uint)unaff_r5));
          }
        }
        piVar10 = (int *)((int)piVar18 << 2);
        piVar23 = (int *)piRam2013d3cc[(int)piVar18];
        unaff_r7[8] = piVar10;
        if ((piVar23 != (int *)0x0) && (piVar23 = (int *)*piVar23, piVar23 != (int *)0x0)) {
          unaff_r7[9] = piVar21;
          unaff_r7[5] = pbVar13;
          do {
            piVar21 = (int *)piVar23[1];
            if (piVar19 != piVar21) {
              piVar10 = (int *)unaff_r7[7];
              if (piVar10 == (int *)0x0) {
                piVar10 = (int *)unaff_r7[4];
                do {
                  if ((piVar18 != (int *)((uint)piVar21 & (uint)piVar10)) ||
                     (piVar23 = (int *)*piVar23, piVar23 == (int *)0x0)) goto LAB_0c8d4d1a;
                  piVar21 = (int *)piVar23[1];
                } while (piVar19 != piVar21);
              }
              else {
                do {
                  if (unaff_r5 <= piVar21) {
                    piVar10 = (int *)((uint)piVar21 / (uint)unaff_r5);
                    piVar21 = (int *)((int)piVar21 - (int)unaff_r5 * (int)piVar10);
                  }
                  if ((piVar21 != piVar18) || (piVar23 = (int *)*piVar23, piVar23 == (int *)0x0))
                  goto LAB_0c8d4d1a;
                  piVar21 = (int *)piVar23[1];
                } while (piVar19 != piVar21);
              }
            }
            bVar1 = *(byte *)(piVar23 + 2);
            if ((int)((uint)bVar1 << 0x1f) < 0) {
              piVar10 = (int *)unaff_r7[9];
              if (((int *)piVar23[3] == piVar10) &&
                 (iVar27 = FUN_0c130b48(piVar23[4],unaff_r7[5]), iVar27 == 0)) goto LAB_0c8d4da2;
            }
            else {
              piVar10 = (int *)unaff_r7[9];
              if (piVar10 == (int *)(uint)(bVar1 >> 1)) {
                if (piVar10 == (int *)0x0) goto LAB_0c8d4da2;
                piVar10 = (int *)(unaff_r7[5] + -1);
                piVar21 = piVar23 + 2;
                while( true ) {
                  piVar21 = (int *)((int)piVar21 + 1);
                  piVar10 = (int *)((int)piVar10 + 1);
                  if (*(char *)piVar21 != *(char *)piVar10) break;
                  if ((char *)((int)(piVar23 + 2) + ((uint)(bVar1 >> 1) - (int)piVar21)) ==
                      (char *)0x0) goto LAB_0c8d4da2;
                }
              }
            }
            piVar23 = (int *)*piVar23;
          } while (piVar23 != (int *)0x0);
        }
      }
LAB_0c8d4d1a:
      piVar21 = (int *)FUN_0c689664(0x1c);
      if (piVar21 + 2 != (int *)0x0) {
        piVar18 = (int *)unaff_r7[0xb];
        if ((int)((uint)*(byte *)((int)piVar18 + -1) << 0x1f) < 0) {
          piVar10 = *(int **)((int)piVar18 + 3);
          uVar25 = *(undefined4 *)((int)piVar18 + 7);
          if (piVar10 < (int *)0xb) {
            *(char *)(piVar21 + 2) = (char)((int)piVar10 << 1);
            pcVar28 = (char *)((int)piVar21 + 9);
          }
          else {
            cVar30 = (int)((int)piVar10 + 0x11) < 0;
            unaff_r7[5] = uVar25;
            if ((int *)0xffffffef < piVar10) goto LAB_0c8d8c1a;
            unaff_r7[7] = piVar10;
            unaff_r7[9] = (uint)(piVar10 + 4) & 0xfffffff0;
            pcVar28 = (char *)FUN_0c689664((uint)(piVar10 + 4) & 0xfffffff0);
            uVar16 = unaff_r7[9];
            piVar10 = (int *)unaff_r7[7];
            piVar21[4] = (int)pcVar28;
            uVar25 = unaff_r7[5];
            piVar21[2] = uVar16 | 1;
            piVar21[3] = (int)piVar10;
          }
          piVar10 = (int *)((int)piVar10 + 1);
          func_0x0ca00680(pcVar28,uVar25);
        }
        else {
          iVar27 = *(int *)((int)piVar18 + 3);
          piVar10 = *(int **)((int)piVar18 + 7);
          piVar21[2] = *(int *)((int)piVar18 + -1);
          piVar21[3] = iVar27;
          piVar21[4] = (int)piVar10;
        }
        iVar27 = *(int *)(unaff_r7[0xb] + 0xf);
        piVar21[5] = *(int *)(unaff_r7[0xb] + 0xb);
        piVar21[6] = iVar27;
      }
      fVar33 = fRam2013d3dc;
      fVar34 = (float)(uRam2013d3d8 + 1);
      fVar32 = (float)unaff_r5 * fRam2013d3dc;
      piVar21[1] = (int)piVar19;
      *piVar21 = 0;
      if (fVar34 == fVar32 || fVar34 < fVar32 != (NAN(fVar34) || NAN(fVar32))) {
        piVar18 = piRam2013d3cc;
        if (unaff_r5 == (int *)0x0) {
          piVar18 = (int *)0x1;
          goto LAB_0c8d5328;
        }
LAB_0c8d4d88:
        piVar19 = *(int **)((int)piVar18 + unaff_r7[8]);
        if (piVar19 != (int *)0x0) goto LAB_0c8d4d92;
LAB_0c8d5446:
        *piVar21 = (int)piRam2013d3d4;
        pcVar28 = (char *)((int)piVar18 + unaff_r7[8]);
        piRam2013d3d4 = piVar21;
        pcVar28[0] = -0x2c;
        pcVar28[1] = -0x2d;
        pcVar28[2] = '\x13';
        pcVar28[3] = ' ';
        if (*piVar21 != 0) {
          piVar19 = *(int **)(*piVar21 + 4);
          if (((uint)unaff_r5 & (uint)((int)unaff_r5 + -1)) == 0) {
            piVar19 = (int *)((uint)piVar19 & (uint)((int)unaff_r5 + -1));
          }
          else if (unaff_r5 <= piVar19) {
            piVar19 = (int *)((int)piVar19 - (int)unaff_r5 * ((uint)piVar19 / (uint)unaff_r5));
          }
          piRam2013d3cc[(int)piVar19] = (int)piVar21;
        }
      }
      else {
        piVar18 = (int *)((int)unaff_r5 * 2);
        if (unaff_r5 < (int *)0x3) {
          piVar18 = (int *)((int)piVar18 + 1);
        }
        else if (((uint)((int)unaff_r5 + -1) & (uint)unaff_r5) != 0) {
          piVar18 = (int *)((int)piVar18 + 1);
        }
LAB_0c8d5328:
        fVar33 = (float)FPRoundInt(fVar34 / fVar33,0x20,1,0);
        piVar23 = (int *)((uint)(0.0 < fVar33) * (int)fVar33);
        if (piVar23 < piVar18) {
          piVar23 = piVar18;
        }
        if (piVar23 == (int *)0x1) {
          if ((int *)0x1 < piRam2013d3d0) {
            piVar18 = (int *)0x1;
            piVar23 = (int *)0x2;
            goto LAB_0c8d5b9a;
          }
          piVar18 = (int *)FUN_0c689664(8);
          if (piRam2013d3cc != (int *)0x0) {
            piVar23 = (int *)0x2;
            piVar10 = piRam2013d3cc;
            piRam2013d3cc = piVar18;
            goto LAB_0c8d5372;
          }
          piVar23 = (int *)0x2;
          piRam2013d3cc = piVar18;
          *piVar18 = 0;
          piRam2013d3d0 = (int *)0x2;
LAB_0c8d538e:
          iVar27 = 4;
          do {
            pcVar28 = (char *)((int)piRam2013d3cc + iVar27);
            pcVar28[0] = '\0';
            piVar18 = piRam2013d3d4;
            pcVar28[1] = '\0';
            pcVar28[2] = '\0';
            pcVar28[3] = '\0';
            iVar27 = iVar27 + 4;
          } while ((int)piVar23 * 4 - iVar27 != 0);
          if (piRam2013d3d4 != (int *)0x0) {
            pcVar28 = (char *)((int)piVar23 + -1);
            piVar10 = (int *)piRam2013d3d4[1];
            if (((uint)pcVar28 & (uint)piVar23) == 0) goto LAB_0c8d62b4;
            if (piVar23 <= piVar10) {
              piVar10 = (int *)((int)piVar10 - (int)piVar23 * ((uint)piVar10 / (uint)piVar23));
            }
            piRam2013d3cc[(int)piVar10] = 0x2013d3d4;
            piVar24 = (int *)*piVar18;
            while (piVar29 = piVar24, piVar29 != (int *)0x0) {
              piVar17 = (int *)piVar29[1];
              if (piVar23 <= piVar17) {
                piVar17 = (int *)((int)piVar17 - (int)piVar23 * ((uint)piVar17 / (uint)piVar23));
              }
              if (piVar17 == piVar10) {
LAB_0c8d5412:
                piVar24 = (int *)*piVar29;
                piVar10 = piVar17;
                piVar18 = piVar29;
              }
              else {
                if (piRam2013d3cc[(int)piVar17] == 0) {
                  piRam2013d3cc[(int)piVar17] = (int)piVar18;
                  goto LAB_0c8d5412;
                }
                *piVar18 = *piVar29;
                *piVar29 = *(int *)piRam2013d3cc[(int)piVar17];
                *(int **)piRam2013d3cc[(int)piVar17] = piVar29;
                piVar24 = (int *)*piVar18;
              }
            }
          }
        }
        else {
          piVar18 = (int *)((int)piVar23 + -1);
          if (((uint)piVar18 & (uint)piVar23) != 0) {
            piVar23 = (int *)FUN_0c14b6ec(piVar23);
          }
          if (piRam2013d3d0 < piVar23) {
            cVar30 = (int)(piVar23 + -0x10000000) < 0;
            unaff_r5 = piRam2013d3d0;
            if ((int *)0x3fffffff < piVar23) goto LAB_0c8d8c1a;
            piVar18 = (int *)FUN_0c689664((int)piVar23 << 2);
            bVar31 = piRam2013d3cc != (int *)0x0;
            piVar10 = piRam2013d3cc;
            piRam2013d3cc = piVar18;
            if (bVar31) {
LAB_0c8d5372:
              FUN_0c688864(piVar10,(int)piRam2013d3d0 << 2);
            }
            pcVar28 = (char *)0x0;
            piRam2013d3d0 = piVar23;
            *piRam2013d3cc = 0;
            if (piVar23 != (int *)0x1) goto LAB_0c8d538e;
            if (piRam2013d3d4 != (int *)0x0) {
              piVar10 = (int *)piRam2013d3d4[1];
LAB_0c8d62b4:
              piVar18 = piRam2013d3d4;
              piRam2013d3cc[(uint)piVar10 & (uint)pcVar28] = 0x2013d3d4;
              uVar16 = (uint)piVar10 & (uint)pcVar28;
              piVar10 = (int *)*piVar18;
              while (piVar23 = piVar10, piVar23 != (int *)0x0) {
                uVar20 = piVar23[1] & (uint)pcVar28;
                if (uVar20 != uVar16) {
                  if (piRam2013d3cc[uVar20] == 0) {
                    piRam2013d3cc[uVar20] = (int)piVar18;
                  }
                  else {
                    *piVar18 = *piVar23;
                    *piVar23 = *(int *)piRam2013d3cc[uVar20];
                    *(int **)piRam2013d3cc[uVar20] = piVar23;
                    piVar23 = piVar18;
                    uVar20 = uVar16;
                  }
                }
                uVar16 = uVar20;
                piVar18 = piVar23;
                piVar10 = (int *)*piVar23;
              }
            }
          }
          else {
LAB_0c8d5b9a:
            piVar10 = piVar23;
            unaff_r5 = piRam2013d3d0;
            if (piVar10 < piRam2013d3d0) {
              fVar33 = (float)FPRoundInt((float)uRam2013d3d8 / fRam2013d3dc,0x20,1,0);
              piVar23 = (int *)((uint)(0.0 < fVar33) * (int)fVar33);
              if ((piRam2013d3d0 < (int *)0x3) ||
                 (piVar18 = (int *)((int)piRam2013d3d0 + -1),
                 ((uint)piVar18 & (uint)piRam2013d3d0) != 0)) {
                piVar23 = (int *)FUN_0c14b6ec();
                if (piVar10 < piVar23) {
LAB_0c8d5cbe:
                  piVar10 = piVar23;
                  if (unaff_r5 <= piVar23) goto LAB_0c8d541e;
                }
                else {
LAB_0c8d66a2:
                  piVar23 = piRam2013d3cc;
                  if (piVar10 == (int *)0x0) {
                    if (piRam2013d3cc == (int *)0x0) {
                      piVar18 = (int *)0x0;
                      piRam2013d3cc = piVar10;
                    }
                    else {
                      piRam2013d3cc = piVar10;
                      FUN_0c688864(piVar23,(int)piRam2013d3d0 << 2);
                      piVar18 = piRam2013d3cc;
                    }
                    unaff_r5 = (int *)0x0;
                    piRam2013d3d0 = piVar10;
                    unaff_r7[8] = (int)piVar19 << 2;
                    goto LAB_0c8d4d88;
                  }
                }
LAB_0c8d5be0:
                cVar30 = (int)(piVar10 + -0x10000000) < 0;
                if ((int *)0x3fffffff < piVar10) goto LAB_0c8d8c1a;
              }
              else {
                if ((int *)0x1 < piVar23) {
                  piVar18 = (int *)(0x20 - LZCOUNT((char *)((int)piVar23 + -1)));
                  piVar23 = (int *)(1 << ((uint)piVar18 & 0xff));
                  if (piVar10 < piVar23) goto LAB_0c8d5cbe;
                  goto LAB_0c8d5be0;
                }
                if (piVar23 < piVar10 || (int)piVar23 - (int)piVar10 == 0) goto LAB_0c8d66a2;
                piVar10 = (int *)0x1;
              }
              unaff_r7[9] = piVar10;
              piVar24 = (int *)FUN_0c689664((int)piVar10 * 4);
              piVar23 = piRam2013d3d0;
              piVar18 = piRam2013d3cc;
              piVar29 = (int *)unaff_r7[9];
              bVar31 = piRam2013d3cc != (int *)0x0;
              piRam2013d3cc = piVar24;
              if (bVar31) {
                unaff_r7[9] = piVar29;
                FUN_0c688864(piVar18,(int)piVar23 << 2);
                piVar29 = (int *)unaff_r7[9];
              }
              piRam2013d3d0 = piVar29;
              *piRam2013d3cc = 0;
              if (piVar29 == (int *)0x1) {
                if (piRam2013d3d4 != (int *)0x0) {
                  pcVar28 = (char *)0x0;
                  piVar18 = (int *)piRam2013d3d4[1];
FUN_0c8d882c:
                  piVar10 = piRam2013d3d4;
                  piRam2013d3cc[(uint)pcVar28 & (uint)piVar18] = 0x2013d3d4;
                  uVar16 = (uint)pcVar28 & (uint)piVar18;
                  piVar18 = (int *)*piVar10;
                  while (piVar23 = piVar18, piVar23 != (int *)0x0) {
                    uVar20 = (uint)pcVar28 & piVar23[1];
                    if (uVar16 != uVar20) {
                      if (piRam2013d3cc[uVar20] == 0) {
                        piRam2013d3cc[uVar20] = (int)piVar10;
                      }
                      else {
                        *piVar10 = *piVar23;
                        *piVar23 = *(int *)piRam2013d3cc[uVar20];
                        *(int **)piRam2013d3cc[uVar20] = piVar23;
                        piVar23 = piVar10;
                        uVar20 = uVar16;
                      }
                    }
                    uVar16 = uVar20;
                    piVar10 = piVar23;
                    piVar18 = (int *)*piVar23;
                  }
                }
              }
              else {
                iVar27 = 4;
                do {
                  pcVar28 = (char *)((int)piRam2013d3cc + iVar27);
                  pcVar28[0] = '\0';
                  piVar23 = piRam2013d3d4;
                  pcVar28[1] = '\0';
                  pcVar28[2] = '\0';
                  pcVar28[3] = '\0';
                  iVar27 = iVar27 + 4;
                } while ((int)piVar10 * 4 - iVar27 != 0);
                if (piRam2013d3d4 != (int *)0x0) {
                  pcVar28 = (char *)((int)piVar29 + -1);
                  piVar18 = (int *)piRam2013d3d4[1];
                  if (((uint)pcVar28 & (uint)piVar29) == 0) goto FUN_0c8d882c;
                  if (piVar29 <= piVar18) {
                    piVar18 = (int *)((int)piVar18 - (int)piVar29 * ((uint)piVar18 / (uint)piVar29))
                    ;
                  }
                  piRam2013d3cc[(int)piVar18] = 0x2013d3d4;
                  piVar10 = (int *)*piVar23;
                  while (piVar24 = piVar10, piVar24 != (int *)0x0) {
                    piVar17 = (int *)piVar24[1];
                    if (piVar29 <= piVar17) {
                      piVar17 = (int *)((int)piVar17 -
                                       (int)piVar29 * ((uint)piVar17 / (uint)piVar29));
                    }
                    if (piVar17 != piVar18) {
                      if (piRam2013d3cc[(int)piVar17] == 0) {
                        piRam2013d3cc[(int)piVar17] = (int)piVar23;
                      }
                      else {
                        *piVar23 = *piVar24;
                        *piVar24 = *(int *)piRam2013d3cc[(int)piVar17];
                        *(int **)piRam2013d3cc[(int)piVar17] = piVar24;
                        piVar24 = piVar23;
                        piVar17 = piVar18;
                      }
                    }
                    piVar18 = piVar17;
                    piVar23 = piVar24;
                    piVar10 = (int *)*piVar24;
                  }
                }
              }
            }
          }
        }
LAB_0c8d541e:
        unaff_r5 = piRam2013d3d0;
        piVar18 = piRam2013d3cc;
        if (((uint)((int)piRam2013d3d0 + -1) & (uint)piRam2013d3d0) == 0) {
          piVar19 = (int *)((uint)piVar19 & (uint)((int)piRam2013d3d0 + -1));
LAB_0c8d59f0:
          unaff_r7[8] = (int)piVar19 << 2;
          goto LAB_0c8d4d88;
        }
        if (piVar19 < piRam2013d3d0) goto LAB_0c8d59f0;
        unaff_r7[8] = ((int)piVar19 - (int)piRam2013d3d0 * ((uint)piVar19 / (uint)piRam2013d3d0)) *
                      4;
        piVar19 = *(int **)((int)piVar18 + unaff_r7[8]);
        if (piVar19 == (int *)0x0) goto LAB_0c8d5446;
LAB_0c8d4d92:
        *piVar21 = *piVar19;
        *piVar19 = (int)piVar21;
      }
      uRam2013d3d8 = uRam2013d3d8 + 1;
LAB_0c8d4da2:
      iVar27 = unaff_r7[10];
      unaff_r7[0xb] = unaff_r7[0xb] + 0x14;
      unaff_r7[10] = (undefined4 *)(iVar27 + 0x14);
      if ((undefined4 *)(iVar27 + 0x14) == unaff_r7 + 0x2c1) goto LAB_0c8d46b6;
      pbVar13 = (byte *)unaff_r7[0xb];
      if ((int)((uint)pbVar13[-1] << 0x1f) < 0) goto LAB_0c8d4c38;
LAB_0c8d4dc4:
      piVar21 = (int *)(uint)(*(byte *)unaff_r7[10] >> 1);
      piVar10 = piVar21;
      if ((int *)0x3 < piVar21) goto LAB_0c8d4c46;
LAB_0c8d4dd2:
      pbVar6 = pbVar13;
      piVar19 = piVar10;
      piVar21 = piVar10;
      if (piVar10 != (int *)0x2) goto LAB_0c8d4c7a;
LAB_0c8d4dde:
      piVar19 = (int *)((uint)piVar19 ^ (uint)pbVar6[1] << 8);
    } while( true );
  }
  do {
    piRam2013d3cc[(int)piVar19] = 0;
    piVar18 = piRam2013d3d4;
    piVar19 = (int *)((int)piVar19 + 1);
  } while (piVar21 != piVar19);
  uRam2013d3d8 = 0;
  piRam2013d3d4 = (int *)0x0;
  if (piVar18 == (int *)0x0) goto LAB_0c8d4c1c;
  unaff_r7[10] = unaff_r7 + 0x2a8;
  unaff_r7[9] = piVar18;
  do {
    puVar22 = (undefined4 *)unaff_r7[9];
    iVar27 = unaff_r7[10];
    pbVar13 = (byte *)(puVar22 + 2);
    FUN_0c15daf8(pbVar13,iVar27);
    uVar25 = *puVar22;
    puVar22[5] = *(undefined4 *)(iVar27 + 0xc);
    uVar15 = *(undefined1 *)(iVar27 + 0x10);
    unaff_r7[0xb] = puVar22;
    *(undefined1 *)(puVar22 + 6) = uVar15;
    bVar1 = *pbVar13;
    unaff_r7[9] = uVar25;
    if ((int)((uint)bVar1 << 0x1f) < 0) {
      piVar21 = (int *)puVar22[3];
      pbVar6 = (byte *)puVar22[4];
    }
    else {
      piVar21 = (int *)(uint)(bVar1 >> 1);
      pbVar6 = (byte *)((int)puVar22 + 9);
    }
    unaff_r5 = piVar21;
    if ((int *)0x3 < piVar21) {
      pbVar14 = pbVar6;
      piVar19 = piVar21;
      do {
        pbVar7 = pbVar14 + 4;
        piVar19 = (int *)((int)piVar19 * 0x5bd1e995 ^
                         (*(int *)pbVar14 * 0x5bd1e995 ^
                         (uint)(*(int *)pbVar14 * 0x5bd1e995) >> 0x18) * 0x5bd1e995);
        pbVar14 = pbVar7;
      } while (pbVar7 != pbVar6 + ((uint)(piVar21 + -1) & 0xfffffffc) + 4);
      unaff_r5 = (int *)((uint)piVar21 & 3);
      pbVar6 = pbVar6 + ((uint)(piVar21 + -1) & 0xfffffffc) + 4;
      piVar21 = piVar19;
    }
    if (unaff_r5 == (int *)0x2) {
LAB_0c8d7134:
      piVar21 = (int *)((uint)piVar21 ^ (uint)pbVar6[1] << 8);
LAB_0c8d4510:
      piVar21 = (int *)(((uint)piVar21 ^ (uint)*pbVar6) * 0x5bd1e995);
    }
    else {
      if (unaff_r5 == (int *)0x3) {
        piVar21 = (int *)((uint)piVar21 ^ (uint)pbVar6[2] << 0x10);
        goto LAB_0c8d7134;
      }
      if (unaff_r5 == (int *)0x1) goto LAB_0c8d4510;
    }
    uVar16 = ((uint)piVar21 ^ (uint)piVar21 >> 0xd) * 0x5bd1e995;
    piVar18 = (int *)unaff_r7[0xb];
    piVar19 = (int *)(uVar16 ^ uVar16 >> 0xf);
    piVar18[1] = (int)piVar19;
    piVar23 = piRam2013d3d0;
    if (piRam2013d3d0 != (int *)0x0) {
      piVar10 = (int *)((int)piRam2013d3d0 + -1);
      uVar16 = (uint)piRam2013d3d0 & (uint)piVar10;
      unaff_r7[5] = piVar10;
      piVar18 = piRam2013d3cc;
      if (uVar16 != 0) {
        if (piVar19 < piVar23) {
          unaff_r7[8] = piVar19;
          piVar21 = piVar19;
          goto LAB_0c8d4544;
        }
        iVar27 = (int)piVar19 - (int)piVar23 * ((uint)piVar19 / (uint)piVar23);
        unaff_r7[8] = iVar27;
        puVar8 = (undefined4 *)piVar18[iVar27];
        if (puVar8 != (undefined4 *)0x0) goto LAB_0c8d4552;
LAB_0c8d752c:
        fVar33 = (float)(uRam2013d3d8 + 1);
        if (-1 < (int)((uint)((float)piVar23 * fRam2013d3dc < fVar33) << 0x1f))
        goto joined_r0x0c8d45f8;
LAB_0c8d7556:
        piVar21 = (int *)((int)piVar23 * 2);
        if (piVar23 < (int *)0x3) {
          fVar33 = (float)FPRoundInt(fVar33 / fRam2013d3dc,0x20,1,0);
          piVar18 = (int *)((uint)(0.0 < fVar33) * (int)fVar33);
          if (piVar18 < (int *)((int)piVar21 + 1)) {
            piVar18 = (int *)((int)piVar21 + 1);
          }
          piVar10 = (int *)((int)piVar18 + -1);
          piVar21 = piVar18;
          if (((uint)piVar10 & (uint)piVar18) == 0) goto LAB_0c8d6c3c;
LAB_0c8d776a:
          piVar21 = (int *)FUN_0c14b6ec(piVar21);
          piVar23 = piRam2013d3d0;
LAB_0c8d758c:
          if (piVar23 < piVar21) goto LAB_0c8d6c3c;
          if (piVar21 < piVar23) goto LAB_0c8d7596;
          goto LAB_0c8d6cf6;
        }
        fVar33 = (float)FPRoundInt(fVar33 / fRam2013d3dc,0x20,1,0);
        piVar18 = (int *)((uint)(0.0 < fVar33) * (int)fVar33);
        if (uVar16 != 0) {
          piVar21 = (int *)((int)piVar21 + 1);
        }
        if (piVar21 < piVar18) {
          piVar21 = piVar18;
        }
        if (piVar21 != (int *)0x1) {
          piVar10 = (int *)((int)piVar21 + -1);
          if (((uint)piVar10 & (uint)piVar21) != 0) goto LAB_0c8d776a;
          goto LAB_0c8d758c;
        }
        piVar21 = (int *)0x2;
LAB_0c8d7596:
        fVar33 = (float)FPRoundInt((float)uRam2013d3d8 / fRam2013d3dc,0x20,1,0);
        piVar19 = (int *)((uint)(0.0 < fVar33) * (int)fVar33);
        unaff_r5 = piVar21;
        if ((piVar23 < (int *)0x3) ||
           (piVar10 = (int *)((int)piVar23 + -1), ((uint)piVar10 & (uint)piVar23) != 0)) {
          piVar19 = (int *)FUN_0c14b6ec();
          if (piVar21 < piVar19) {
LAB_0c8d792e:
            bVar31 = piVar19 < piVar23;
            unaff_r5 = piVar19;
            piVar23 = piRam2013d3d0;
            if (bVar31) goto LAB_0c8d75dc;
            goto LAB_0c8d6cf6;
          }
LAB_0c8d7dfa:
          piVar19 = piRam2013d3cc;
          if (piVar21 != (int *)0x0) goto LAB_0c8d75dc;
          if (piRam2013d3cc == (int *)0x0) {
            piVar18 = (int *)0x0;
            piRam2013d3cc = piVar21;
          }
          else {
            piRam2013d3cc = piVar21;
            FUN_0c688864(piVar19,(int)piRam2013d3d0 << 2);
            piVar18 = piRam2013d3cc;
          }
          piVar10 = (int *)0xffffffff;
          piVar23 = (int *)0x0;
          piVar19 = *(int **)(unaff_r7[0xb] + 4);
          piRam2013d3d0 = piVar21;
          goto LAB_0c8d6d12;
        }
        if (piVar19 < (int *)0x2) {
          if (piVar19 < piVar21 || (int)piVar19 - (int)piVar21 == 0) goto LAB_0c8d7dfa;
          unaff_r5 = (int *)0x1;
        }
        else {
          piVar10 = (int *)(0x20 - LZCOUNT((char *)((int)piVar19 + -1)));
          piVar19 = (int *)(1 << ((uint)piVar10 & 0xff));
          if (piVar21 < piVar19) goto LAB_0c8d792e;
LAB_0c8d75dc:
          cVar30 = (int)(unaff_r5 + -0x10000000) < 0;
          if ((int *)0x3fffffff < unaff_r5) goto LAB_0c8d8c1a;
        }
        piVar19 = (int *)FUN_0c689664((int)unaff_r5 * 4);
        piVar21 = piRam2013d3cc;
        bVar31 = piRam2013d3cc != (int *)0x0;
        piRam2013d3cc = piVar19;
        if (bVar31) {
          FUN_0c688864(piVar21,(int)piRam2013d3d0 << 2);
        }
        pcVar28 = (char *)0x0;
        piRam2013d3d0 = unaff_r5;
        *piRam2013d3cc = 0;
        if (unaff_r5 == (int *)0x1) {
          piVar23 = piRam2013d3d0;
          if (piRam2013d3d4 != (int *)0x0) {
            piVar19 = (int *)piRam2013d3d4[1];
LAB_0c8d8a7c:
            piVar21 = piRam2013d3d4;
            piRam2013d3cc[(uint)piVar19 & (uint)pcVar28] = 0x2013d3d4;
            uVar16 = (uint)piVar19 & (uint)pcVar28;
            piVar19 = (int *)*piVar21;
            while (piVar18 = piVar19, piVar23 = piRam2013d3d0, piVar18 != (int *)0x0) {
              uVar20 = piVar18[1] & (uint)pcVar28;
              if (uVar16 != uVar20) {
                if (piRam2013d3cc[uVar20] == 0) {
                  piRam2013d3cc[uVar20] = (int)piVar21;
                }
                else {
                  *piVar21 = *piVar18;
                  *piVar18 = *(int *)piRam2013d3cc[uVar20];
                  *(int **)piRam2013d3cc[uVar20] = piVar18;
                  piVar18 = piVar21;
                  uVar20 = uVar16;
                }
              }
              uVar16 = uVar20;
              piVar21 = piVar18;
              piVar19 = (int *)*piVar18;
            }
          }
          goto LAB_0c8d6cf6;
        }
        iVar27 = 4;
        do {
          pcVar28 = (char *)((int)piRam2013d3cc + iVar27);
          pcVar28[0] = '\0';
          piVar21 = piRam2013d3d4;
          pcVar28[1] = '\0';
          pcVar28[2] = '\0';
          pcVar28[3] = '\0';
          iVar27 = iVar27 + 4;
        } while ((int)unaff_r5 * 4 - iVar27 != 0);
        piVar23 = piRam2013d3d0;
        if (piRam2013d3d4 != (int *)0x0) {
          pcVar28 = (char *)((int)unaff_r5 + -1);
          piVar19 = (int *)piRam2013d3d4[1];
          if (((uint)pcVar28 & (uint)unaff_r5) == 0) goto LAB_0c8d8a7c;
          if (unaff_r5 <= piVar19) {
            piVar19 = (int *)((int)piVar19 - (int)unaff_r5 * ((uint)piVar19 / (uint)unaff_r5));
          }
          piRam2013d3cc[(int)piVar19] = 0x2013d3d4;
LAB_0c8d764a:
          do {
            piVar10 = piVar19;
            piVar18 = piVar21;
            piVar21 = (int *)*piVar18;
            while( true ) {
              piVar23 = piRam2013d3d0;
              if (piVar21 == (int *)0x0) goto LAB_0c8d6cf6;
              piVar19 = (int *)piVar21[1];
              if (unaff_r5 <= piVar19) {
                piVar19 = (int *)((int)piVar19 - (int)unaff_r5 * ((uint)piVar19 / (uint)unaff_r5));
              }
              if (piVar19 == piVar10) goto LAB_0c8d764a;
              if (piRam2013d3cc[(int)piVar19] == 0) break;
              *piVar18 = *piVar21;
              *piVar21 = *(int *)piRam2013d3cc[(int)piVar19];
              *(int **)piRam2013d3cc[(int)piVar19] = piVar21;
              piVar21 = (int *)*piVar18;
            }
            piRam2013d3cc[(int)piVar19] = (int)piVar18;
          } while( true );
        }
        goto LAB_0c8d6cf6;
      }
      unaff_r7[8] = (int *)((uint)piVar10 & (uint)piVar19);
      piVar21 = (int *)((uint)piVar10 & (uint)piVar19);
LAB_0c8d4544:
      puVar8 = (undefined4 *)piRam2013d3cc[(int)piVar21];
      piVar18 = piRam2013d3cc;
      if (puVar8 == (undefined4 *)0x0) goto LAB_0c8d752c;
LAB_0c8d4552:
      unaff_r5 = (int *)*puVar8;
      if (unaff_r5 == (int *)0x0) goto LAB_0c8d752c;
      unaff_r7[7] = uVar16;
      do {
        piVar21 = (int *)unaff_r5[1];
        if (piVar19 != piVar21) {
          if (unaff_r7[7] == 0) {
            while ((unaff_r7[8] == ((uint)piVar21 & unaff_r7[5]) &&
                   (unaff_r5 = (int *)*unaff_r5, unaff_r5 != (int *)0x0))) {
              piVar21 = (int *)unaff_r5[1];
              if (piVar19 == piVar21) goto LAB_0c8d4588;
            }
          }
          else {
            while( true ) {
              if (piVar23 <= piVar21) {
                piVar21 = (int *)((int)piVar21 - (int)piVar23 * ((uint)piVar21 / (uint)piVar23));
              }
              if (((int *)unaff_r7[8] != piVar21) ||
                 (unaff_r5 = (int *)*unaff_r5, unaff_r5 == (int *)0x0)) break;
              piVar21 = (int *)unaff_r5[1];
              if (piVar19 == piVar21) goto LAB_0c8d4588;
            }
          }
LAB_0c8d45bc:
          piVar10 = (int *)(uRam2013d3d8 + 1);
          fVar33 = (float)piVar10;
          fVar32 = (float)piVar23 * fRam2013d3dc;
          uVar16 = unaff_r7[7];
          if (fVar33 != fVar32 && fVar33 < fVar32 == (NAN(fVar33) || NAN(fVar32)))
          goto LAB_0c8d7556;
          piVar10 = (int *)unaff_r7[5];
          uVar16 = (uint)piVar23 & (uint)piVar10;
          piVar18 = piRam2013d3cc;
          goto joined_r0x0c8d45f8;
        }
LAB_0c8d4588:
        bVar1 = *(byte *)(unaff_r5 + 2);
        if ((bVar1 & 1) == 0) {
          uVar16 = (uint)(bVar1 >> 1);
          if ((int)((uint)*pbVar13 << 0x1f) < 0) goto LAB_0c8d6b74;
          if (uVar16 != *pbVar13 >> 1) goto LAB_0c8d45b6;
          iVar27 = (int)puVar22 + 9;
LAB_0c8d6b48:
          if (uVar16 != 0) {
            pcVar28 = (char *)(iVar27 + -1);
            piVar21 = unaff_r5 + 2;
            do {
              piVar21 = (int *)((int)piVar21 + 1);
              pcVar28 = pcVar28 + 1;
              if (*(char *)piVar21 != *pcVar28) goto LAB_0c8d45b6;
            } while ((char *)((int)unaff_r5 + (uVar16 - (int)piVar21) + 8) != (char *)0x0);
          }
          goto LAB_0c8d4624;
        }
        uVar16 = unaff_r5[3];
        if ((int)((uint)*pbVar13 << 0x1f) < 0) {
LAB_0c8d6b74:
          if (uVar16 == puVar22[3]) {
            iVar27 = puVar22[4];
            if ((bVar1 & 1) == 0) goto LAB_0c8d6b48;
            iVar26 = unaff_r5[4];
            goto LAB_0c8d45ae;
          }
        }
        else if (uVar16 == *pbVar13 >> 1) {
          iVar26 = unaff_r5[4];
          iVar27 = (int)puVar22 + 9;
LAB_0c8d45ae:
          iVar27 = FUN_0c130b48(iVar26,iVar27);
          if (iVar27 == 0) goto LAB_0c8d4624;
        }
LAB_0c8d45b6:
        unaff_r5 = (int *)*unaff_r5;
        if (unaff_r5 == (int *)0x0) goto LAB_0c8d45bc;
      } while( true );
    }
    fVar33 = (float)FPRoundInt((float)(uRam2013d3d8 + 1) / fRam2013d3dc,0x20,1,0);
    piVar21 = (int *)((uint)(0.0 < fVar33) * (int)fVar33);
    if (piVar21 < (int *)0x2) {
      piVar19 = (int *)FUN_0c689664(8);
      if (piRam2013d3cc != (int *)0x0) {
        piVar21 = (int *)0x2;
        piVar18 = piRam2013d3cc;
        piRam2013d3cc = piVar19;
LAB_0c8d6c56:
        FUN_0c688864(piVar18,(int)piRam2013d3d0 << 2);
        goto LAB_0c8d6c64;
      }
      piVar21 = (int *)0x2;
      piRam2013d3cc = piVar19;
      *piVar19 = 0;
      piRam2013d3d0 = (int *)0x2;
LAB_0c8d6c72:
      iVar27 = 4;
      do {
        pcVar28 = (char *)((int)piRam2013d3cc + iVar27);
        pcVar28[0] = '\0';
        piVar19 = piRam2013d3d4;
        pcVar28[1] = '\0';
        pcVar28[2] = '\0';
        pcVar28[3] = '\0';
        iVar27 = iVar27 + 4;
      } while ((int)piVar21 * 4 - iVar27 != 0);
      piVar23 = piRam2013d3d0;
      if (piRam2013d3d4 != (int *)0x0) {
        pcVar28 = (char *)((int)piVar21 + -1);
        piVar18 = (int *)piRam2013d3d4[1];
        if (((uint)pcVar28 & (uint)piVar21) == 0) goto LAB_0c8d7aa6;
        if (piVar21 <= piVar18) {
          piVar18 = (int *)((int)piVar18 - (int)piVar21 * ((uint)piVar18 / (uint)piVar21));
        }
        piRam2013d3cc[(int)piVar18] = 0x2013d3d4;
LAB_0c8d6cac:
        piVar24 = piVar18;
        piVar10 = piVar19;
        piVar19 = (int *)*piVar10;
        piVar23 = piRam2013d3d0;
        if (piVar19 != (int *)0x0) {
          while( true ) {
            piVar18 = (int *)piVar19[1];
            if (piVar21 <= piVar18) {
              piVar18 = (int *)((int)piVar18 - (int)piVar21 * ((uint)piVar18 / (uint)piVar21));
            }
            if (piVar18 == piVar24) goto LAB_0c8d6cac;
            if (piRam2013d3cc[(int)piVar18] == 0) break;
            *piVar10 = *piVar19;
            *piVar19 = *(int *)piRam2013d3cc[(int)piVar18];
            *(int **)piRam2013d3cc[(int)piVar18] = piVar19;
            piVar19 = (int *)*piVar10;
            piVar23 = piRam2013d3d0;
            if (piVar19 == (int *)0x0) goto LAB_0c8d6cf6;
          }
          piRam2013d3cc[(int)piVar18] = (int)piVar10;
          goto LAB_0c8d6cac;
        }
      }
    }
    else {
      if (piVar21 == (int *)0x0) {
        piVar21 = (int *)0x1;
      }
      piVar10 = (int *)((int)piVar21 + -1);
      if (((uint)piVar10 & (uint)piVar21) != 0) goto LAB_0c8d776a;
LAB_0c8d6c3c:
      cVar30 = (int)(piVar21 + -0x10000000) < 0;
      if ((int *)0x3fffffff < piVar21) goto LAB_0c8d8c1a;
      piVar19 = (int *)FUN_0c689664((int)piVar21 << 2);
      bVar31 = piRam2013d3cc != (int *)0x0;
      piVar18 = piRam2013d3cc;
      piRam2013d3cc = piVar19;
      if (bVar31) goto LAB_0c8d6c56;
LAB_0c8d6c64:
      pcVar28 = (char *)0x0;
      piRam2013d3d0 = piVar21;
      *piRam2013d3cc = 0;
      if (piVar21 != (int *)0x1) goto LAB_0c8d6c72;
      piVar23 = piRam2013d3d0;
      if (piRam2013d3d4 != (int *)0x0) {
        piVar18 = (int *)piRam2013d3d4[1];
LAB_0c8d7aa6:
        piVar21 = piRam2013d3d4;
        piRam2013d3cc[(uint)piVar18 & (uint)pcVar28] = 0x2013d3d4;
        uVar16 = (uint)piVar18 & (uint)pcVar28;
        piVar19 = (int *)*piVar21;
        while (piVar18 = piVar19, piVar23 = piRam2013d3d0, piVar18 != (int *)0x0) {
          uVar20 = piVar18[1] & (uint)pcVar28;
          if (uVar20 != uVar16) {
            if (piRam2013d3cc[uVar20] == 0) {
              piRam2013d3cc[uVar20] = (int)piVar21;
            }
            else {
              *piVar21 = *piVar18;
              *piVar18 = *(int *)piRam2013d3cc[uVar20];
              *(int **)piRam2013d3cc[uVar20] = piVar18;
              piVar18 = piVar21;
              uVar20 = uVar16;
            }
          }
          uVar16 = uVar20;
          piVar21 = piVar18;
          piVar19 = (int *)*piVar18;
        }
      }
    }
LAB_0c8d6cf6:
    piVar10 = (int *)((int)piVar23 + -1);
    uVar16 = (uint)piVar23 & (uint)piVar10;
    piVar19 = *(int **)(unaff_r7[0xb] + 4);
    piVar18 = piRam2013d3cc;
joined_r0x0c8d45f8:
    if (uVar16 == 0) {
      piVar19 = (int *)((uint)piVar19 & (uint)piVar10);
LAB_0c8d6d12:
      uVar16 = 0;
      puVar22 = (undefined4 *)piVar18[(int)piVar19];
      if (puVar22 == (undefined4 *)0x0) goto LAB_0c8d6d1c;
LAB_0c8d4612:
      puVar8 = (undefined4 *)unaff_r7[0xb];
      *puVar8 = *puVar22;
      *puVar22 = puVar8;
    }
    else {
      if (piVar23 <= piVar19) {
        piVar19 = (int *)((int)piVar19 - (int)piVar23 * ((uint)piVar19 / (uint)piVar23));
      }
      puVar22 = (undefined4 *)piVar18[(int)piVar19];
      if (puVar22 != (undefined4 *)0x0) goto LAB_0c8d4612;
LAB_0c8d6d1c:
      piVar21 = (int *)unaff_r7[0xb];
      *piVar21 = (int)piRam2013d3d4;
      piRam2013d3d4 = piVar21;
      piRam2013d3cc[(int)piVar19] = 0x2013d3d4;
      if (*piVar21 != 0) {
        piVar21 = *(int **)(*piVar21 + 4);
        if (uVar16 == 0) {
          piVar21 = (int *)((uint)piVar21 & (uint)piVar10);
        }
        else if (piVar23 <= piVar21) {
          piVar21 = (int *)((int)piVar21 - (int)piVar23 * ((uint)piVar21 / (uint)piVar23));
        }
        piRam2013d3cc[(int)piVar21] = unaff_r7[0xb];
      }
    }
    uRam2013d3d8 = uRam2013d3d8 + 1;
LAB_0c8d4624:
    puVar22 = (undefined4 *)(unaff_r7[10] + 0x14);
    unaff_r7[10] = puVar22;
    if (unaff_r7[9] == 0) {
      if (puVar22 != unaff_r7 + 0x2c1) goto LAB_0c8d4c22;
      goto LAB_0c8d46b6;
    }
    if (puVar22 == unaff_r7 + 0x2c1) {
      piVar21 = (int *)unaff_r7[9];
      bVar1 = *(byte *)(piVar21 + 2);
      piVar19 = (int *)*piVar21;
      while( true ) {
        if ((int)((uint)bVar1 << 0x1f) < 0) {
          FUN_0c688864(piVar21[4],piVar21[2] & 0xfffffffe);
          FUN_0c688864(piVar21,0x1c);
        }
        else {
          FUN_0c688864(piVar21,0x1c);
        }
        if (piVar19 == (int *)0x0) break;
        bVar1 = *(byte *)(piVar19 + 2);
        piVar21 = piVar19;
        piVar19 = (int *)*piVar19;
      }
LAB_0c8d46b6:
      if ((int)((uint)*(byte *)(unaff_r7 + 700) << 0x1f) < 0) {
        FUN_0c688864(unaff_r7[0x2be],unaff_r7[700] & 0xfffffffe);
      }
      if ((int)((uint)*(byte *)(unaff_r7 + 0x2b7) << 0x1f) < 0) {
        FUN_0c688864(unaff_r7[0x2b9],unaff_r7[0x2b7] & 0xfffffffe);
      }
      if ((int)((uint)*(byte *)(unaff_r7 + 0x2b2) << 0x1f) < 0) {
        FUN_0c688864(unaff_r7[0x2b4],unaff_r7[0x2b2] & 0xfffffffe);
      }
      if ((int)((uint)*(byte *)(unaff_r7 + 0x2ad) << 0x1f) < 0) {
        FUN_0c688864(unaff_r7[0x2af],unaff_r7[0x2ad] & 0xfffffffe);
      }
      if ((int)((uint)*(byte *)(unaff_r7 + 0x2a8) << 0x1f) < 0) {
        FUN_0c688864(unaff_r7[0x2aa],unaff_r7[0x2a8] & 0xfffffffe);
      }
      puVar22 = (undefined4 *)FUN_0c689664(0x20);
      piVar19 = (int *)0x0;
      *(undefined1 *)((int)puVar22 + 0x15) = 0;
      uVar4 = uRam2cc99238;
      uVar11 = uRam2cc99234;
      uVar25 = uRam2cc99230;
      *puVar22 = uRam2cc9922c;
      puVar22[3] = uVar4;
      uVar15 = uRam2cc99240;
      uVar4 = uRam2cc9923c;
      puVar22[1] = uVar25;
      puVar22[2] = uVar11;
      puVar22[4] = uVar4;
      *(undefined1 *)(puVar22 + 5) = uVar15;
      puVar8 = (undefined4 *)FUN_0c689664(0x20);
      puVar12 = (undefined4 *)unaff_r7[6];
      *puVar12 = 0x21;
      puVar12[1] = 0x15;
      puVar12[2] = puVar8;
      uVar25 = *puVar22;
      *(undefined1 *)(puVar12 + 4) = 0;
      *puVar8 = uVar25;
      puVar8[1] = puVar22[1];
      puVar8[2] = puVar22[2];
      puVar8[3] = puVar22[3];
      puVar8[4] = puVar22[4];
      *(undefined2 *)(puVar8 + 5) = *(undefined2 *)(puVar22 + 5);
      puVar12[3] = &UNK_0c986aa9;
      puVar8 = (undefined4 *)FUN_0c689664(0x10);
      *(undefined1 *)((int)puVar8 + 0xd) = 0;
      uVar15 = uRam2cc99228;
      uVar11 = uRam2cc99224;
      uVar25 = uRam2cc99220;
      *puVar8 = uRam2cc9921c;
      puVar8[1] = uVar25;
      puVar8[2] = uVar11;
      *(undefined1 *)(puVar8 + 3) = uVar15;
      unaff_r7[3] = puVar8;
      puVar8 = (undefined4 *)FUN_0c689664(0x10);
      *(undefined4 *)(unaff_r7[6] + 0x18) = 0xd;
      unaff_r7[0xbb] = 10;
      iVar26 = unaff_r7[6];
      *puVar8 = *(undefined4 *)unaff_r7[3];
      *(undefined4 *)(iVar26 + 0x14) = 0x11;
      iVar27 = unaff_r7[6];
      *(undefined1 *)(iVar26 + 0x24) = 0;
      *(undefined4 **)(iVar27 + 0x1c) = puVar8;
      uVar15 = uRam2cb9ec50;
      *(undefined4 *)((int)unaff_r7 + 0x2ed) = uRam2cb9ec4c;
      iVar27 = unaff_r7[3];
      *(undefined1 *)((int)unaff_r7 + 0x2f1) = uVar15;
      uVar25 = *(undefined4 *)(iVar27 + 4);
      *(undefined1 *)((int)unaff_r7 + 0x2f2) = 0;
      puVar8[1] = uVar25;
      puVar8[2] = *(undefined4 *)(iVar27 + 8);
      *(undefined2 *)(puVar8 + 3) = *(undefined2 *)(iVar27 + 0xc);
      *(undefined **)(unaff_r7[6] + 0x20) = &UNK_0c986b19;
      unaff_r7[0x29e] = unaff_r7[0xbb];
      unaff_r7[0x29f] = unaff_r7[0xbc];
      unaff_r7[0x2a0] = unaff_r7[0xbd];
      iVar27 = unaff_r7[6];
      *(undefined **)(iVar27 + 0x34) = &UNK_0c9878d1;
      *(undefined1 *)(iVar27 + 0x38) = 0;
      puVar8 = (undefined4 *)FUN_0c689664(0x10);
      *(undefined1 *)(puVar8 + 3) = 0;
      uVar11 = uRam2cc99274;
      uVar25 = uRam2cc99270;
      *puVar8 = uRam2cc9926c;
      puVar8[1] = uVar25;
      puVar8[2] = uVar11;
      unaff_r7[2] = puVar8;
      puVar8 = (undefined4 *)FUN_0c689664(0x10,uVar25,uVar11,0x2cc99278);
      iVar27 = unaff_r7[6];
      puVar12 = (undefined4 *)unaff_r7[2];
      *(undefined4 *)(iVar27 + 0x40) = 0xc;
      *(undefined4 **)(iVar27 + 0x44) = puVar8;
      uVar25 = *puVar12;
      *(undefined4 *)(iVar27 + 0x3c) = 0x11;
      *puVar8 = uVar25;
      uVar25 = puVar12[1];
      *(undefined1 *)(iVar27 + 0x4c) = 0;
      puVar8[1] = uVar25;
      puVar8[2] = puVar12[2];
      *(undefined1 *)(puVar8 + 3) = *(undefined1 *)(puVar12 + 3);
      *(undefined **)(iVar27 + 0x48) = &UNK_0c9878b1;
      piVar21 = piRam2013d3bc;
      if (piRam2013d3bc == (int *)0x0) {
LAB_0c8d4de6:
        unaff_r7[10] = unaff_r7[6];
LAB_0c8d4dea:
        unaff_r7[0xb] = unaff_r7[10] + 1;
        unaff_r7[1] = puVar22;
        do {
          unaff_r5 = piRam2013d3bc;
          pbVar13 = (byte *)unaff_r7[0xb];
          if ((int)((uint)pbVar13[-1] << 0x1f) < 0) {
            piVar21 = *(int **)(pbVar13 + 3);
            pbVar13 = *(byte **)(pbVar13 + 7);
          }
          else {
            piVar21 = (int *)(uint)(*(byte *)unaff_r7[10] >> 1);
          }
          pbVar6 = pbVar13;
          piVar10 = piVar21;
          piVar19 = piVar21;
          if ((int *)0x3 < piVar21) {
            do {
              pbVar14 = pbVar6 + 4;
              piVar19 = (int *)((int)piVar19 * 0x5bd1e995 ^
                               (*(int *)pbVar6 * 0x5bd1e995 ^
                               (uint)(*(int *)pbVar6 * 0x5bd1e995) >> 0x18) * 0x5bd1e995);
              pbVar6 = pbVar14;
            } while (pbVar14 != pbVar13 + ((uint)(piVar21 + -1) & 0xfffffffc) + 4);
            pbVar6 = pbVar13 + ((uint)(piVar21 + -1) & 0xfffffffc) + 4;
            piVar10 = (int *)((uint)piVar21 & 3);
          }
          if (piVar10 == (int *)0x2) {
LAB_0c8d52fe:
            piVar19 = (int *)((uint)piVar19 ^ (uint)pbVar6[1] << 8);
LAB_0c8d4e4e:
            piVar10 = (int *)(uint)*pbVar6;
            piVar19 = (int *)(((uint)piVar19 ^ (uint)piVar10) * 0x5bd1e995);
          }
          else {
            if (piVar10 == (int *)0x3) {
              piVar19 = (int *)((uint)piVar19 ^ (uint)pbVar6[2] << 0x10);
              goto LAB_0c8d52fe;
            }
            if (piVar10 == (int *)0x1) goto LAB_0c8d4e4e;
          }
          uVar16 = ((uint)piVar19 ^ (uint)piVar19 >> 0xd) * 0x5bd1e995;
          piVar19 = (int *)(uVar16 ^ uVar16 >> 0xf);
          if (piRam2013d3bc != (int *)0x0) {
            pcVar28 = (char *)((int)piRam2013d3bc + -1);
            uVar16 = (uint)piRam2013d3bc & (uint)pcVar28;
            unaff_r7[4] = pcVar28;
            unaff_r7[7] = uVar16;
            if (uVar16 == 0) {
              piVar18 = (int *)((uint)piVar19 & (uint)pcVar28);
            }
            else {
              piVar18 = piVar19;
              if (unaff_r5 <= piVar19) {
                piVar18 = (int *)((int)piVar19 - (int)unaff_r5 * ((uint)piVar19 / (uint)unaff_r5));
              }
            }
            piVar10 = (int *)((int)piVar18 << 2);
            piVar23 = (int *)piRam2013d3b8[(int)piVar18];
            unaff_r7[8] = piVar10;
            if ((piVar23 == (int *)0x0) || (piVar23 = (int *)*piVar23, piVar23 == (int *)0x0))
            goto LAB_0c8d4ee4;
            unaff_r7[9] = piVar21;
            unaff_r7[5] = pbVar13;
            do {
              piVar21 = (int *)piVar23[1];
              if (piVar19 != piVar21) {
                piVar10 = (int *)unaff_r7[7];
                if (piVar10 != (int *)0x0) {
                  while (piVar21 < unaff_r5) {
                    if ((piVar18 != piVar21) || (piVar23 = (int *)*piVar23, piVar23 == (int *)0x0))
                    goto LAB_0c8d4ee4;
                    piVar21 = (int *)piVar23[1];
joined_r0x0c8d4eb8:
                    if (piVar19 == piVar21) goto LAB_0c8d4eba;
                  }
                  piVar10 = (int *)((uint)piVar21 / (uint)unaff_r5);
                  if ((piVar18 == (int *)((int)piVar21 - (int)unaff_r5 * (int)piVar10)) &&
                     (piVar23 = (int *)*piVar23, piVar23 != (int *)0x0)) {
                    piVar21 = (int *)piVar23[1];
                    goto joined_r0x0c8d4eb8;
                  }
                  goto LAB_0c8d4ee4;
                }
                piVar10 = (int *)unaff_r7[4];
                do {
                  if ((piVar18 != (int *)((uint)piVar21 & (uint)piVar10)) ||
                     (piVar23 = (int *)*piVar23, piVar23 == (int *)0x0)) goto LAB_0c8d4ee4;
                  piVar21 = (int *)piVar23[1];
                } while (piVar19 != piVar21);
              }
LAB_0c8d4eba:
              bVar1 = *(byte *)(piVar23 + 2);
              if (-1 < (int)((uint)bVar1 << 0x1f)) {
                piVar10 = (int *)unaff_r7[9];
                if (piVar10 != (int *)(uint)(bVar1 >> 1)) goto LAB_0c8d4ede;
                if (piVar10 != (int *)0x0) {
                  piVar10 = (int *)(unaff_r7[5] + -1);
                  piVar21 = piVar23 + 2;
                  do {
                    piVar21 = (int *)((int)piVar21 + 1);
                    piVar10 = (int *)((int)piVar10 + 1);
                    if (*(char *)piVar21 != *(char *)piVar10) goto LAB_0c8d4ede;
                  } while ((char *)((int)(piVar23 + 2) + ((uint)(bVar1 >> 1) - (int)piVar21)) !=
                           (char *)0x0);
                }
                goto LAB_0c8d4f6c;
              }
              piVar10 = (int *)unaff_r7[9];
              if (((int *)piVar23[3] == piVar10) &&
                 (iVar27 = FUN_0c130b48(piVar23[4],unaff_r7[5]), iVar27 == 0)) goto LAB_0c8d4f6c;
LAB_0c8d4ede:
              piVar23 = (int *)*piVar23;
              if (piVar23 == (int *)0x0) goto LAB_0c8d4ee4;
            } while( true );
          }
          unaff_r7[8] = 0;
LAB_0c8d4ee4:
          piVar21 = (int *)FUN_0c689664(0x1c);
          if (piVar21 + 2 != (int *)0x0) {
            piVar18 = (int *)unaff_r7[0xb];
            if ((int)((uint)*(byte *)((int)piVar18 + -1) << 0x1f) < 0) {
              piVar10 = *(int **)((int)piVar18 + 3);
              uVar25 = *(undefined4 *)((int)piVar18 + 7);
              if (piVar10 < (int *)0xb) {
                *(char *)(piVar21 + 2) = (char)((int)piVar10 << 1);
                pcVar28 = (char *)((int)piVar21 + 9);
              }
              else {
                cVar30 = (int)((int)piVar10 + 0x11) < 0;
                unaff_r7[5] = uVar25;
                if ((int *)0xffffffef < piVar10) goto LAB_0c8d8c1a;
                unaff_r7[7] = piVar10;
                unaff_r7[9] = (uint)(piVar10 + 4) & 0xfffffff0;
                pcVar28 = (char *)FUN_0c689664((uint)(piVar10 + 4) & 0xfffffff0);
                uVar16 = unaff_r7[9];
                piVar10 = (int *)unaff_r7[7];
                piVar21[4] = (int)pcVar28;
                uVar25 = unaff_r7[5];
                piVar21[2] = uVar16 | 1;
                piVar21[3] = (int)piVar10;
              }
              piVar10 = (int *)((int)piVar10 + 1);
              func_0x0ca00680(pcVar28,uVar25);
            }
            else {
              iVar27 = *(int *)((int)piVar18 + 3);
              piVar10 = *(int **)((int)piVar18 + 7);
              piVar21[2] = *(int *)((int)piVar18 + -1);
              piVar21[3] = iVar27;
              piVar21[4] = (int)piVar10;
            }
            iVar27 = *(int *)(unaff_r7[0xb] + 0xf);
            piVar21[5] = *(int *)(unaff_r7[0xb] + 0xb);
            piVar21[6] = iVar27;
          }
          fVar33 = fRam2013d3c8;
          fVar34 = (float)(uRam2013d3c4 + 1);
          fVar32 = (float)unaff_r5 * fRam2013d3c8;
          piVar21[1] = (int)piVar19;
          *piVar21 = 0;
          if (fVar34 == fVar32 || fVar34 < fVar32 != (NAN(fVar34) || NAN(fVar32))) {
            if (unaff_r5 == (int *)0x0) {
              piVar18 = (int *)0x1;
              goto LAB_0c8d5480;
            }
            iVar27 = unaff_r7[8];
            piVar18 = piRam2013d3b8;
LAB_0c8d4f54:
            piVar19 = *(int **)((int)piVar18 + iVar27);
            if (piVar19 != (int *)0x0) goto LAB_0c8d4f5c;
LAB_0c8d559c:
            *piVar21 = (int)piRam2013d3c0;
            pcVar28 = (char *)((int)piVar18 + unaff_r7[8]);
            piRam2013d3c0 = piVar21;
            pcVar28[0] = -0x40;
            pcVar28[1] = -0x2d;
            pcVar28[2] = '\x13';
            pcVar28[3] = ' ';
            if (*piVar21 != 0) {
              piVar19 = *(int **)(*piVar21 + 4);
              if (((uint)unaff_r5 & (uint)((int)unaff_r5 + -1)) == 0) {
                piVar19 = (int *)((uint)piVar19 & (uint)((int)unaff_r5 + -1));
              }
              else if (unaff_r5 <= piVar19) {
                piVar19 = (int *)((int)piVar19 - (int)unaff_r5 * ((uint)piVar19 / (uint)unaff_r5));
              }
              piRam2013d3b8[(int)piVar19] = (int)piVar21;
            }
          }
          else {
            piVar18 = (int *)((int)unaff_r5 * 2);
            if (unaff_r5 < (int *)0x3) {
              piVar18 = (int *)((int)piVar18 + 1);
            }
            else if (((uint)((int)unaff_r5 + -1) & (uint)unaff_r5) != 0) {
              piVar18 = (int *)((int)piVar18 + 1);
            }
LAB_0c8d5480:
            fVar33 = (float)FPRoundInt(fVar34 / fVar33,0x20,1,0);
            piVar23 = (int *)((uint)(0.0 < fVar33) * (int)fVar33);
            if (piVar23 < piVar18) {
              piVar23 = piVar18;
            }
            if (piVar23 == (int *)0x1) {
              if ((int *)0x1 < piRam2013d3bc) {
                piVar18 = (int *)0x1;
                piVar23 = (int *)0x2;
                goto LAB_0c8d5a5a;
              }
              piVar18 = (int *)FUN_0c689664(8);
              if (piRam2013d3b8 != (int *)0x0) {
                piVar23 = (int *)0x2;
                piVar10 = piRam2013d3b8;
                piRam2013d3b8 = piVar18;
LAB_0c8d54ca:
                FUN_0c688864(piVar10,(int)piRam2013d3bc << 2);
                goto LAB_0c8d54d8;
              }
              piVar23 = (int *)0x2;
              piRam2013d3b8 = piVar18;
              *piVar18 = 0;
              piRam2013d3bc = (int *)0x2;
LAB_0c8d54e6:
              iVar27 = 4;
              do {
                pcVar28 = (char *)((int)piRam2013d3b8 + iVar27);
                pcVar28[0] = '\0';
                piVar18 = piRam2013d3c0;
                pcVar28[1] = '\0';
                pcVar28[2] = '\0';
                pcVar28[3] = '\0';
                iVar27 = iVar27 + 4;
              } while (iVar27 != (int)piVar23 * 4);
              if (piRam2013d3c0 != (int *)0x0) {
                pcVar28 = (char *)((int)piVar23 + -1);
                piVar10 = (int *)piRam2013d3c0[1];
                if (((uint)pcVar28 & (uint)piVar23) == 0) goto LAB_0c8d631c;
                if (piVar23 <= piVar10) {
                  piVar10 = (int *)((int)piVar10 - (int)piVar23 * ((uint)piVar10 / (uint)piVar23));
                }
                piRam2013d3b8[(int)piVar10] = 0x2013d3c0;
                piVar24 = (int *)*piVar18;
                if (piVar24 == (int *)0x0) goto LAB_0c8d5576;
                do {
                  piVar29 = (int *)piVar24[1];
                  if (piVar23 <= piVar29) {
                    piVar29 = (int *)((int)piVar29 - (int)piVar23 * ((uint)piVar29 / (uint)piVar23))
                    ;
                  }
                  if (piVar29 == piVar10) {
LAB_0c8d556a:
                    piVar17 = (int *)*piVar24;
                    piVar10 = piVar29;
                    piVar18 = piVar24;
                  }
                  else {
                    if (piRam2013d3b8[(int)piVar29] == 0) {
                      piRam2013d3b8[(int)piVar29] = (int)piVar18;
                      goto LAB_0c8d556a;
                    }
                    *piVar18 = *piVar24;
                    *piVar24 = *(int *)piRam2013d3b8[(int)piVar29];
                    *(int **)piRam2013d3b8[(int)piVar29] = piVar24;
                    piVar17 = (int *)*piVar18;
                  }
                  piVar24 = piVar17;
                } while (piVar24 != (int *)0x0);
              }
            }
            else {
              piVar18 = (int *)((int)piVar23 + -1);
              if (((uint)piVar18 & (uint)piVar23) != 0) {
                piVar23 = (int *)FUN_0c14b6ec(piVar23);
              }
              if (piRam2013d3bc < piVar23) {
                cVar30 = (int)(piVar23 + -0x10000000) < 0;
                unaff_r5 = piRam2013d3bc;
                if ((int *)0x3fffffff < piVar23) goto LAB_0c8d8c1a;
                piVar18 = (int *)FUN_0c689664((int)piVar23 << 2);
                bVar31 = piRam2013d3b8 != (int *)0x0;
                piVar10 = piRam2013d3b8;
                piRam2013d3b8 = piVar18;
                if (bVar31) goto LAB_0c8d54ca;
LAB_0c8d54d8:
                pcVar28 = (char *)0x0;
                piRam2013d3bc = piVar23;
                *piRam2013d3b8 = 0;
                if (piVar23 != (int *)0x1) goto LAB_0c8d54e6;
                if (piRam2013d3c0 != (int *)0x0) {
                  piVar10 = (int *)piRam2013d3c0[1];
LAB_0c8d631c:
                  piVar18 = piRam2013d3c0;
                  piRam2013d3b8[(uint)piVar10 & (uint)pcVar28] = 0x2013d3c0;
                  uVar16 = (uint)piVar10 & (uint)pcVar28;
                  piVar10 = (int *)*piVar18;
                  while (piVar23 = piVar10, piVar23 != (int *)0x0) {
                    uVar20 = piVar23[1] & (uint)pcVar28;
                    if (uVar20 != uVar16) {
                      if (piRam2013d3b8[uVar20] == 0) {
                        piRam2013d3b8[uVar20] = (int)piVar18;
                      }
                      else {
                        *piVar18 = *piVar23;
                        *piVar23 = *(int *)piRam2013d3b8[uVar20];
                        *(int **)piRam2013d3b8[uVar20] = piVar23;
                        piVar23 = piVar18;
                        uVar20 = uVar16;
                      }
                    }
                    uVar16 = uVar20;
                    piVar18 = piVar23;
                    piVar10 = (int *)*piVar23;
                  }
                }
                goto LAB_0c8d5576;
              }
LAB_0c8d5a5a:
              piVar10 = piVar23;
              unaff_r5 = piRam2013d3bc;
              if (piVar10 < piRam2013d3bc) {
                fVar33 = (float)FPRoundInt((float)uRam2013d3c4 / fRam2013d3c8,0x20,1,0);
                piVar23 = (int *)((uint)(0.0 < fVar33) * (int)fVar33);
                if ((piRam2013d3bc < (int *)0x3) ||
                   (piVar18 = (int *)((int)piRam2013d3bc + -1),
                   ((uint)piVar18 & (uint)piRam2013d3bc) != 0)) {
                  piVar23 = (int *)FUN_0c14b6ec();
                  if (piVar10 < piVar23) {
LAB_0c8d5b88:
                    piVar10 = piVar23;
                    if (unaff_r5 <= piVar23) goto LAB_0c8d5576;
                  }
                  else {
LAB_0c8d6670:
                    piVar23 = piRam2013d3b8;
                    if (piVar10 == (int *)0x0) {
                      if (piRam2013d3b8 == (int *)0x0) {
                        piVar18 = (int *)0x0;
                        piRam2013d3b8 = piVar10;
                      }
                      else {
                        piRam2013d3b8 = piVar10;
                        FUN_0c688864(piVar23,(int)piRam2013d3bc << 2);
                        piVar18 = piRam2013d3b8;
                      }
                      iVar27 = (int)piVar19 << 2;
                      unaff_r5 = (int *)0x0;
                      piRam2013d3bc = piVar10;
                      unaff_r7[8] = iVar27;
                      goto LAB_0c8d4f54;
                    }
                  }
LAB_0c8d5aa0:
                  cVar30 = (int)(piVar10 + -0x10000000) < 0;
                  if ((int *)0x3fffffff < piVar10) goto LAB_0c8d8c1a;
                }
                else {
                  if ((int *)0x1 < piVar23) {
                    piVar18 = (int *)(0x20 - LZCOUNT((char *)((int)piVar23 + -1)));
                    piVar23 = (int *)(1 << ((uint)piVar18 & 0xff));
                    if (piVar10 < piVar23) goto LAB_0c8d5b88;
                    goto LAB_0c8d5aa0;
                  }
                  if (piVar23 < piVar10 || (int)piVar23 - (int)piVar10 == 0) goto LAB_0c8d6670;
                  piVar10 = (int *)0x1;
                }
                unaff_r7[9] = piVar10;
                piVar24 = (int *)FUN_0c689664((int)piVar10 * 4);
                piVar23 = piRam2013d3bc;
                piVar18 = piRam2013d3b8;
                piVar29 = (int *)unaff_r7[9];
                bVar31 = piRam2013d3b8 != (int *)0x0;
                piRam2013d3b8 = piVar24;
                if (bVar31) {
                  unaff_r7[9] = piVar29;
                  FUN_0c688864(piVar18,(int)piVar23 << 2);
                  piVar29 = (int *)unaff_r7[9];
                }
                piRam2013d3bc = piVar29;
                *piRam2013d3b8 = 0;
                if (piVar29 == (int *)0x1) {
                  if (piRam2013d3c0 != (int *)0x0) {
                    pcVar28 = (char *)0x0;
                    piVar18 = (int *)piRam2013d3c0[1];
LAB_0c8d8750:
                    piVar10 = piRam2013d3c0;
                    piRam2013d3b8[(uint)piVar18 & (uint)pcVar28] = 0x2013d3c0;
                    uVar16 = (uint)piVar18 & (uint)pcVar28;
                    piVar18 = (int *)*piVar10;
                    while (piVar23 = piVar18, piVar23 != (int *)0x0) {
                      uVar20 = (uint)pcVar28 & piVar23[1];
                      if (uVar20 != uVar16) {
                        if (piRam2013d3b8[uVar20] == 0) {
                          piRam2013d3b8[uVar20] = (int)piVar10;
                        }
                        else {
                          *piVar10 = *piVar23;
                          *piVar23 = *(int *)piRam2013d3b8[uVar20];
                          *(int **)piRam2013d3b8[uVar20] = piVar23;
                          piVar23 = piVar10;
                          uVar20 = uVar16;
                        }
                      }
                      uVar16 = uVar20;
                      piVar10 = piVar23;
                      piVar18 = (int *)*piVar23;
                    }
                  }
                }
                else {
                  iVar27 = 4;
                  do {
                    pcVar28 = (char *)((int)piRam2013d3b8 + iVar27);
                    pcVar28[0] = '\0';
                    piVar23 = piRam2013d3c0;
                    pcVar28[1] = '\0';
                    pcVar28[2] = '\0';
                    pcVar28[3] = '\0';
                    iVar27 = iVar27 + 4;
                  } while ((int)piVar10 * 4 - iVar27 != 0);
                  if (piRam2013d3c0 != (int *)0x0) {
                    pcVar28 = (char *)((int)piVar29 + -1);
                    piVar18 = (int *)piRam2013d3c0[1];
                    if (((uint)pcVar28 & (uint)piVar29) == 0) goto LAB_0c8d8750;
                    if (piVar29 <= piVar18) {
                      piVar18 = (int *)((int)piVar18 -
                                       (int)piVar29 * ((uint)piVar18 / (uint)piVar29));
                    }
                    piRam2013d3b8[(int)piVar18] = 0x2013d3c0;
                    piVar10 = (int *)*piVar23;
                    while (piVar24 = piVar10, piVar24 != (int *)0x0) {
                      piVar17 = (int *)piVar24[1];
                      if (piVar29 <= piVar17) {
                        piVar17 = (int *)((int)piVar17 -
                                         (int)piVar29 * ((uint)piVar17 / (uint)piVar29));
                      }
                      if (piVar17 != piVar18) {
                        if (piRam2013d3b8[(int)piVar17] == 0) {
                          piRam2013d3b8[(int)piVar17] = (int)piVar23;
                        }
                        else {
                          *piVar23 = *piVar24;
                          *piVar24 = *(int *)piRam2013d3b8[(int)piVar17];
                          *(int **)piRam2013d3b8[(int)piVar17] = piVar24;
                          piVar24 = piVar23;
                          piVar17 = piVar18;
                        }
                      }
                      piVar18 = piVar17;
                      piVar23 = piVar24;
                      piVar10 = (int *)*piVar24;
                    }
                  }
                }
              }
            }
LAB_0c8d5576:
            unaff_r5 = piRam2013d3bc;
            piVar18 = piRam2013d3b8;
            if (((uint)((int)piRam2013d3bc + -1) & (uint)piRam2013d3bc) == 0) {
              piVar19 = (int *)((uint)piVar19 & (uint)((int)piRam2013d3bc + -1));
LAB_0c8d59d0:
              iVar27 = (int)piVar19 << 2;
              unaff_r7[8] = iVar27;
              goto LAB_0c8d4f54;
            }
            if (piVar19 < piRam2013d3bc) goto LAB_0c8d59d0;
            iVar27 = (int)piVar19 - (int)piRam2013d3bc * ((uint)piVar19 / (uint)piRam2013d3bc);
            unaff_r7[8] = iVar27 * 4;
            piVar19 = (int *)piVar18[iVar27];
            if (piVar19 == (int *)0x0) goto LAB_0c8d559c;
LAB_0c8d4f5c:
            *piVar21 = *piVar19;
            *piVar19 = (int)piVar21;
          }
          uRam2013d3c4 = uRam2013d3c4 + 1;
LAB_0c8d4f6c:
          iVar27 = unaff_r7[10];
          unaff_r7[0xb] = unaff_r7[0xb] + 0x14;
          unaff_r7[10] = (undefined4 *)(iVar27 + 0x14);
        } while ((undefined4 *)(iVar27 + 0x14) != unaff_r7 + 0x2a8);
        puVar22 = (undefined4 *)unaff_r7[1];
      }
      else {
        do {
          piRam2013d3b8[(int)piVar19] = 0;
          piVar18 = piRam2013d3c0;
          piVar19 = (int *)((int)piVar19 + 1);
        } while (piVar21 != piVar19);
        uRam2013d3c4 = 0;
        piRam2013d3c0 = (int *)0x0;
        if (piVar18 == (int *)0x0) goto LAB_0c8d4de6;
        unaff_r7[10] = unaff_r7[6];
        *unaff_r7 = puVar22;
LAB_0c8d4846:
        iVar27 = unaff_r7[10];
        pbVar13 = (byte *)(piVar18 + 2);
        unaff_r7[0xb] = piVar18;
        FUN_0c15daf8(pbVar13,iVar27);
        puVar22 = (undefined4 *)unaff_r7[0xb];
        puVar22[5] = *(undefined4 *)(iVar27 + 0xc);
        *(undefined1 *)(puVar22 + 6) = *(undefined1 *)(iVar27 + 0x10);
        piVar10 = (int *)*puVar22;
        if ((int)((uint)*pbVar13 << 0x1f) < 0) {
          piVar21 = (int *)piVar18[3];
          pbVar6 = (byte *)piVar18[4];
        }
        else {
          piVar21 = (int *)(uint)(*pbVar13 >> 1);
          pbVar6 = (byte *)((int)piVar18 + 9);
        }
        unaff_r5 = piVar21;
        if ((int *)0x3 < piVar21) {
          pbVar14 = pbVar6;
          piVar19 = piVar21;
          do {
            pbVar7 = pbVar14 + 4;
            piVar19 = (int *)((int)piVar19 * 0x5bd1e995 ^
                             (*(int *)pbVar14 * 0x5bd1e995 ^
                             (uint)(*(int *)pbVar14 * 0x5bd1e995) >> 0x18) * 0x5bd1e995);
            pbVar14 = pbVar7;
          } while (pbVar7 != pbVar6 + ((uint)(piVar21 + -1) & 0xfffffffc) + 4);
          unaff_r5 = (int *)((uint)piVar21 & 3);
          pbVar6 = pbVar6 + ((uint)(piVar21 + -1) & 0xfffffffc) + 4;
          piVar21 = piVar19;
        }
        if (unaff_r5 == (int *)0x2) {
LAB_0c8d7124:
          piVar21 = (int *)((uint)piVar21 ^ (uint)pbVar6[1] << 8);
LAB_0c8d48b6:
          piVar21 = (int *)(((uint)piVar21 ^ (uint)*pbVar6) * 0x5bd1e995);
        }
        else {
          if (unaff_r5 == (int *)0x3) {
            piVar21 = (int *)((uint)piVar21 ^ (uint)pbVar6[2] << 0x10);
            goto LAB_0c8d7124;
          }
          if (unaff_r5 == (int *)0x1) goto LAB_0c8d48b6;
        }
        uVar16 = ((uint)piVar21 ^ (uint)piVar21 >> 0xd) * 0x5bd1e995;
        piVar23 = (int *)(uVar16 ^ uVar16 >> 0xf);
        *(int **)(unaff_r7[0xb] + 4) = piVar23;
        piVar19 = piRam2013d3bc;
        if (piRam2013d3bc == (int *)0x0) {
          fVar33 = fRam2013d3c8 * 0.0;
          fVar32 = (float)(uRam2013d3c4 + 1);
          if (fVar32 == fVar33 || fVar32 < fVar33 != (NAN(fVar32) || NAN(fVar33))) {
            piVar18 = (int *)0x1;
          }
          else {
            piVar21 = (int *)0x0;
LAB_0c8d76e2:
            piVar18 = (int *)((int)piVar21 + 1);
          }
          fVar33 = (float)FPRoundInt(fVar32 / fRam2013d3c8,0x20,1,0);
          piVar21 = (int *)((uint)(0.0 < fVar33) * (int)fVar33);
          if (piVar21 < piVar18) {
            piVar21 = piVar18;
          }
          if (piVar21 == (int *)0x1) {
            if ((int *)0x1 < piVar19) {
              piVar21 = (int *)0x2;
              piVar18 = (int *)0x1;
              goto LAB_0c8d7140;
            }
            unaff_r7[9] = piVar10;
            piVar19 = (int *)FUN_0c689664(8);
            piVar10 = (int *)unaff_r7[9];
            if (piRam2013d3b8 != (int *)0x0) {
              piVar21 = (int *)0x2;
              piVar18 = piRam2013d3b8;
              piRam2013d3b8 = piVar19;
LAB_0c8d4a28:
              piVar19 = piRam2013d3bc;
              unaff_r7[9] = piVar10;
              FUN_0c688864(piVar18,(int)piVar19 << 2);
              piVar10 = (int *)unaff_r7[9];
              goto LAB_0c8d4a3a;
            }
            piVar21 = (int *)0x2;
            piRam2013d3b8 = piVar19;
            *piVar19 = 0;
            piRam2013d3bc = (int *)0x2;
LAB_0c8d4a48:
            iVar27 = 4;
            do {
              pcVar28 = (char *)((int)piRam2013d3b8 + iVar27);
              pcVar28[0] = '\0';
              piVar18 = piRam2013d3c0;
              pcVar28[1] = '\0';
              pcVar28[2] = '\0';
              pcVar28[3] = '\0';
              iVar27 = iVar27 + 4;
            } while ((int)piVar21 * 4 - iVar27 != 0);
            piVar19 = piRam2013d3bc;
            if (piRam2013d3c0 != (int *)0x0) {
              pcVar28 = (char *)((int)piVar21 + -1);
              piVar23 = (int *)piRam2013d3c0[1];
              if (((uint)pcVar28 & (uint)piVar21) == 0) goto LAB_0c8d7a40;
              if (piVar21 <= piVar23) {
                piVar23 = (int *)((int)piVar23 - (int)piVar21 * ((uint)piVar23 / (uint)piVar21));
              }
              piRam2013d3b8[(int)piVar23] = 0x2013d3c0;
              piVar24 = (int *)*piVar18;
              piVar19 = piRam2013d3bc;
              if (piVar24 == (int *)0x0) goto LAB_0c8d4ad8;
              do {
                piVar19 = (int *)piVar24[1];
                if (piVar21 <= piVar19) {
                  piVar19 = (int *)((int)piVar19 - (int)piVar21 * ((uint)piVar19 / (uint)piVar21));
                }
                if (piVar19 == piVar23) {
LAB_0c8d4acc:
                  piVar29 = (int *)*piVar24;
                  piVar18 = piVar24;
                  piVar23 = piVar19;
                  piVar19 = piRam2013d3bc;
                }
                else {
                  if (piRam2013d3b8[(int)piVar19] == 0) {
                    piRam2013d3b8[(int)piVar19] = (int)piVar18;
                    goto LAB_0c8d4acc;
                  }
                  *piVar18 = *piVar24;
                  *piVar24 = *(int *)piRam2013d3b8[(int)piVar19];
                  *(int **)piRam2013d3b8[(int)piVar19] = piVar24;
                  piVar29 = (int *)*piVar18;
                  piVar19 = piRam2013d3bc;
                }
                piVar24 = piVar29;
                piRam2013d3bc = piVar19;
              } while (piVar24 != (int *)0x0);
            }
          }
          else {
LAB_0c8d49cc:
            piVar18 = (int *)((int)piVar21 + -1);
            if (((uint)piVar18 & (uint)piVar21) != 0) {
              unaff_r7[9] = piVar10;
              piVar21 = (int *)FUN_0c14b6ec(piVar21);
              piVar10 = (int *)unaff_r7[9];
              piVar19 = piRam2013d3bc;
            }
            if (piVar19 < piVar21) {
              cVar30 = (int)(piVar21 + -0x10000000) < 0;
              unaff_r7[9] = piVar10;
              if ((int *)0x3fffffff < piVar21) goto LAB_0c8d8c1a;
              piVar19 = (int *)FUN_0c689664((int)piVar21 << 2);
              piVar10 = (int *)unaff_r7[9];
              bVar31 = piRam2013d3b8 != (int *)0x0;
              piVar18 = piRam2013d3b8;
              piRam2013d3b8 = piVar19;
              if (bVar31) goto LAB_0c8d4a28;
LAB_0c8d4a3a:
              pcVar28 = (char *)0x0;
              piRam2013d3bc = piVar21;
              *piRam2013d3b8 = 0;
              if (piVar21 != (int *)0x1) goto LAB_0c8d4a48;
              piVar19 = piRam2013d3bc;
              if (piRam2013d3c0 != (int *)0x0) {
                piVar23 = (int *)piRam2013d3c0[1];
LAB_0c8d7a40:
                piVar21 = piRam2013d3c0;
                piRam2013d3b8[(uint)piVar23 & (uint)pcVar28] = 0x2013d3c0;
                uVar16 = (uint)piVar23 & (uint)pcVar28;
                piVar18 = (int *)*piVar21;
                piVar19 = piRam2013d3bc;
                while (piVar23 = piVar18, piRam2013d3bc = piVar19, piVar23 != (int *)0x0) {
                  uVar20 = piVar23[1] & (uint)pcVar28;
                  if (uVar20 != uVar16) {
                    if (piRam2013d3b8[uVar20] == 0) {
                      piRam2013d3b8[uVar20] = (int)piVar21;
                    }
                    else {
                      *piVar21 = *piVar23;
                      *piVar23 = *(int *)piRam2013d3b8[uVar20];
                      *(int **)piRam2013d3b8[uVar20] = piVar23;
                      piVar23 = piVar21;
                      uVar20 = uVar16;
                    }
                  }
                  uVar16 = uVar20;
                  piVar19 = piRam2013d3bc;
                  piVar21 = piVar23;
                  piVar18 = (int *)*piVar23;
                }
              }
              goto LAB_0c8d4ad8;
            }
LAB_0c8d7140:
            if (piVar19 <= piVar21) goto LAB_0c8d4ad8;
LAB_0c8d7146:
            fVar33 = (float)FPRoundInt((float)uRam2013d3c4 / fRam2013d3c8,0x20,1,0);
            piVar23 = (int *)((uint)(0.0 < fVar33) * (int)fVar33);
            unaff_r5 = piVar21;
            if ((piVar19 < (int *)0x3) ||
               (piVar18 = (int *)((int)piVar19 + -1), ((uint)piVar18 & (uint)piVar19) != 0)) {
              unaff_r7[9] = piVar10;
              piVar23 = (int *)FUN_0c14b6ec();
              piVar10 = (int *)unaff_r7[9];
              if (piVar21 < piVar23) {
LAB_0c8d7852:
                bVar31 = piVar19 <= piVar23;
                unaff_r5 = piVar23;
                piVar19 = piRam2013d3bc;
                if (bVar31) goto LAB_0c8d4ad8;
LAB_0c8d7858:
                cVar30 = (int)(unaff_r5 + -0x10000000) < 0;
                if ((int *)0x3fffffff < unaff_r5) goto LAB_0c8d8c1a;
                goto LAB_0c8d7860;
              }
LAB_0c8d717c:
              piVar19 = piRam2013d3b8;
              if (piVar21 != (int *)0x0) goto LAB_0c8d7858;
              if (piRam2013d3b8 == (int *)0x0) {
                piVar24 = (int *)0x0;
                piRam2013d3b8 = piVar21;
              }
              else {
                iVar27 = (int)piRam2013d3bc << 2;
                piRam2013d3b8 = piVar21;
                unaff_r7[9] = piVar10;
                FUN_0c688864(piVar19,iVar27);
                piVar10 = (int *)unaff_r7[9];
                piVar24 = piRam2013d3b8;
              }
              piVar19 = (int *)0x0;
              pcVar28 = (char *)0xffffffff;
              piVar23 = *(int **)(unaff_r7[0xb] + 4);
              piRam2013d3bc = piVar21;
LAB_0c8d71b2:
              piVar23 = (int *)((uint)piVar23 & (uint)pcVar28);
              puVar22 = (undefined4 *)piVar24[(int)piVar23];
              uVar16 = 0;
              if (puVar22 == (undefined4 *)0x0) goto LAB_0c8d71c2;
LAB_0c8d4b04:
              puVar8 = (undefined4 *)unaff_r7[0xb];
              *puVar8 = *puVar22;
              *puVar22 = puVar8;
              goto LAB_0c8d4b0c;
            }
            if ((int *)0x1 < piVar23) {
              piVar18 = (int *)(0x20 - LZCOUNT((char *)((int)piVar23 + -1)));
              piVar23 = (int *)(1 << ((uint)piVar18 & 0xff));
              if (piVar21 < piVar23) goto LAB_0c8d7852;
              goto LAB_0c8d7858;
            }
            if (piVar23 < piVar21 || (int)piVar23 - (int)piVar21 == 0) goto LAB_0c8d717c;
            unaff_r5 = (int *)0x1;
LAB_0c8d7860:
            unaff_r7[9] = piVar10;
            piVar18 = (int *)FUN_0c689664((int)unaff_r5 * 4);
            piVar19 = piRam2013d3bc;
            piVar21 = piRam2013d3b8;
            piVar10 = (int *)unaff_r7[9];
            bVar31 = piRam2013d3b8 != (int *)0x0;
            piRam2013d3b8 = piVar18;
            if (bVar31) {
              unaff_r7[9] = piVar10;
              FUN_0c688864(piVar21,(int)piVar19 << 2);
              piVar10 = (int *)unaff_r7[9];
            }
            piRam2013d3bc = unaff_r5;
            *piRam2013d3b8 = 0;
            if (unaff_r5 == (int *)0x1) {
              piVar19 = piRam2013d3bc;
              if (piRam2013d3c0 != (int *)0x0) {
                pcVar28 = (char *)0x0;
                piVar19 = (int *)piRam2013d3c0[1];
LAB_0c8d8ae4:
                piVar21 = piRam2013d3c0;
                piRam2013d3b8[(uint)piVar19 & (uint)pcVar28] = 0x2013d3c0;
                uVar16 = (uint)piVar19 & (uint)pcVar28;
                piVar19 = (int *)*piVar21;
                while (piVar18 = piVar19, piVar19 = piRam2013d3bc, piVar18 != (int *)0x0) {
                  uVar20 = piVar18[1] & (uint)pcVar28;
                  if (uVar20 != uVar16) {
                    if (piRam2013d3b8[uVar20] == 0) {
                      piRam2013d3b8[uVar20] = (int)piVar21;
                    }
                    else {
                      *piVar21 = *piVar18;
                      *piVar18 = *(int *)piRam2013d3b8[uVar20];
                      *(int **)piRam2013d3b8[uVar20] = piVar18;
                      piVar18 = piVar21;
                      uVar20 = uVar16;
                    }
                  }
                  uVar16 = uVar20;
                  piVar21 = piVar18;
                  piVar19 = (int *)*piVar18;
                }
              }
              goto LAB_0c8d4ad8;
            }
            iVar27 = 4;
            do {
              pcVar28 = (char *)((int)piRam2013d3b8 + iVar27);
              pcVar28[0] = '\0';
              piVar21 = piRam2013d3c0;
              pcVar28[1] = '\0';
              pcVar28[2] = '\0';
              pcVar28[3] = '\0';
              iVar27 = iVar27 + 4;
            } while ((int)unaff_r5 * 4 - iVar27 != 0);
            piVar19 = piRam2013d3bc;
            if (piRam2013d3c0 != (int *)0x0) {
              pcVar28 = (char *)((int)unaff_r5 + -1);
              piVar19 = (int *)piRam2013d3c0[1];
              if (((uint)pcVar28 & (uint)unaff_r5) == 0) goto LAB_0c8d8ae4;
              if (unaff_r5 <= piVar19) {
                piVar19 = (int *)((int)piVar19 - (int)unaff_r5 * ((uint)piVar19 / (uint)unaff_r5));
              }
              piRam2013d3b8[(int)piVar19] = 0x2013d3c0;
LAB_0c8d78d4:
              do {
                piVar23 = piVar19;
                piVar18 = piVar21;
                piVar21 = (int *)*piVar18;
                while( true ) {
                  piVar19 = piRam2013d3bc;
                  if (piVar21 == (int *)0x0) goto LAB_0c8d4ad8;
                  piVar19 = *(int **)((int)piVar21 + 4);
                  if (unaff_r5 <= piVar19) {
                    piVar19 = (int *)((int)piVar19 -
                                     (int)unaff_r5 * ((uint)piVar19 / (uint)unaff_r5));
                  }
                  if (piVar19 == piVar23) goto LAB_0c8d78d4;
                  if (*(int *)((int)piRam2013d3b8 + (int)piVar19 * 4) == 0) break;
                  *piVar18 = *piVar21;
                  *piVar21 = *(int *)piRam2013d3b8[(int)piVar19];
                  *(int **)piRam2013d3b8[(int)piVar19] = piVar21;
                  piVar21 = (int *)*piVar18;
                }
                *(int **)((int)piRam2013d3b8 + (int)piVar19 * 4) = piVar18;
              } while( true );
            }
          }
LAB_0c8d4ad8:
          pcVar28 = (char *)((int)piVar19 + -1);
          piVar23 = *(int **)(unaff_r7[0xb] + 4);
          uVar16 = (uint)pcVar28 & (uint)piVar19;
          piVar24 = piRam2013d3b8;
LAB_0c8d4ae6:
          if (uVar16 == 0) goto LAB_0c8d71b2;
          if (piVar19 <= piVar23) {
            piVar23 = (int *)((int)piVar23 - (int)piVar19 * ((uint)piVar23 / (uint)piVar19));
          }
          puVar22 = (undefined4 *)piVar24[(int)piVar23];
          if (puVar22 != (undefined4 *)0x0) goto LAB_0c8d4b04;
LAB_0c8d71c2:
          piVar21 = (int *)unaff_r7[0xb];
          *piVar21 = (int)piRam2013d3c0;
          piRam2013d3c0 = piVar21;
          piRam2013d3b8[(int)piVar23] = 0x2013d3c0;
          if (*piVar21 != 0) {
            piVar21 = *(int **)(*piVar21 + 4);
            if (uVar16 == 0) {
              piVar21 = (int *)((uint)piVar21 & (uint)pcVar28);
            }
            else if (piVar19 <= piVar21) {
              piVar21 = (int *)((int)piVar21 - (int)piVar19 * ((uint)piVar21 / (uint)piVar19));
            }
            piRam2013d3b8[(int)piVar21] = unaff_r7[0xb];
          }
LAB_0c8d4b0c:
          uRam2013d3c4 = uRam2013d3c4 + 1;
          puVar8 = (undefined4 *)(unaff_r7[10] + 0x14);
          unaff_r7[10] = puVar8;
          if (piVar10 != (int *)0x0) goto LAB_0c8d4b22;
LAB_0c8d6bf6:
          puVar22 = (undefined4 *)*unaff_r7;
          if (puVar8 == unaff_r7 + 0x2a8) goto LAB_0c8d4f84;
          goto LAB_0c8d4dea;
        }
        pcVar28 = (char *)((int)piRam2013d3bc + -1);
        uVar16 = (uint)piRam2013d3bc & (uint)pcVar28;
        unaff_r7[7] = pcVar28;
        if (uVar16 == 0) {
          unaff_r7[9] = (int *)((uint)pcVar28 & (uint)piVar23);
          piVar21 = (int *)((uint)pcVar28 & (uint)piVar23);
        }
        else if (piVar23 < piVar19) {
          unaff_r7[9] = piVar23;
          piVar21 = piVar23;
        }
        else {
          piVar21 = (int *)((int)piVar23 - (int)piVar19 * ((uint)piVar23 / (uint)piVar19));
          unaff_r7[9] = piVar21;
        }
        piVar24 = piRam2013d3b8;
        if (((undefined4 *)piRam2013d3b8[(int)piVar21] == (undefined4 *)0x0) ||
           (unaff_r5 = *(int **)piRam2013d3b8[(int)piVar21], unaff_r5 == (int *)0x0)) {
LAB_0c8d4972:
          fVar32 = (float)(uRam2013d3c4 + 1);
          fVar33 = (float)piVar19 * fRam2013d3c8;
          if (fVar32 != fVar33 && fVar32 < fVar33 == (NAN(fVar32) || NAN(fVar33))) {
            piVar21 = (int *)((int)piVar19 * 2);
            if (piVar19 < (int *)0x3) goto LAB_0c8d76e2;
            fVar33 = (float)FPRoundInt(fVar32 / fRam2013d3c8,0x20,1,0);
            piVar18 = (int *)((uint)(0.0 < fVar33) * (int)fVar33);
            if ((unaff_r7[7] & (uint)piVar19) != 0) {
              piVar21 = (int *)((int)piVar21 + 1);
            }
            if (piVar21 < piVar18) {
              piVar21 = piVar18;
            }
            if (piVar21 != (int *)0x1) goto LAB_0c8d49cc;
            piVar21 = (int *)0x2;
            goto LAB_0c8d7146;
          }
          goto LAB_0c8d4ae6;
        }
        unaff_r7[4] = pcVar28;
        unaff_r7[5] = piVar10;
        unaff_r7[1] = piVar24;
        unaff_r7[8] = uVar16;
LAB_0c8d4908:
        piVar21 = (int *)unaff_r5[1];
        if (piVar23 != piVar21) {
          if (unaff_r7[8] == 0) {
            while ((unaff_r7[9] == ((uint)piVar21 & unaff_r7[7]) &&
                   (unaff_r5 = (int *)*unaff_r5, unaff_r5 != (int *)0x0))) {
              piVar21 = (int *)unaff_r5[1];
              if (piVar21 == piVar23) goto LAB_0c8d4932;
            }
          }
          else {
            while( true ) {
              if (piVar19 <= piVar21) {
                piVar21 = (int *)((int)piVar21 - (int)piVar19 * ((uint)piVar21 / (uint)piVar19));
              }
              if (((int *)unaff_r7[9] != piVar21) ||
                 (unaff_r5 = (int *)*unaff_r5, unaff_r5 == (int *)0x0)) break;
              piVar21 = (int *)unaff_r5[1];
              if (piVar23 == piVar21) goto LAB_0c8d4932;
            }
          }
LAB_0c8d4968:
          piVar24 = (int *)unaff_r7[1];
          uVar16 = unaff_r7[8];
          pcVar28 = (char *)unaff_r7[4];
          piVar10 = (int *)unaff_r7[5];
          goto LAB_0c8d4972;
        }
LAB_0c8d4932:
        bVar1 = *(byte *)(unaff_r5 + 2);
        if ((bVar1 & 1) != 0) {
          uVar16 = unaff_r5[3];
          if ((int)((uint)*pbVar13 << 0x1f) < 0) goto LAB_0c8d6b90;
          if (uVar16 != *pbVar13 >> 1) goto LAB_0c8d4962;
          iVar27 = unaff_r5[4];
          pcVar28 = (char *)((int)piVar18 + 9);
LAB_0c8d4958:
          iVar27 = FUN_0c130b48(iVar27,pcVar28);
          if (iVar27 != 0) goto LAB_0c8d4962;
          goto LAB_0c8d6be8;
        }
        uVar16 = (uint)(bVar1 >> 1);
        if ((int)((uint)*pbVar13 << 0x1f) < 0) goto LAB_0c8d6b90;
        if (uVar16 != *pbVar13 >> 1) goto LAB_0c8d4962;
        pcVar28 = (char *)((int)piVar18 + 9);
LAB_0c8d6bc6:
        if (uVar16 != 0) {
          pcVar28 = pcVar28 + -1;
          piVar21 = unaff_r5 + 2;
          do {
            piVar21 = (int *)((int)piVar21 + 1);
            pcVar28 = pcVar28 + 1;
            if (*(char *)piVar21 != *pcVar28) goto LAB_0c8d4962;
          } while ((char *)((int)unaff_r5 + (uVar16 - (int)piVar21) + 8) != (char *)0x0);
        }
LAB_0c8d6be8:
        piVar10 = (int *)unaff_r7[5];
        puVar8 = (undefined4 *)(unaff_r7[10] + 0x14);
        unaff_r7[10] = puVar8;
        if (piVar10 == (int *)0x0) goto LAB_0c8d6bf6;
LAB_0c8d4b22:
        piVar18 = piVar10;
        if (puVar8 != unaff_r7 + 0x2a8) goto LAB_0c8d4846;
        puVar22 = (undefined4 *)*unaff_r7;
        bVar1 = *(byte *)(piVar10 + 2);
        piVar21 = (int *)*piVar10;
        while (piVar19 = piVar21, (int)((uint)bVar1 << 0x1f) < 0) {
          FUN_0c688864(piVar10[4],piVar10[2] & 0xfffffffe);
          FUN_0c688864(piVar10,0x1c);
          if (piVar19 == (int *)0x0) goto LAB_0c8d4f84;
LAB_0c8d4b4e:
          piVar21 = (int *)*piVar19;
          piVar10 = piVar19;
          bVar1 = *(byte *)(piVar19 + 2);
        }
        FUN_0c688864(piVar10,0x1c);
        if (piVar19 != (int *)0x0) goto LAB_0c8d4b4e;
      }
LAB_0c8d4f84:
      if ((int)((uint)*(byte *)(unaff_r7[6] + 0x3c) << 0x1f) < 0) {
        FUN_0c688864(*(undefined4 *)(unaff_r7[6] + 0x44),*(uint *)(unaff_r7[6] + 0x3c) & 0xfffffffe)
        ;
      }
      if ((int)((uint)*(byte *)(unaff_r7[6] + 0x28) << 0x1f) < 0) {
        FUN_0c688864(*(undefined4 *)(unaff_r7[6] + 0x30),*(uint *)(unaff_r7[6] + 0x28) & 0xfffffffe)
        ;
      }
      if ((int)((uint)*(byte *)(unaff_r7[6] + 0x14) << 0x1f) < 0) {
        FUN_0c688864(*(undefined4 *)(unaff_r7[6] + 0x1c),*(uint *)(unaff_r7[6] + 0x14) & 0xfffffffe)
        ;
      }
      if ((int)((uint)*(byte *)unaff_r7[6] << 0x1f) < 0) {
        FUN_0c688864(((uint *)unaff_r7[6])[2],*(uint *)unaff_r7[6] & 0xfffffffe);
      }
      FUN_0c688864(unaff_r7[2],0x10);
      FUN_0c688864(unaff_r7[3],0x10);
      FUN_0c688864(puVar22,0x20);
      if (piRam2013d410 != (int *)0x0) {
        piVar19 = (int *)0x2013d3b0;
        piVar21 = piRam2013d410;
LAB_0c8d4fdc:
        do {
          piVar10 = piVar19;
          piVar18 = piVar19;
          if (piRam2013d3b0 != (int *)0x0) {
            iVar27 = piRam2013d3b0[4];
            piVar10 = piRam2013d3b0;
            while (piVar21[2] < iVar27) {
              piVar23 = (int *)*piVar10;
              piVar18 = piVar10;
              if (piVar23 == (int *)0x0) goto LAB_0c8d500e;
LAB_0c8d4ffa:
              piVar10 = piVar23;
              iVar27 = piVar23[4];
            }
            if (iVar27 < piVar21[2]) {
              piVar23 = (int *)piVar10[1];
              piVar18 = piVar10 + 1;
              if (piVar23 != (int *)0x0) goto LAB_0c8d4ffa;
            }
            else if (*piVar18 != 0) {
              piVar21 = (int *)*piVar21;
              if (piVar21 == (int *)0x0) break;
              goto LAB_0c8d4fdc;
            }
          }
LAB_0c8d500e:
          piVar23 = (int *)FUN_0c689664(0x14);
          iVar27 = piVar21[2];
          *piVar23 = 0;
          piVar23[1] = 0;
          piVar23[4] = iVar27;
          piVar23[2] = (int)piVar10;
          *piVar18 = (int)piVar23;
          piVar10 = piRam2013d3b0;
          piVar24 = (int *)*piRam2013d3ac;
          if (piVar24 != (int *)0x0) {
            piVar23 = (int *)*piVar18;
            piRam2013d3ac = piVar24;
          }
          bVar31 = piVar23 == piRam2013d3b0;
          if (bVar31) {
            piVar24 = (int *)0x1;
          }
          uVar15 = SUB41(piVar24,0);
          if (!bVar31) {
            uVar15 = 0;
          }
          *(undefined1 *)(piVar23 + 3) = uVar15;
          if (!bVar31) {
            do {
              piVar18 = (int *)piVar23[2];
              if ((char)piVar18[3] != '\0') break;
              piVar29 = (int *)piVar18[2];
              piVar24 = (int *)*piVar29;
              if (piVar18 != piVar24) {
                if ((piVar24 != (int *)0x0) && ((char)piVar24[3] == '\0')) goto LAB_0c8d5058;
                if ((int *)*piVar18 == piVar23) {
                  iVar27 = piVar23[1];
                  *piVar18 = iVar27;
                  if (iVar27 != 0) {
                    *(int **)(iVar27 + 8) = piVar18;
                    piVar29 = (int *)piVar18[2];
                  }
                  piVar23[2] = (int)piVar29;
                  piVar10 = (int *)*piVar29;
                  if (piVar18 == piVar10) {
                    *piVar29 = (int)piVar23;
                  }
                  if (piVar18 != piVar10) {
                    piVar29[1] = (int)piVar23;
                  }
                  piVar23[1] = (int)piVar18;
                  piVar18[2] = (int)piVar23;
                  piVar29 = (int *)piVar23[2];
                  piVar18 = piVar23;
                }
                *(undefined1 *)(piVar18 + 3) = 1;
                piVar18 = (int *)piVar29[1];
                *(undefined1 *)(piVar29 + 3) = 0;
                iVar27 = *piVar18;
                piVar29[1] = iVar27;
                if (iVar27 != 0) {
                  *(int **)(iVar27 + 8) = piVar29;
                }
                puVar22 = (undefined4 *)piVar29[2];
                piVar18[2] = (int)puVar22;
                piVar10 = (int *)*puVar22;
                if (piVar29 == piVar10) {
                  *puVar22 = piVar18;
                }
                if (piVar29 != piVar10) {
                  puVar22[1] = piVar18;
                }
                *piVar18 = (int)piVar29;
                piVar29[2] = (int)piVar18;
                break;
              }
              piVar24 = (int *)piVar29[1];
              if ((piVar24 == (int *)0x0) || ((char)piVar24[3] != '\0')) {
                if ((int *)*piVar18 != piVar23) {
                  piVar10 = (int *)piVar18[1];
                  iVar27 = *piVar10;
                  piVar18[1] = iVar27;
                  if (iVar27 != 0) {
                    *(int **)(iVar27 + 8) = piVar18;
                    piVar29 = (int *)piVar18[2];
                  }
                  piVar10[2] = (int)piVar29;
                  piVar23 = (int *)*piVar29;
                  if (piVar18 == piVar23) {
                    *piVar29 = (int)piVar10;
                  }
                  if (piVar18 != piVar23) {
                    piVar29[1] = (int)piVar10;
                  }
                  *piVar10 = (int)piVar18;
                  piVar18[2] = (int)piVar10;
                  piVar29 = (int *)piVar10[2];
                  piVar18 = piVar10;
                }
                *(undefined1 *)(piVar18 + 3) = 1;
                iVar26 = *piVar29;
                *(undefined1 *)(piVar29 + 3) = 0;
                iVar27 = *(int *)(iVar26 + 4);
                *piVar29 = iVar27;
                if (iVar27 != 0) {
                  *(int **)(iVar27 + 8) = piVar29;
                }
                piVar10 = (int *)piVar29[2];
                *(int **)(iVar26 + 8) = piVar10;
                piVar18 = (int *)*piVar10;
                if (piVar29 == piVar18) {
                  *piVar10 = iVar26;
                }
                if (piVar29 != piVar18) {
                  piVar10[1] = iVar26;
                }
                *(int **)(iVar26 + 4) = piVar29;
                piVar29[2] = iVar26;
                break;
              }
LAB_0c8d5058:
              *(undefined1 *)(piVar18 + 3) = 1;
              *(bool *)(piVar29 + 3) = piVar10 == piVar29;
              *(undefined1 *)(piVar24 + 3) = 1;
              piVar23 = piVar29;
            } while (piVar10 != piVar29);
          }
          iRam2013d3b4 = iRam2013d3b4 + 1;
          piVar21 = (int *)*piVar21;
        } while (piVar21 != (int *)0x0);
      }
      if (piRam2013d3fc == (int *)0x0) goto LAB_0c8d5208;
      piVar19 = (int *)0x2013d3b0;
      piVar21 = piRam2013d3fc;
      do {
        piVar10 = piVar19;
        piVar18 = piVar19;
        if (piRam2013d3b0 == (int *)0x0) {
LAB_0c8d512e:
          piVar23 = (int *)FUN_0c689664(0x14);
          iVar27 = piVar21[2];
          *piVar23 = 0;
          piVar23[1] = 0;
          piVar23[4] = iVar27;
          piVar23[2] = (int)piVar10;
          *piVar18 = (int)piVar23;
          piVar10 = piRam2013d3b0;
          piVar24 = (int *)*piRam2013d3ac;
          if (piVar24 != (int *)0x0) {
            piVar23 = (int *)*piVar18;
            piRam2013d3ac = piVar24;
          }
          bVar31 = piVar23 == piRam2013d3b0;
          if (bVar31) {
            piVar24 = (int *)0x1;
          }
          uVar15 = SUB41(piVar24,0);
          if (!bVar31) {
            uVar15 = 0;
          }
          *(undefined1 *)(piVar23 + 3) = uVar15;
          if (!bVar31) {
            do {
              piVar18 = (int *)piVar23[2];
              if ((char)piVar18[3] != '\0') break;
              piVar29 = (int *)piVar18[2];
              piVar24 = (int *)*piVar29;
              if (piVar18 != piVar24) {
                if ((piVar24 != (int *)0x0) && ((char)piVar24[3] == '\0')) goto LAB_0c8d5178;
                piVar10 = (int *)*piVar18;
                if (piVar23 == piVar10) {
                  iVar27 = piVar10[1];
                  *piVar18 = iVar27;
                  if (iVar27 != 0) {
                    *(int **)(iVar27 + 8) = piVar18;
                    piVar29 = (int *)piVar18[2];
                  }
                  piVar10[2] = (int)piVar29;
                  piVar23 = (int *)*piVar29;
                  if (piVar18 == piVar23) {
                    *piVar29 = (int)piVar10;
                  }
                  if (piVar18 != piVar23) {
                    piVar29[1] = (int)piVar10;
                  }
                  piVar10[1] = (int)piVar18;
                  piVar18[2] = (int)piVar10;
                  piVar29 = (int *)piVar10[2];
                  piVar18 = piVar10;
                }
                *(undefined1 *)(piVar18 + 3) = 1;
                piVar18 = (int *)piVar29[1];
                *(undefined1 *)(piVar29 + 3) = 0;
                iVar27 = *piVar18;
                piVar29[1] = iVar27;
                if (iVar27 != 0) {
                  *(int **)(iVar27 + 8) = piVar29;
                }
                puVar22 = (undefined4 *)piVar29[2];
                piVar18[2] = (int)puVar22;
                piVar10 = (int *)*puVar22;
                if (piVar29 == piVar10) {
                  *puVar22 = piVar18;
                }
                if (piVar29 != piVar10) {
                  puVar22[1] = piVar18;
                }
                *piVar18 = (int)piVar29;
                piVar29[2] = (int)piVar18;
                break;
              }
              piVar24 = (int *)piVar29[1];
              if ((piVar24 == (int *)0x0) || ((char)piVar24[3] != '\0')) {
                if (piVar23 != (int *)*piVar18) {
                  piVar10 = (int *)piVar18[1];
                  iVar27 = *piVar10;
                  piVar18[1] = iVar27;
                  if (iVar27 != 0) {
                    *(int **)(iVar27 + 8) = piVar18;
                    piVar29 = (int *)piVar18[2];
                  }
                  piVar10[2] = (int)piVar29;
                  piVar23 = (int *)*piVar29;
                  if (piVar18 == piVar23) {
                    *piVar29 = (int)piVar10;
                  }
                  if (piVar18 != piVar23) {
                    piVar29[1] = (int)piVar10;
                  }
                  *piVar10 = (int)piVar18;
                  piVar18[2] = (int)piVar10;
                  piVar29 = (int *)piVar10[2];
                  piVar18 = piVar10;
                }
                *(undefined1 *)(piVar18 + 3) = 1;
                iVar26 = *piVar29;
                *(undefined1 *)(piVar29 + 3) = 0;
                iVar27 = *(int *)(iVar26 + 4);
                *piVar29 = iVar27;
                if (iVar27 != 0) {
                  *(int **)(iVar27 + 8) = piVar29;
                }
                piVar10 = (int *)piVar29[2];
                *(int **)(iVar26 + 8) = piVar10;
                piVar18 = (int *)*piVar10;
                if (piVar29 == piVar18) {
                  *piVar10 = iVar26;
                }
                if (piVar29 != piVar18) {
                  piVar10[1] = iVar26;
                }
                *(int **)(iVar26 + 4) = piVar29;
                piVar29[2] = iVar26;
                break;
              }
LAB_0c8d5178:
              *(undefined1 *)(piVar18 + 3) = 1;
              *(bool *)(piVar29 + 3) = piVar10 == piVar29;
              *(undefined1 *)(piVar24 + 3) = 1;
              piVar23 = piVar29;
            } while (piVar10 != piVar29);
          }
          iRam2013d3b4 = iRam2013d3b4 + 1;
          piVar21 = (int *)*piVar21;
        }
        else {
          iVar27 = piRam2013d3b0[4];
          piVar10 = piRam2013d3b0;
          while (piVar21[2] < iVar27) {
            piVar23 = (int *)*piVar10;
            piVar18 = piVar10;
            if (piVar23 == (int *)0x0) goto LAB_0c8d512e;
LAB_0c8d511a:
            piVar10 = piVar23;
            iVar27 = piVar23[4];
          }
          if (iVar27 < piVar21[2]) {
            piVar23 = (int *)piVar10[1];
            piVar18 = piVar10 + 1;
            if (piVar23 != (int *)0x0) goto LAB_0c8d511a;
            goto LAB_0c8d512e;
          }
          if (*piVar18 == 0) goto LAB_0c8d512e;
          piVar21 = (int *)*piVar21;
        }
        if (piVar21 == (int *)0x0) {
LAB_0c8d5208:
          FUN_0c8d1d60(0x2013d3cc,0x2013d38c);
          FUN_0c8d2058(0x2013d3b8,0x2013d38c);
          return;
        }
      } while( true );
    }
  } while( true );
code_r0x0c8d414e:
  piVar19 = piRam2013d408;
  if (piVar21 != (int *)0x0) goto LAB_0c8d4156;
  piVar19 = (int *)0x1;
LAB_0c8d587c:
  fVar33 = (float)FPRoundInt(fVar34 / fVar33,0x20,1,0);
  piVar23 = (int *)((uint)(0.0 < fVar33) * (int)fVar33);
  if (piVar23 < piVar19) {
    piVar23 = piVar19;
  }
  if (piVar23 != (int *)0x1) {
    piVar18 = (int *)((int)piVar23 + -1);
    if (((uint)piVar18 & (uint)piVar23) != 0) {
      piVar23 = (int *)FUN_0c14b6ec(piVar23);
    }
    piVar10 = (int *)0x2013d408;
    if (piVar23 <= piRam2013d40c) goto LAB_0c8d5e06;
    cVar30 = (int)(piVar23 + -0x10000000) < 0;
    piVar21 = piRam2013d40c;
    if ((int *)0x3fffffff < piVar23) goto LAB_0c8d8c1a;
    piVar19 = (int *)FUN_0c689664((int)piVar23 << 2);
    bVar31 = piRam2013d408 != (int *)0x0;
    piVar21 = piRam2013d408;
    piRam2013d408 = piVar19;
    if (bVar31) goto LAB_0c8d58c8;
LAB_0c8d58d4:
    piRam2013d40c = piVar23;
    *piRam2013d408 = unaff_r6;
    if (piVar23 != (int *)0x1) goto LAB_0c8d58e4;
    if (piRam2013d410 == (int *)0x0) goto LAB_0c8d5972;
    pcVar28 = (char *)0x0;
    piVar21 = (int *)piRam2013d410[1];
    goto LAB_0c8d6490;
  }
  if ((int *)0x1 < piRam2013d40c) goto code_r0x0c8d5e02;
  piVar19 = (int *)FUN_0c689664(8);
  if (piRam2013d408 != (int *)0x0) {
    piVar23 = (int *)0x2;
    piVar21 = piRam2013d408;
    piRam2013d408 = piVar19;
LAB_0c8d58c8:
    FUN_0c688864(piVar21,(int)piRam2013d40c << 2);
    goto LAB_0c8d58d4;
  }
  piRam2013d408 = piVar19;
  *piVar19 = 0;
  piVar23 = (int *)0x2;
  piRam2013d40c = (int *)0x2;
LAB_0c8d58e4:
  iVar27 = 4;
  do {
    *(int *)((int)piRam2013d408 + iVar27) = unaff_r6;
    piVar19 = piRam2013d410;
    iVar27 = iVar27 + 4;
  } while (iVar27 != (int)piVar23 * 4);
  if (piRam2013d410 != (int *)0x0) {
    pcVar28 = (char *)((int)piVar23 + -1);
    piVar21 = (int *)piRam2013d410[1];
    if (((uint)pcVar28 & (uint)piVar23) != 0) {
      if (piVar23 <= piVar21) {
        piVar21 = (int *)((int)piVar21 - (int)piVar23 * ((uint)piVar21 / (uint)piVar23));
      }
      piRam2013d408[(int)piVar21] = 0x2013d410;
      piVar18 = (int *)*piVar19;
joined_r0x0c8d5920:
      if (piVar18 != (int *)0x0) {
        do {
          piVar10 = piVar18;
          piVar24 = (int *)piVar10[1];
          if (piVar23 <= piVar24) {
            piVar24 = (int *)((int)piVar24 - (int)piVar23 * ((uint)piVar24 / (uint)piVar23));
          }
          if (piVar24 != piVar21) {
            if (piRam2013d408[(int)piVar24] != 0) goto code_r0x0c8d5932;
            piRam2013d408[(int)piVar24] = (int)piVar19;
          }
          piVar18 = (int *)*piVar10;
          piVar19 = piVar10;
          piVar21 = piVar24;
          if ((int *)*piVar10 == (int *)0x0) break;
        } while( true );
      }
      goto LAB_0c8d5972;
    }
LAB_0c8d6490:
    piVar19 = piRam2013d410;
    piRam2013d408[(uint)piVar21 & (uint)pcVar28] = 0x2013d410;
    uVar16 = (uint)piVar21 & (uint)pcVar28;
    piVar21 = (int *)*piVar19;
    while (piVar18 = piVar21, piVar18 != (int *)0x0) {
      while (uVar20 = piVar18[1] & (uint)pcVar28, uVar20 != uVar16) {
        if (piRam2013d408[uVar20] == 0) {
          piRam2013d408[uVar20] = (int)piVar19;
          break;
        }
        *piVar19 = *piVar18;
        *piVar18 = *(int *)piRam2013d408[uVar20];
        *(int **)piRam2013d408[uVar20] = piVar18;
        piVar18 = (int *)*piVar19;
        if (piVar18 == (int *)0x0) goto LAB_0c8d5972;
      }
      uVar16 = uVar20;
      piVar19 = piVar18;
      piVar21 = (int *)*piVar18;
    }
  }
  goto LAB_0c8d5972;
code_r0x0c8d5e02:
  piVar23 = (int *)0x2;
LAB_0c8d5e06:
  piVar18 = piVar23;
  piVar21 = piRam2013d40c;
  piVar10 = (int *)0x2013d408;
  if (piRam2013d40c <= piVar18) goto LAB_0c8d5972;
  fVar33 = (float)FPRoundInt((float)uRam2013d414 / fRam2013d418,0x20,1,0);
  piVar19 = (int *)((uint)(0.0 < fVar33) * (int)fVar33);
  unaff_r7[8] = uRam2013d414;
  if (((int *)0x2 < piVar21) && (((uint)((int)piVar21 + -1) & (uint)piVar21) == 0)) {
    if ((int *)0x1 < piVar19) {
      piVar10 = (int *)(0x20 - LZCOUNT((char *)((int)piVar19 + -1)));
      piVar19 = (int *)(1 << ((uint)piVar10 & 0xff));
      if (piVar18 < piVar19) goto LAB_0c8d5f38;
      goto LAB_0c8d5e52;
    }
    if (piVar19 < piVar18 || (int)piVar19 - (int)piVar18 == 0) goto LAB_0c8d66d4;
    piVar18 = (int *)0x1;
    goto LAB_0c8d5e5a;
  }
  piVar19 = (int *)FUN_0c14b6ec();
  if (piVar19 <= piVar18) {
LAB_0c8d66d4:
    piVar19 = piRam2013d408;
    if (piVar18 != (int *)0x0) goto LAB_0c8d5e52;
    if (piRam2013d408 == (int *)0x0) {
      piVar19 = (int *)0x0;
      piRam2013d408 = piVar18;
    }
    else {
      piRam2013d408 = piVar18;
      FUN_0c688864(piVar19,(int)piRam2013d40c << 2);
      piVar19 = piRam2013d408;
    }
    iVar27 = (int)unaff_r5 << 2;
    piRam2013d40c = (int *)0x0;
    piVar21 = (int *)0x0;
    goto LAB_0c8d4156;
  }
LAB_0c8d5f38:
  piVar18 = piVar19;
  if (piVar21 <= piVar19) goto LAB_0c8d5972;
LAB_0c8d5e52:
  cVar30 = (int)(piVar18 + -0x10000000) < 0;
  if ((int *)0x3fffffff < piVar18) {
LAB_0c8d8c1a:
    uVar35 = heapcheck();
    if (cVar30 == '\0') {
      uVar35 = CONCAT44(uRam00000023,0x13);
      piStack_c = unaff_r5;
      piStack_10 = piVar21;
      unaff_r7 = auStack_28;
      piVar18 = (int *)0x0;
      piVar10 = (int *)0x3f800000;
      unaff_r5 = piRam00000013;
    }
    piVar19 = (int *)uVar35;
    unaff_r7[5] = (int)((ulonglong)uVar35 >> 0x20);
    iVar27 = piVar19[3];
    piVar19[4] = (int)piVar10;
    *piVar19 = (int)piVar18;
    uVar16 = piVar19[1];
    piVar21 = (int *)piVar19[2];
    piVar19[3] = (int)piVar18;
    unaff_r7[1] = unaff_r5;
    unaff_r7[2] = uVar16;
    piVar19[1] = (int)piVar18;
    unaff_r7[3] = piVar21;
    piVar19[2] = (int)piVar18;
    unaff_r7[4] = iVar27;
    if (iVar27 != 0) {
      uVar20 = piVar21[1];
      if ((uVar16 & uVar16 - 1) == 0) {
        uVar20 = uVar20 & uVar16 - 1;
      }
      else if (uVar16 <= uVar20) {
        uVar20 = uVar20 - uVar16 * (uVar20 / uVar16);
      }
      unaff_r5[uVar20] = (int)(unaff_r7 + 3);
      if (piVar19[3] != 0) {
        uVar16 = piVar19[1];
        uVar20 = *(uint *)(piVar19[2] + 4);
        if ((uVar16 & uVar16 - 1) == 0) {
          uVar20 = uVar20 & uVar16 - 1;
        }
        else if (uVar16 <= uVar20) {
          uVar20 = uVar20 - uVar16 * (uVar20 / uVar16);
        }
        *(int **)(*piVar19 + uVar20 * 4) = piVar19 + 2;
      }
      piVar21 = (int *)unaff_r7[3];
    }
    if (piVar21 != (int *)0x0) {
      bVar1 = *(byte *)(piVar21 + 5);
      piVar19 = (int *)*piVar21;
      while( true ) {
        piVar18 = piVar19;
        if ((int)((uint)bVar1 << 0x1f) < 0) {
          FUN_0c688864(piVar21[7],piVar21[5] & 0xfffffffe);
          FUN_0c688864(piVar21,0x24);
        }
        else {
          FUN_0c688864(piVar21,0x24);
        }
        if (piVar18 == (int *)0x0) break;
        bVar1 = *(byte *)(piVar18 + 5);
        piVar19 = (int *)*piVar18;
        piVar21 = piVar18;
      }
    }
    iVar27 = unaff_r7[1];
    unaff_r7[1] = 0;
    if (iVar27 != 0) {
      FUN_0c688864(iVar27,unaff_r7[2] << 2);
    }
    return;
  }
LAB_0c8d5e5a:
  unaff_r7[8] = piVar18;
  piVar19 = (int *)FUN_0c689664((int)piVar18 * 4);
  piVar21 = piRam2013d408;
  piVar10 = (int *)unaff_r7[8];
  bVar31 = piRam2013d408 != (int *)0x0;
  piRam2013d408 = piVar19;
  if (bVar31) {
    unaff_r7[8] = piVar10;
    FUN_0c688864(piVar21,(int)piRam2013d40c << 2);
    piVar10 = (int *)unaff_r7[8];
  }
  piRam2013d40c = piVar10;
  *piRam2013d408 = 0;
  if (piVar10 == (int *)0x1) {
    if (piRam2013d410 == (int *)0x0) goto LAB_0c8d5972;
    pcVar28 = (char *)0x0;
    piVar21 = (int *)piRam2013d410[1];
  }
  else {
    iVar27 = 4;
    do {
      pcVar28 = (char *)((int)piRam2013d408 + iVar27);
      pcVar28[0] = '\0';
      piVar19 = piRam2013d410;
      pcVar28[1] = '\0';
      pcVar28[2] = '\0';
      pcVar28[3] = '\0';
      iVar27 = iVar27 + 4;
    } while ((int)piVar18 * 4 - iVar27 != 0);
    if (piRam2013d410 == (int *)0x0) goto LAB_0c8d5972;
    pcVar28 = (char *)((int)piVar10 + -1);
    piVar21 = (int *)piRam2013d410[1];
    if (((uint)pcVar28 & (uint)piVar10) != 0) {
      if (piVar10 <= piVar21) {
        piVar21 = (int *)((int)piVar21 - (int)piVar10 * ((uint)piVar21 / (uint)piVar10));
      }
      piRam2013d408[(int)piVar21] = 0x2013d410;
LAB_0c8d5ed0:
      piVar23 = piVar21;
      piVar18 = piVar19;
      piVar19 = (int *)*piVar18;
      if (piVar19 != (int *)0x0) {
        while( true ) {
          piVar21 = (int *)piVar19[1];
          if (piVar10 <= piVar21) {
            piVar21 = (int *)((int)piVar21 - (int)piVar10 * ((uint)piVar21 / (uint)piVar10));
          }
          if (piVar21 == piVar23) goto LAB_0c8d5ed0;
          if (piRam2013d408[(int)piVar21] == 0) break;
          *piVar18 = *piVar19;
          *piVar19 = *(int *)piRam2013d408[(int)piVar21];
          *(int **)piRam2013d408[(int)piVar21] = piVar19;
          piVar19 = (int *)*piVar18;
          if (piVar19 == (int *)0x0) goto LAB_0c8d5972;
        }
        piRam2013d408[(int)piVar21] = (int)piVar18;
        goto LAB_0c8d5ed0;
      }
      goto LAB_0c8d5972;
    }
  }
  piVar19 = piRam2013d410;
  piRam2013d408[(uint)pcVar28 & (uint)piVar21] = 0x2013d410;
  uVar16 = (uint)pcVar28 & (uint)piVar21;
  piVar21 = (int *)*piVar19;
  while (piVar18 = piVar21, piVar18 != (int *)0x0) {
    uVar20 = (uint)pcVar28 & piVar18[1];
    if (uVar20 != uVar16) {
      if (piRam2013d408[uVar20] == 0) {
        piRam2013d408[uVar20] = (int)piVar19;
      }
      else {
        *piVar19 = *piVar18;
        *piVar18 = *(undefined4 *)piRam2013d408[uVar20];
        *(int **)piRam2013d408[uVar20] = piVar18;
        piVar18 = piVar19;
        uVar20 = uVar16;
      }
    }
    uVar16 = uVar20;
    piVar19 = piVar18;
    piVar21 = (int *)*piVar18;
  }
  goto LAB_0c8d5972;
code_r0x0c8d5932:
  *piVar19 = *piVar10;
  *piVar10 = *(int *)piRam2013d408[(int)piVar24];
  *(int **)piRam2013d408[(int)piVar24] = piVar10;
  piVar18 = (int *)*piVar19;
  goto joined_r0x0c8d5920;
code_r0x0c8d4318:
  if (piVar18 != (int *)((int)piVar23 - (int)piVar19 * ((uint)piVar23 / (uint)piVar19)))
  goto LAB_0c8d4b9c;
LAB_0c8d4326:
  piVar10 = (int *)*piVar10;
  if (piVar10 == (int *)0x0) goto LAB_0c8d4b9c;
  goto LAB_0c8d432e;
LAB_0c8d6b90:
  if (uVar16 == piVar18[3]) {
    pcVar28 = (char *)piVar18[4];
    if ((bVar1 & 1) != 0) {
      iVar27 = unaff_r5[4];
      goto LAB_0c8d4958;
    }
    goto LAB_0c8d6bc6;
  }
LAB_0c8d4962:
  unaff_r5 = (int *)*unaff_r5;
  if (unaff_r5 == (int *)0x0) goto LAB_0c8d4968;
  goto LAB_0c8d4908;
}


