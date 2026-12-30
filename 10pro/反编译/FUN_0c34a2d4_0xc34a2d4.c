// FUN_0c34a2d4 @ 0xc34a2d4  (thumb)

void FUN_0c34a2d4(int param_1,int param_2)

{
  byte bVar1;
  undefined1 uVar2;
  byte bVar3;
  undefined4 *puVar4;
  int *piVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  uint uVar9;
  undefined4 uVar10;
  uint uVar11;
  code *pcVar12;
  byte *pbVar13;
  uint uVar14;
  undefined4 uVar15;
  uint *puVar16;
  ushort uVar17;
  uint uVar18;
  undefined1 *puVar19;
  uint uVar20;
  uint uVar21;
  uint uVar22;
  uint *puVar23;
  bool bVar24;
  bool bVar25;
  uint uVar26;
  float fVar27;
  float fVar28;
  float fVar29;
  undefined8 uVar30;
  undefined8 uVar31;
  undefined4 uVar32;
  undefined8 uVar33;
  uint *puStack_7c;
  uint uStack_78;
  uint uStack_70;
  uint uStack_6c;
  byte bStack_62;
  byte bStack_61;
  ushort uStack_60;
  short sStack_5e;
  short sStack_5c;
  uint uStack_58;
  int iStack_54;
  int iStack_50;
  
  uStack_60 = 0;
  sStack_5e = 0;
  sStack_5c = 0;
  puVar4 = *(undefined4 **)(*(int *)(param_1 + 0x150) + 0xc);
  (**(code **)*puVar4)(puVar4,1);
  piVar5 = *(int **)(*(int *)(param_1 + 0x150) + 0xc);
  (**(code **)(*piVar5 + 8))(piVar5,*(undefined4 *)(*(int *)(param_1 + 0x150) + 4));
  piVar5 = *(int **)(*(int *)(param_1 + 0x150) + 0xc);
  pcVar12 = *(code **)(*piVar5 + 0xc);
  if (pcVar12 != (code *)0x0) {
    (*pcVar12)(piVar5,3);
  }
  if ((param_2 != 0) && (FUN_0c349a7c(param_1,0x3a,&bStack_62,1), (bStack_62 & 6) == 0)) {
    (**(code **)**(undefined4 **)(*(int *)(param_1 + 0x150) + 0xc))();
    return;
  }
  if (*(char *)(param_1 + 0x1e1) == '\0') {
    FUN_0c349a7c(param_1,0x1f,&bStack_61,1);
    bStack_61 = bStack_61 | 0x10;
    bobby_jump(param_1,0x1f,&bStack_61);
    FUN_0c142194(&uStack_58);
    iVar7 = iStack_54 +
            ((((iStack_54 << 5 | uStack_58 >> 0x1b) - iStack_54) -
             (uint)(uStack_58 * 0x20 < uStack_58)) * 0x200 | uStack_58 * 0x1f >> 0x17) +
            (uint)CARRY4(uStack_58 * 0x3e00,uStack_58);
    uVar21 = iStack_50 / 1000;
    uVar26 = uStack_58 * 1000000;
    iVar7 = iStack_54 +
            (((iVar7 * 0x40 | uStack_58 * 0x3e01 >> 0x1a) - iVar7) -
            (uint)(uStack_58 * 0xf8040 < uStack_58 * 0x3e01)) +
            (uint)CARRY4(uStack_58 * 999999,uStack_58);
    uVar18 = uVar26 + uVar21;
    do {
      FUN_0c349a7c(param_1,0,&bStack_61,1);
      FUN_0c142194(&uStack_58);
      iVar8 = iStack_54 +
              ((((iStack_54 << 5 | uStack_58 >> 0x1b) - iStack_54) -
               (uint)(uStack_58 * 0x20 < uStack_58)) * 0x200 | uStack_58 * 0x1f >> 0x17) +
              (uint)CARRY4(uStack_58 * 0x3e00,uStack_58);
      uVar20 = iStack_50 / 1000;
      uVar22 = uStack_58 * 1000000 + uVar20;
      if ((uint)(uVar22 - uVar18 < 0xf4241) <=
          -(((iStack_54 +
              (((iVar8 * 0x40 | uStack_58 * 0x3e01 >> 0x1a) - iVar8) -
              (uint)(uStack_58 * 0xf8040 < uStack_58 * 0x3e01)) +
              (uint)CARRY4(uStack_58 * 999999,uStack_58) +
             ((int)uVar20 >> 0x1f) + (uint)CARRY4(uStack_58 * 1000000,uVar20)) -
            (iVar7 + ((int)uVar21 >> 0x1f) + (uint)CARRY4(uVar26,uVar21))) - (uint)(uVar22 < uVar18)
           )) goto LAB_0c34a442;
    } while (-1 < (int)((uint)bStack_61 << 0x1c));
  }
  else {
    FUN_0c349a7c(param_1,0x1f,&bStack_61,1);
  }
  *(char *)(param_1 + 0x1e1) = *(char *)(param_1 + 0x1e1) + '\x01';
LAB_0c34a442:
  puStack_7c = &uStack_58;
  FUN_0c349a7c(param_1,0x3d,puStack_7c,2);
  uStack_78 = uStack_58 & 0xffff;
  if (uStack_78 == 0) {
LAB_0c34aabc:
    if (*(char *)(param_1 + 0x1e1) == '\x01') {
      FUN_0c349a7c(param_1,0x1f,puStack_7c);
      uStack_58 = uStack_58 & 0xffffffef;
      bobby_jump(param_1,0x1f,puStack_7c);
    }
    else {
      FUN_0c349a7c(param_1,0x1f,puStack_7c,1);
    }
    *(char *)(param_1 + 0x1e1) = *(char *)(param_1 + 0x1e1) + -1;
    puVar4 = *(undefined4 **)(*(int *)(param_1 + 0x150) + 0xc);
    (**(code **)*puVar4)(puVar4,0);
    return;
  }
  if (0x78 < uStack_78) {
    FUN_0c142194(puStack_7c);
    iVar7 = iStack_54 +
            ((((iStack_54 << 5 | uStack_58 >> 0x1b) - iStack_54) -
             (uint)(uStack_58 * 0x20 < uStack_58)) * 0x200 | uStack_58 * 0x1f >> 0x17) +
            (uint)CARRY4(uStack_58 * 0x3e00,uStack_58);
    uVar21 = iStack_50 / 1000;
    uVar26 = uStack_58 * 1000000 + uVar21;
    iVar7 = ((iStack_54 +
              (((iVar7 * 0x40 | uStack_58 * 0x3e01 >> 0x1a) - iVar7) -
              (uint)(uStack_58 * 0xf8040 < uStack_58 * 0x3e01)) +
              (uint)CARRY4(uStack_58 * 999999,uStack_58) +
             ((int)uVar21 >> 0x1f) + (uint)CARRY4(uStack_58 * 1000000,uVar21)) -
            *(int *)(param_1 + 0x164)) - (uint)(uVar26 < *(uint *)(param_1 + 0x160));
    FUN_0c130d20(3,0x2cb6d688,uStack_78,iVar7,uVar26 - *(uint *)(param_1 + 0x160),iVar7);
    puVar4 = *(undefined4 **)(*(int *)(param_1 + 0x150) + 0xc);
    (**(code **)*puVar4)(puVar4,0);
    upper_limb_training(param_1);
    if (*(char *)(param_1 + 0x1e1) == '\x01') {
      FUN_0c349a7c(param_1,0x1f,puStack_7c);
      uStack_58 = uStack_58 & 0xffffffef;
      bobby_jump(param_1,0x1f,puStack_7c);
    }
    else {
      FUN_0c349a7c(param_1,0x1f,puStack_7c,1);
    }
    *(undefined4 *)(param_1 + 0x158) = *(undefined4 *)(param_1 + 0x160);
    *(undefined4 *)(param_1 + 0x15c) = *(undefined4 *)(param_1 + 0x164);
    *(char *)(param_1 + 0x1e1) = *(char *)(param_1 + 0x1e1) + -1;
    return;
  }
  uVar26 = sit_ups(param_1);
  uVar21 = 0;
  FUN_0c349a7c(param_1,0x3a,&bStack_62,1);
  uStack_6c = 0;
LAB_0c34a48a:
  puVar19 = *(undefined1 **)(param_1 + 0x1cc);
  *puVar19 = 0xbf;
  piVar5 = *(int **)(*(int *)(param_1 + 0x150) + 0xc);
  (**(code **)(*piVar5 + 4))(piVar5,*(undefined4 *)(*(int *)(param_1 + 0x150) + 8),1);
  piVar5 = *(int **)(*(int *)(param_1 + 0x150) + 0xc);
  (**(code **)(*piVar5 + 0x1c))(piVar5,puVar19,puVar19,uStack_78 * 0x10 + 2);
  uVar22 = 0;
  uVar20 = 1;
  piVar5 = *(int **)(*(int *)(param_1 + 0x150) + 0xc);
  (**(code **)(*piVar5 + 4))(piVar5,*(undefined4 *)(*(int *)(param_1 + 0x150) + 8),0);
  iVar7 = *(int *)(param_1 + 0x1cc);
  uVar18 = uStack_78 - 1 & 0xffff;
  uStack_78 = 0;
  do {
    while( true ) {
      pbVar13 = (byte *)(iVar7 + uVar20);
      uVar14 = (uint)*(byte *)(iVar7 + uVar20);
      uVar9 = uVar20 + 1 & 0xffff;
      if (uVar14 != 0x80) break;
      if ((((((*(char *)(iVar7 + uVar9) == '\0') &&
             (iVar8 = uVar9 + iVar7, *(char *)(iVar8 + 1) == '\0')) &&
            (*(char *)(iVar8 + 2) == '\0')) &&
           (((*(char *)(iVar8 + 3) == '\0' && (*(char *)(iVar8 + 4) == '\0')) &&
            ((*(char *)(iVar8 + 5) == '\0' &&
             ((*(char *)(iVar8 + 6) == '\0' && (*(char *)(iVar8 + 7) == '\0')))))))) &&
          (*(char *)(iVar8 + 8) == '\0')) &&
         ((((*(char *)(iVar8 + 9) == '\0' && (*(char *)(iVar8 + 10) == '\0')) &&
           (*(char *)(iVar8 + 0xb) == '\0')) &&
          ((*(char *)(iVar8 + 0xc) == '\0' && (*(char *)(iVar8 + 0xd) == '\0')))))) {
        uVar17 = (ushort)uStack_78;
        if (*(char *)(iVar8 + 0xe) == '\0') {
          uVar17 = uVar17 + 1;
        }
        uStack_78 = (uint)uVar17;
      }
      uVar20 = uVar20 + 0x10 & 0xffff;
      if (uVar18 == uVar22) goto LAB_0c34a97a;
      uVar22 = uVar22 + 1;
    }
    if ((int)(uVar14 << 0x18) < 0) goto LAB_0c34aabc;
    if ((int)(uVar14 << 0x19) < 0) {
      iVar8 = iVar7 + uVar9;
      sStack_5e = *(short *)(iVar8 + 2);
      sStack_5c = *(short *)(iVar8 + 4);
      if (*(char *)(param_1 + 0x1e0) == '\x10') {
        uStack_60 = CONCAT11(*(undefined1 *)(iVar7 + uVar9),*(undefined1 *)(iVar8 + 1));
        sStack_5e = CONCAT11(*(undefined1 *)(iVar8 + 2),*(undefined1 *)(iVar8 + 3));
        sStack_5c = CONCAT11(*(undefined1 *)(iVar8 + 4),*(undefined1 *)(iVar8 + 5));
      }
      else {
        uStack_60 = CONCAT11(*(undefined1 *)(iVar8 + 1),*(undefined1 *)(iVar7 + uVar9));
      }
      FUN_0c349d7c(&uStack_60);
      fVar27 = 32768.0 / *(float *)(param_1 + 0x5c);
      fVar28 = ((float)(longlong)(int)(short)uStack_60 * 9.80665) / fVar27 +
               *(float *)(param_1 + 100);
      iVar8 = param_1 + uStack_6c * 0x18;
      *(float *)(iVar8 + 0x208) = fVar28;
      iVar7 = (int)fVar28;
      fVar29 = ((float)(longlong)(int)sStack_5e * 9.80665) / fVar27 + *(float *)(param_1 + 0x68);
      *(float *)(iVar8 + 0x20c) = fVar29;
      fVar27 = ((float)(longlong)(int)sStack_5c * 9.80665) / fVar27 + *(float *)(param_1 + 0x6c);
      if (iVar7 < 0) {
        iVar7 = -iVar7;
      }
      *(float *)(iVar8 + 0x210) = fVar27;
      if (iVar7 < 0xc9) {
        iVar7 = (int)fVar29;
        if (iVar7 < 0) {
          iVar7 = -iVar7;
        }
        if (200 < iVar7) goto LAB_0c34a7ee;
        iVar7 = (int)fVar27;
        if (iVar7 < 0) {
          iVar7 = -iVar7;
        }
        if (200 < iVar7) goto LAB_0c34a7ee;
        sRam201070e2 = sRam201070e2 + 1;
        if (sRam201070e2 == 3000) {
          uVar30 = FUN_0c67ddfc(fVar28);
          uVar9 = (uint)uRam201070e4;
          uVar33 = FUN_0c67ddfc(fVar27);
          uVar31 = FUN_0c67ddfc(fVar29);
          FUN_0c130d20(6,0x2cb6d710,(int)uVar30,(int)((ulonglong)uVar30 >> 0x20),uVar31,uVar33,uVar9
                      );
          sRam201070e2 = 0;
        }
        uStack_6c = uStack_6c + 1;
      }
      else {
LAB_0c34a7ee:
        uRam201070e4 = uRam201070e4 + 1;
        uVar9 = (uint)uRam201070e4;
        uVar30 = FUN_0c67ddfc(fVar28);
        uVar33 = FUN_0c67ddfc(fVar27);
        uVar31 = FUN_0c67ddfc(fVar29);
        uVar32 = (undefined4)((ulonglong)uVar31 >> 0x20);
        FUN_0c130d20(3,0x2cb6d6bc,(int)uVar30,(int)((ulonglong)uVar30 >> 0x20),uVar31,uVar33,uVar9);
        iVar7 = param_1 + uStack_6c * 0x18;
        fVar27 = *(float *)(iVar7 + 0x208);
        if (fVar27 == 200.0 || fVar27 < 200.0 != NAN(fVar27)) {
          if ((int)((uint)(fVar27 < -200.0) << 0x1f) < 0) {
            uVar10 = 4;
            uVar15 = 8;
          }
          else {
            fVar27 = *(float *)(iVar7 + 0x20c);
            if (fVar27 == 200.0 || fVar27 < 200.0 != NAN(fVar27)) {
              if ((int)((uint)(fVar27 < -200.0) << 0x1f) < 0) {
                uVar10 = 4;
                uVar15 = 0xc;
              }
              else {
                fVar27 = *(float *)(iVar7 + 0x210);
                uVar15 = 0x10;
                if (fVar27 == 200.0 || fVar27 < 200.0 != NAN(fVar27)) {
                  uVar10 = 4;
                }
                else {
                  uVar10 = 3;
                }
              }
            }
            else {
              uVar10 = 3;
              uVar15 = 0xc;
            }
          }
        }
        else {
          uVar10 = 3;
          uVar15 = 8;
        }
        YUV_TILED_INPUT(0x393a6cff,0x2cb6c994,1,0,0x2cb6d704,uVar32,*(undefined4 *)(param_1 + 0x160)
                        ,*(undefined4 *)(param_1 + 0x164),uVar15,uVar10);
      }
      uVar14 = (uint)*pbVar13;
      uVar9 = uVar20 + 7 & 0xffff;
    }
    uVar20 = uVar9;
    if ((int)(uVar14 << 0x1a) < 0) {
      iVar7 = *(int *)(param_1 + 0x1cc) + uVar20;
      uVar2 = *(undefined1 *)(*(int *)(param_1 + 0x1cc) + uVar20);
      sStack_5e = *(short *)(iVar7 + 2);
      sStack_5c = *(short *)(iVar7 + 4);
      if (*(char *)(param_1 + 0x1e0) == '\x10') {
        uStack_60 = CONCAT11(uVar2,*(undefined1 *)(iVar7 + 1));
        sStack_5e = CONCAT11(*(undefined1 *)(iVar7 + 2),*(undefined1 *)(iVar7 + 3));
        sStack_5c = CONCAT11(*(undefined1 *)(iVar7 + 4),*(undefined1 *)(iVar7 + 5));
      }
      else {
        uStack_60 = CONCAT11(*(undefined1 *)(iVar7 + 1),uVar2);
      }
      FUN_0c349d7c(&uStack_60);
      fVar27 = 32768.0 / *(float *)(param_1 + 0xcc);
      fVar29 = ((float)(longlong)(int)(short)uStack_60 / fVar27) / 57.0 + *(float *)(param_1 + 0xd4)
      ;
      iVar7 = param_1 + uVar21 * 0x18;
      *(float *)(iVar7 + 0xd48) = fVar29;
      fVar28 = ((float)(longlong)(int)sStack_5e / fVar27) / 57.0 + *(float *)(param_1 + 0xd8);
      *(float *)(iVar7 + 0xd4c) = fVar28;
      fVar27 = ((float)(longlong)(int)sStack_5c / fVar27) / 57.0 + *(float *)(param_1 + 0xdc);
      *(float *)(iVar7 + 0xd50) = fVar27;
      if (((((fVar29 != 3000.0 && fVar29 < 3000.0 == NAN(fVar29)) ||
            ((int)((uint)(fVar29 < -3000.0) << 0x1f) < 0)) ||
           (fVar28 != 3000.0 && fVar28 < 3000.0 == NAN(fVar28))) ||
          (((int)((uint)(fVar28 < -3000.0) << 0x1f) < 0 ||
           (fVar27 != 3000.0 && fVar27 < 3000.0 == NAN(fVar27))))) ||
         ((int)((uint)(fVar27 < -3000.0) << 0x1f) < 0)) {
        YUV_TILED_INPUT(0x393a6cff,0x2cb6c994,4,0,0x2cb6d704);
      }
      sRam201070e0 = sRam201070e0 + 1;
      if (sRam201070e0 == 3000) {
        iVar7 = param_1 + uVar21 * 0x18;
        uVar30 = FUN_0c67ddfc(*(undefined4 *)(iVar7 + 0xd48));
        uVar33 = FUN_0c67ddfc(*(undefined4 *)(iVar7 + 0xd50));
        uVar31 = FUN_0c67ddfc(*(undefined4 *)(iVar7 + 0xd4c));
        FUN_0c130d20(6,0x2cb6d754,(int)uVar30,(int)((ulonglong)uVar30 >> 0x20),uVar31,uVar33);
        sRam201070e0 = 0;
      }
      uVar14 = (uint)*pbVar13;
      uVar21 = uVar21 + 1;
      uVar20 = uVar20 + 6 & 0xffff;
    }
    if ((uVar14 & 0x60) != 0) {
      bVar24 = (int)(uVar14 << 0x1b) < 0;
      if (bVar24) {
        uVar20 = uVar20 + 2;
      }
      uVar17 = (ushort)uVar20;
      if (!bVar24) {
        uVar17 = uVar17 + 1;
      }
      uVar20 = (uint)uVar17;
    }
    if ((uVar14 & 0xc) != 0) {
      bVar1 = *(byte *)(*(int *)(param_1 + 0x1cc) + uVar20 + 1);
      bVar3 = *(byte *)(*(int *)(param_1 + 0x1cc) + uVar20);
      uVar9 = (uint)bVar3;
      bVar24 = *(char *)(param_1 + 0x1e0) != '\x10';
      if (bVar24) {
        uVar9 = (uint)CONCAT11(bVar1,bVar3);
      }
      uStack_60 = (ushort)uVar9;
      if (!bVar24) {
        uStack_60 = (ushort)bVar1 | (ushort)(uVar9 << 8);
      }
      uVar20 = uVar20 + 2 & 0xffff;
    }
    if ((uVar18 == uVar22) || (uStack_6c == 0x78)) break;
    uVar22 = uVar22 + 1;
    if (uVar21 == 0x78) goto LAB_0c34aafc;
    iVar7 = *(int *)(param_1 + 0x1cc);
  } while( true );
LAB_0c34a97a:
  if (((uStack_78 == 0) || (uStack_6c == 0x78)) || (uVar21 == 0x78)) {
LAB_0c34aafc:
    uVar18 = uStack_6c;
    if (*(char *)(param_1 + 0x1e1) == '\x01') {
      FUN_0c349a7c(param_1,0x1f,puStack_7c);
      uStack_58 = uStack_58 & 0xffffffef;
      bobby_jump(param_1,0x1f,puStack_7c);
    }
    else {
      FUN_0c349a7c(param_1,0x1f,puStack_7c,1);
    }
    *(char *)(param_1 + 0x1e1) = *(char *)(param_1 + 0x1e1) + -1;
    puVar4 = *(undefined4 **)(*(int *)(param_1 + 0x150) + 0xc);
    (**(code **)*puVar4)(puVar4,0);
    if (uStack_6c != 0) {
      uVar20 = *(uint *)(param_1 + 0x158);
      uStack_70 = *(uint *)(param_1 + 0x160);
      iVar7 = *(int *)(param_1 + 0x164);
      if (uVar20 == 0 && *(int *)(param_1 + 0x15c) == 0) {
        uStack_6c = *(uint *)(param_1 + 0x50);
        FUN_0c130d20(6,0x2cb6d788);
        uStack_70 = *(uint *)(param_1 + 0x160);
        iVar7 = *(int *)(param_1 + 0x164);
      }
      else {
        uStack_6c = FUN_0c67e7f8(uStack_70 - uVar20,
                                 (iVar7 - *(int *)(param_1 + 0x15c)) - (uint)(uStack_70 < uVar20),
                                 uStack_6c,0);
      }
      uVar20 = uStack_6c * (uVar18 + -1);
      iVar8 = param_1;
      while( true ) {
        uVar9 = uStack_70 - uVar20;
        uVar14 = iVar7 - (uint)(uStack_70 < uVar20);
        bVar25 = uVar9 <= uRam201070d8;
        uVar22 = uRam201070dc - uVar14;
        bVar24 = uVar14 < uRam201070dc;
        *(uint *)(iVar8 + 0x214) = uVar26;
        *(uint *)(iVar8 + 0x200) = uVar9;
        *(uint *)(iVar8 + 0x204) = uVar14;
        if (bVar24 || uVar22 < bVar25) {
          FUN_0c130d20(3,0x2cb6d7a4);
          uVar9 = *(uint *)(iVar8 + 0x200);
          uVar14 = *(uint *)(iVar8 + 0x204);
        }
        uRam201070dc = uVar14;
        uRam201070d8 = uVar9;
        if (param_1 + uVar18 * 0x18 == iVar8 + 0x18) break;
        uVar20 = uVar20 - uStack_6c;
        iVar8 = iVar8 + 0x18;
        uStack_70 = *(uint *)(param_1 + 0x160);
        iVar7 = *(int *)(param_1 + 0x164);
      }
      if (param_2 != 0) {
        uVar20 = *(uint *)(param_1 + 0x50);
        if (uVar20 < uStack_6c) {
          uStack_6c = uStack_6c - uVar20;
        }
        else {
          uStack_6c = uVar20 - uStack_6c;
        }
        if (uVar20 >> 3 < uStack_6c) {
          uVar20 = *(uint *)(param_1 + 0x1880);
          if ((uVar20 == 0 && *(int *)(param_1 + 0x1884) == 0) ||
             ((uint)(*(uint *)(param_1 + 0x160) - uVar20 < 0xd693a401) <=
              -((*(int *)(param_1 + 0x164) - *(int *)(param_1 + 0x1884)) -
               (uint)(*(uint *)(param_1 + 0x160) < uVar20)))) {
            YUV_TILED_INPUT(0x393a6cfd,0x2cb6cac8,1,0,0x2cb6d704);
            *(uint *)(param_1 + 0x1880) = *(uint *)(param_1 + 0x160);
            *(undefined4 *)(param_1 + 0x1884) = *(undefined4 *)(param_1 + 0x164);
          }
        }
        (**(code **)(param_1 + 0x10))(*(undefined4 *)(param_1 + 0x1c),param_1 + 0x200,uVar18 * 0x18)
        ;
      }
    }
    uVar18 = *(uint *)(param_1 + 0x160);
    iVar7 = *(int *)(param_1 + 0x164);
    if (uVar21 != 0) {
      uVar20 = *(uint *)(param_1 + 0x158);
      if (uVar20 == 0 && *(int *)(param_1 + 0x15c) == 0) {
        uVar20 = *(uint *)(param_1 + 0xc0);
        FUN_0c130d20(6,0x2cb6d7d0);
        uVar18 = *(uint *)(param_1 + 0x160);
        iVar7 = *(int *)(param_1 + 0x164);
      }
      else {
        uVar20 = FUN_0c67e7f8(uVar18 - uVar20,
                              (iVar7 - *(int *)(param_1 + 0x15c)) - (uint)(uVar18 < uVar20),uVar21,0
                             );
      }
      uVar9 = *(uint *)(param_1 + 0x1d8);
      uVar14 = *(uint *)(param_1 + 0x1dc);
      uVar22 = uVar20 * (uVar21 - 1);
      uStack_6c = 0;
      puVar16 = (uint *)(param_1 + 0xd40);
      puVar23 = puVar16 + uVar21 * 6;
      do {
        uVar6 = uVar18 - uVar22;
        uVar11 = iVar7 - (uint)(uVar18 < uVar22);
        puVar16[5] = uVar26;
        *puVar16 = uVar6;
        puVar16[1] = uVar11;
        uVar22 = uVar22 - uVar20;
        puVar16 = puVar16 + 6;
        if ((uVar14 <= uVar11 && (uint)(uVar6 <= uVar9) <= uVar14 - uVar11) &&
           (-((uVar11 - uVar14) - (uint)(uVar6 < uVar9)) < (uint)(uVar6 - uVar9 < 90000))) {
          uStack_6c = uStack_6c + 1 & 0xff;
        }
      } while (puVar16 != puVar23);
      if ((param_2 != 0) && (uStack_6c < uVar21)) {
        uVar26 = *(uint *)(param_1 + 0xc0);
        if (uVar26 < uVar20) {
          uVar20 = uVar20 - uVar26;
        }
        else {
          uVar20 = uVar26 - uVar20;
        }
        if (uVar26 >> 3 < uVar20) {
          uVar26 = *(uint *)(param_1 + 0x1880);
          if ((uVar26 == 0 && *(int *)(param_1 + 0x1884) == 0) ||
             ((uint)(uVar18 - uVar26 < 0xd693a401) <=
              -((iVar7 - *(int *)(param_1 + 0x1884)) - (uint)(uVar18 < uVar26)))) {
            YUV_TILED_INPUT(0x393a6cfd,0x2cb6cac8,4,0,0x2cb6d704);
            *(uint *)(param_1 + 0x1880) = *(uint *)(param_1 + 0x160);
            *(undefined4 *)(param_1 + 0x1884) = *(undefined4 *)(param_1 + 0x164);
          }
        }
        (**(code **)(param_1 + 0x80))
                  (*(undefined4 *)(param_1 + 0x8c),uStack_6c * 0x18 + param_1 + 0xd40,
                   (uVar21 - uStack_6c) * 0x18);
        uVar18 = *(uint *)(param_1 + 0x160);
        iVar7 = *(int *)(param_1 + 0x164);
      }
    }
    *(uint *)(param_1 + 0x158) = uVar18;
    *(int *)(param_1 + 0x15c) = iVar7;
    return;
  }
  goto LAB_0c34a48a;
}


