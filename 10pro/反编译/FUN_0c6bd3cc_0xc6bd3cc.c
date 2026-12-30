// FUN_0c6bd3cc @ 0xc6bd3cc  (thumb)

undefined8 FUN_0c6bd3cc(float param_1,int param_2,short param_3)

{
  bool bVar1;
  byte bVar2;
  byte bVar3;
  byte bVar4;
  undefined4 uVar5;
  int iVar6;
  uint uVar7;
  ushort uVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  char cVar13;
  uint uVar14;
  float fVar15;
  undefined8 uVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  float fVar21;
  undefined8 uVar22;
  undefined4 uStack_48;
  undefined4 uStack_44;
  
  uVar14 = *(uint *)(param_2 + 8);
  uVar8 = param_3 + *(short *)(param_2 + 0x58);
  bVar2 = *(byte *)(param_2 + 0x24);
  *(ushort *)(param_2 + 0x58) = uVar8;
  if (0x33333333 < uVar14 * -0x33333333) {
    return 0;
  }
  uVar5 = FUN_0c67ddfc((float)uVar8 / 5.0);
  uVar16 = FUN_0c685550(uVar5);
  uVar10 = (uVar14 / 5 & 0xffff) - 1;
  uVar11 = uVar10 & 0xffff;
  bVar4 = FUN_0c67e45c((int)uVar16,(int)((ulonglong)uVar16 >> 0x20));
  uVar12 = (uint)bVar4;
  *(byte *)(param_2 + uVar11 % 5 + 0x94) = bVar4;
  *(undefined2 *)(param_2 + 0x58) = 0;
  uVar9 = *(int *)(param_2 + 0x5c) + uVar12;
  *(uint *)(param_2 + 0x5c) = uVar9;
  if (uVar11 < 4) {
    if (uVar11 != 0) {
      cVar13 = *(char *)(param_2 + uVar11 + 0x93);
      goto LAB_0c6bd476;
    }
    cVar13 = '\0';
  }
  else {
    cVar13 = *(char *)((uVar11 - 4) % 5 + param_2 + 0x94);
LAB_0c6bd476:
    cVar13 = bVar4 - cVar13;
  }
  bVar3 = *(byte *)(param_2 + 0x25);
  uVar5 = FUN_0c67ddfc((float)(longlong)(int)(uint)bVar3 * 0.2);
  uVar16 = FUN_0c685550(uVar5);
  uVar22 = FUN_0c67ddd8(uVar12);
  uStack_48 = (undefined4)uVar16;
  uStack_44 = (undefined4)((ulonglong)uVar16 >> 0x20);
  uVar16 = fusion_center_subscribe_all(uStack_48,uStack_44,0,0x40518000);
  iVar6 = FUN_0c67e3b8((int)uVar22,(int)((ulonglong)uVar22 >> 0x20),(int)uVar16,
                       (int)((ulonglong)uVar16 >> 0x20));
  if (iVar6 != 0) {
    uVar7 = (int)((uVar12 - 0x46) * 100) / (int)(uint)bVar3;
    fVar15 = (float)FUN_0c6bcd88(uVar7 & ~((int)uVar7 >> 0x1f) & 0xff,uVar14,5);
    *(float *)(param_2 + 0x6c) = *(float *)(param_2 + 0x6c) + fVar15;
  }
  fVar20 = (float)bVar2;
  fVar21 = (float)(longlong)(int)uVar12;
  fVar15 = fVar20 * 0.45;
  fVar19 = fVar20 * 0.9;
  if ((fVar21 == fVar15 || fVar21 < fVar15 != (NAN(fVar21) || NAN(fVar15))) || (cVar13 < '\x04')) {
    if ((fVar21 != fVar19 && fVar21 < fVar19 == (NAN(fVar21) || NAN(fVar19))) && ('\x01' < cVar13))
    goto LAB_0c6bd5fa;
  }
  else if ((fVar21 < fVar19) || (fVar21 != fVar19)) {
LAB_0c6bd5fa:
    if (*(char *)(param_2 + 100) == '\0') {
      *(undefined1 *)(param_2 + 100) = 1;
      *(byte *)(param_2 + 0x66) = bVar4;
      *(short *)(param_2 + 0x60) = (short)(uVar14 / 5) + -2;
      *(undefined4 *)(param_2 + 0x70) = *(undefined4 *)(param_2 + 0x6c);
    }
    else if (*(byte *)(param_2 + 0x67) < uVar12) {
      *(undefined1 *)(param_2 + 0x65) = 1;
      *(byte *)(param_2 + 0x67) = bVar4;
      *(short *)(param_2 + 0x62) = (short)uVar10;
      *(undefined4 *)(param_2 + 0x74) = *(undefined4 *)(param_2 + 0x6c);
    }
    *(undefined2 *)(param_2 + 0x68) = 0;
    return 0;
  }
  uVar8 = *(short *)(param_2 + 0x68) + 1;
  *(ushort *)(param_2 + 0x68) = uVar8;
  if (uVar8 < 5) {
    return 0;
  }
  if (*(char *)(param_2 + 0x65) != '\x01') goto LAB_0c6bd724;
  fVar15 = *(float *)(param_2 + 0x74) - *(float *)(param_2 + 0x70);
  uVar14 = (uint)*(byte *)(param_2 + 0x67);
  if ((fVar15 == 1.0 || fVar15 < 1.0 != NAN(fVar15)) ||
     (fVar15 = (float)(longlong)
                      (int)(((uint)*(ushort *)(param_2 + 0x62) - (uint)*(ushort *)(param_2 + 0x60))
                           * 5), 150.0 < fVar15)) goto LAB_0c6bd724;
  fVar21 = (float)(longlong)(int)(uVar14 - *(byte *)(param_2 + 0x66));
  if (fVar21 < 25.0 == NAN(fVar21)) {
    fVar17 = (float)(longlong)(int)uVar14;
    fVar18 = fVar20 * 0.7;
    if ((fVar17 == fVar18 || fVar17 < fVar18 != (NAN(fVar17) || NAN(fVar18))) ||
       (fVar20 * 0.8 < fVar17)) {
LAB_0c6bd654:
      fVar17 = (float)(longlong)(int)uVar14;
      fVar18 = fVar20 * 0.8;
      if ((fVar17 == fVar18 || fVar17 < fVar18 != (NAN(fVar17) || NAN(fVar18))) || (fVar19 < fVar17)
         ) {
LAB_0c6bd674:
        fVar17 = (float)(longlong)(int)uVar14;
        if (fVar17 == fVar19 || fVar17 < fVar19 != (NAN(fVar17) || NAN(fVar19))) {
LAB_0c6bd682:
          fVar19 = (float)(longlong)(int)uVar14;
          fVar17 = fVar20 * 0.95;
          if (fVar19 == fVar17 || fVar19 < fVar17 != (NAN(fVar19) || NAN(fVar17)))
          goto LAB_0c6bd6b6;
        }
      }
    }
    *(short *)(param_2 + 0x78) = *(short *)(param_2 + 0x78) + 1;
  }
  else {
    if (fVar21 < 18.0 == NAN(fVar21)) goto LAB_0c6bd654;
    if (fVar21 < 12.0 == NAN(fVar21)) goto LAB_0c6bd674;
    if (fVar21 < 8.0 == NAN(fVar21)) goto LAB_0c6bd682;
  }
LAB_0c6bd6b6:
  uVar10 = (uint)*(ushort *)(param_2 + 0x78);
  if (*(ushort *)(param_2 + 0x7a) < uVar10) {
    fVar18 = (float)(longlong)(int)(uVar10 - 1);
    fVar17 = (float)(longlong)(int)uVar10;
    fVar19 = (fVar21 + *(float *)(param_2 + 0x7c) * fVar18) / fVar17;
    fVar15 = (fVar15 + fVar18 * *(float *)(param_2 + 0x80)) / fVar17;
    fVar21 = ((float)(longlong)(int)uVar14 + fVar18 * *(float *)(param_2 + 0x84)) / fVar17;
    *(float *)(param_2 + 0x7c) = fVar19;
    *(float *)(param_2 + 0x80) = fVar15;
    *(float *)(param_2 + 0x84) = fVar21;
    if (uVar10 - 3 < 4) {
      param_1 = ((((float)uVar9 * 29.389) / (float)(longlong)(int)(uVar11 + 1)) / fVar20 +
                (fVar21 * -20.189) / fVar20 +
                fVar17 * 0.4546289 + -12.23 + fVar19 * 0.1965 + fVar15 * -0.02557) * param_1;
      if ((int)((uint)(param_1 < 0.0) << 0x1f) < 0) {
        param_1 = 0.0;
      }
      else {
        bVar1 = param_1 < 5.0 == NAN(param_1);
        param_1 = (float)((uint)(param_1 != 5.0 && bVar1) * 0x40a00000 +
                         (uint)(param_1 == 5.0 || !bVar1) * (int)param_1);
      }
    }
    else {
      param_1 = param_1 * 0.0;
    }
    if ((int)((uint)(*(float *)(param_2 + 0x88) < param_1) << 0x1f) < 0) {
      *(float *)(param_2 + 0x88) = param_1;
    }
  }
LAB_0c6bd724:
  *(undefined4 *)(param_2 + 0x70) = 0;
  *(undefined4 *)(param_2 + 0x74) = 0;
  *(undefined4 *)(param_2 + 0x60) = 0x10001;
  *(undefined4 *)(param_2 + 100) = 0;
  *(undefined2 *)(param_2 + 0x68) = 0;
  return 0;
}


