// FUN_0c6b768c @ 0xc6b768c  (thumb)

undefined4 FUN_0c6b768c(float param_1,int param_2,undefined4 param_3,int param_4,undefined4 param_5)

{
  byte bVar1;
  ushort uVar2;
  undefined2 uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  int *unaff_r5;
  uint uVar9;
  int unaff_r7;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  undefined8 uVar14;
  undefined8 uVar15;
  
  uVar8 = (uint)*(ushort *)(*unaff_r5 + (*(byte *)(*unaff_r5 + 0x20da) + 0xffb) * 2);
  iVar4 = FUN_0c6b7194(param_2,uVar8,*(undefined2 *)(unaff_r7 + param_4 * 2));
  fVar13 = *(float *)(param_2 + iVar4 * 4);
  fVar10 = *(float *)(param_2 + uVar8 * 4);
  fVar12 = fVar10 - fVar13;
  uVar2 = *(ushort *)(unaff_r7 + param_4 * 2);
  uVar8 = (uint)uVar2;
  fVar11 = *(float *)(param_2 + uVar8 * 4);
  fVar13 = fVar11 - fVar13;
  if ((fVar12 == param_1 || fVar12 < param_1 != (NAN(fVar12) || NAN(param_1))) ||
     (fVar13 == param_1 || fVar13 < param_1 != (NAN(fVar13) || NAN(param_1)))) {
    if (-1 < (int)((uint)(fVar10 < fVar11) << 0x1f)) {
      return 0;
    }
    iVar6 = *unaff_r5;
    bVar1 = *(byte *)(iVar6 + 0x20da);
    uVar9 = (uint)bVar1;
    if (((1 < uVar9) &&
        (fVar12 = fVar12 + fVar12,
        fVar12 != param_1 && fVar12 < param_1 == (NAN(fVar12) || NAN(param_1)))) &&
       (fVar13 = fVar13 + fVar13,
       fVar13 != param_1 && fVar13 < param_1 == (NAN(fVar13) || NAN(param_1)))) {
      iVar7 = iVar6 + uVar9 * 2;
      uVar14 = FUN_0c67ddd8(uVar8 - *(ushort *)(iVar7 + 0x1ff4));
      uVar15 = FUN_0c67ddd8(param_5);
      uVar15 = _fusion_async_cb((int)uVar15,(int)((ulonglong)uVar15 >> 0x20),0x33333333,0x3ff33333);
      iVar5 = FUN_0c67e3cc((int)uVar14,(int)((ulonglong)uVar14 >> 0x20),(int)uVar15,
                           (int)((ulonglong)uVar15 >> 0x20));
      if (iVar5 != 0) {
        *(byte *)(iVar6 + 0x20da) = bVar1 + 1;
        *(undefined2 *)(iVar7 + 0x1ff8) = *(undefined2 *)(unaff_r7 + param_4 * 2);
        bVar1 = *(byte *)(iVar6 + 0x20db);
        *(byte *)(iVar6 + 0x20db) = bVar1 + 1;
        *(short *)(iVar6 + (bVar1 + 0x1028) * 2 + 2) = (short)iVar4;
        return 1;
      }
    }
    iVar4 = iVar6 + uVar9 * 2;
    *(ushort *)(iVar4 + 0x1ff6) = uVar2;
    if (1 < uVar9) {
      bVar1 = *(byte *)(iVar6 + 0x20db);
      uVar3 = FUN_0c6b7194(param_2,*(undefined2 *)(iVar4 + 0x1ff4),uVar8);
      *(undefined2 *)(iVar6 + (bVar1 + 0x1027) * 2 + 2) = uVar3;
    }
  }
  else {
    iVar6 = *unaff_r5;
    bVar1 = *(byte *)(iVar6 + 0x20da);
    *(byte *)(iVar6 + 0x20da) = bVar1 + 1;
    *(undefined2 *)(iVar6 + (bVar1 + 0xffc) * 2) = *(undefined2 *)(unaff_r7 + param_4 * 2);
    bVar1 = *(byte *)(iVar6 + 0x20db);
    *(byte *)(iVar6 + 0x20db) = bVar1 + 1;
    *(short *)(iVar6 + (bVar1 + 0x1028) * 2 + 2) = (short)iVar4;
  }
  return 1;
}


