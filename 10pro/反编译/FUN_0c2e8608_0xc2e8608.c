// FUN_0c2e8608 @ 0xc2e8608  (thumb)

/* WARNING: Heritage AFTER dead removal. Example location: s1 : 0x0c2e889e */
/* WARNING: Restarted to delay deadcode elimination for space: register */

void FUN_0c2e8608(int param_1,undefined4 param_2,undefined4 param_3)

{
  uint uVar1;
  bool bVar2;
  byte bVar3;
  int iVar4;
  undefined4 uVar5;
  int iVar6;
  char cVar7;
  float fVar8;
  float fVar9;
  undefined4 *puVar10;
  char cVar11;
  float fVar12;
  undefined4 *puVar13;
  undefined1 uVar14;
  undefined1 uVar15;
  uint in_fpscr;
  undefined8 in_d0;
  float fVar16;
  float fVar17;
  undefined1 auStack_a8 [56];
  undefined1 auStack_70 [60];
  
  fVar16 = (float)((ulonglong)in_d0 >> 0x20);
  fVar17 = (float)in_d0;
  func_0x0c4c8980(auStack_a8,0,0x38);
  do {
    ExclusiveAccess(0x20103ab8);
    bVar2 = (bool)hasExclusiveAccess(0x20103ab8);
  } while (!bVar2);
  iRam20103ab8 = iRam20103ab8 + 1;
  FUN_0c2de194(param_1);
  bVar3 = (byte)(in_fpscr >> 0x18);
  cVar11 = *(char *)(param_1 + 0x210);
  if ((cVar11 == '\x03') || (cVar11 == '\0')) goto LAB_0c2e8650;
  fVar12 = *(float *)(param_1 + 0x20c);
  if (cVar11 == '\x01') {
    bVar3 = (byte)((in_fpscr & 0xfffffff) >> 0x18);
    if (!NAN(fVar12)) {
      in_fpscr = in_fpscr & 0xfffffff | (uint)(fVar12 < 0.0) << 0x1f | (uint)(fVar12 == 0.0) << 0x1e
                 | (uint)(0.0 <= fVar12) << 0x1d;
      bVar3 = (byte)(in_fpscr >> 0x18);
      if ((int)in_fpscr < 0) goto LAB_0c2e8650;
    }
LAB_0c2e86e0:
    fVar17 = (float)FUN_0c2dd720(param_1,2);
    uVar14 = 1;
    fVar17 = fVar17 + fVar12;
LAB_0c2e86f4:
    cVar11 = *(char *)(param_1 + 0x218);
    uVar15 = uVar14;
    if (cVar11 == '\x03') goto LAB_0c2e87b0;
LAB_0c2e86fc:
    uVar15 = uVar14;
    if (cVar11 == '\0') goto LAB_0c2e87b0;
    fVar12 = *(float *)(param_1 + 0x214);
    if (cVar11 == '\x01') {
      if ((NAN(fVar12)) ||
         (-1 < (char)(bVar3 & 0xf | (byte)(((uint)(fVar12 < 0.0) << 0x1f) >> 0x18) |
                      (byte)(((uint)(fVar12 == 0.0) << 0x1e) >> 0x18) |
                     (byte)(((uint)(0.0 <= fVar12) << 0x1d) >> 0x18)))) goto LAB_0c2e8714;
      goto LAB_0c2e87b0;
    }
    if (((cVar11 == '\x02') && (!NAN(fVar12))) &&
       (((char)(bVar3 & 0xf | (byte)(((uint)(fVar12 < 0.0) << 0x1f) >> 0x18) |
                (byte)(((uint)(fVar12 == 0.0) << 0x1e) >> 0x18) |
               (byte)(((uint)(0.0 <= fVar12) << 0x1d) >> 0x18)) < '\0' || (NAN(fVar16)))))
    goto LAB_0c2e87b0;
LAB_0c2e8714:
    FUN_0c2dd720(param_1,0);
    uVar14 = 1;
  }
  else {
    if (cVar11 != '\x02') {
      fVar12 = NAN;
      goto LAB_0c2e86e0;
    }
    uVar1 = in_fpscr & 0xfffffff;
    bVar3 = (byte)(uVar1 >> 0x18);
    if (NAN(fVar12)) {
LAB_0c2e881c:
      fVar12 = fVar17 * fVar12 * 0.01;
      goto LAB_0c2e86e0;
    }
    in_fpscr = uVar1 | (uint)(fVar12 < 0.0) << 0x1f | (uint)(fVar12 == 0.0) << 0x1e |
               (uint)(0.0 <= fVar12) << 0x1d;
    if (-1 < (int)in_fpscr) {
      in_fpscr = uVar1 | (uint)NAN(fVar17) << 0x1c;
      bVar3 = (byte)(in_fpscr >> 0x18);
      if (bVar3 >> 4 == 0) goto LAB_0c2e881c;
    }
LAB_0c2e8650:
    bVar3 = (byte)(in_fpscr >> 0x18);
    fVar12 = *(float *)(param_1 + 0xcc);
    if (fVar12 == NAN) {
      uVar14 = 2;
      fVar17 = 0.0;
      goto LAB_0c2e86f4;
    }
    cVar11 = cRam2ccfe474;
    fVar9 = fRam2ccfe470;
    if (fVar12 == NAN) {
      fVar8 = fRam2ccfe470;
      cVar7 = cRam2ccfe474;
      if (cRam2ccfe474 == '\x01') {
        bVar3 = bVar3 & 0xf;
        if (!NAN(fRam2ccfe470)) goto LAB_0c2e8ae0;
      }
      else {
LAB_0c2e8838:
        if ((cVar7 == '\x02') && (bVar3 = bVar3 & 0xf, !NAN(fVar17 * fVar8 * 0.01))) {
          if (fVar12 != NAN) goto LAB_0c2e86a6;
LAB_0c2e8ae0:
          if (cVar11 == '\x01') goto LAB_0c2e86c6;
          if (cVar11 == '\x02') goto LAB_0c2e8798;
          uVar14 = 2;
          fVar17 = NAN;
          goto LAB_0c2e86f4;
        }
      }
LAB_0c2e883e:
      bVar3 = bVar3 & 0xf;
      uVar14 = !NAN(fVar17);
      goto LAB_0c2e86f4;
    }
    if (fVar12 != NAN) {
      bVar3 = bVar3 & 0xf;
      if (NAN(fVar12)) {
        fVar8 = fRam2ccfe478;
        cVar7 = cRam2ccfe47c;
        if (cRam2ccfe47c != '\x01') goto LAB_0c2e8838;
      }
      else {
        fVar8 = (float)(((uint)fVar12 & 0xbfffffff) + 0x20000000);
        if ((int)fVar12 << 1 < 0) {
          fVar8 = fVar17 * fVar8 * 0.01;
        }
      }
      if (!NAN(fVar8)) {
LAB_0c2e86a6:
        cVar11 = cRam2ccfe47c;
        fVar9 = fRam2ccfe478;
        if (NAN(fVar12)) goto LAB_0c2e8ae0;
        fVar9 = (float)(((uint)fVar12 & 0xbfffffff) + 0x20000000);
        if ((int)fVar12 << 1 < 0) goto LAB_0c2e8798;
LAB_0c2e86c6:
        uVar14 = 2;
        fVar17 = fVar9;
        goto LAB_0c2e86f4;
      }
      goto LAB_0c2e883e;
    }
    fVar9 = 0.0;
    bVar3 = bVar3 & 0xf;
    if (NAN(fVar17 * 0.0 * 0.01)) goto LAB_0c2e883e;
LAB_0c2e8798:
    cVar11 = *(char *)(param_1 + 0x218);
    uVar14 = 2;
    fVar17 = fVar17 * fVar9 * 0.01;
    uVar15 = 2;
    if (cVar11 != '\x03') goto LAB_0c2e86fc;
LAB_0c2e87b0:
    fVar12 = *(float *)(param_1 + 0xd0);
    if (fVar12 == NAN) {
      uVar14 = 2;
    }
    else {
      cVar11 = cRam2ccfe474;
      if (fVar12 == NAN) {
        fVar9 = fRam2ccfe470;
        cVar7 = cRam2ccfe474;
        if (cRam2ccfe474 == '\x01') {
          if (!NAN(fRam2ccfe470)) goto LAB_0c2e8b1e;
        }
        else {
LAB_0c2e89fa:
          if ((cVar7 == '\x02') && (!NAN(fVar16 * fVar9 * 0.01))) {
            if (fVar12 != NAN) goto LAB_0c2e89c4;
LAB_0c2e8b1e:
            if ((cVar11 == '\x01') || (cVar11 != '\x02')) goto LAB_0c2e89e6;
            goto LAB_0c2e87e8;
          }
        }
LAB_0c2e89fe:
        uVar14 = !NAN(fVar16);
      }
      else if (fVar12 == NAN) {
        if (NAN(fVar16 * 0.0 * 0.01)) goto LAB_0c2e89fe;
LAB_0c2e87e8:
        uVar14 = 2;
      }
      else {
        if (NAN(fVar12)) {
          fVar9 = fRam2ccfe478;
          cVar7 = cRam2ccfe47c;
          if (cRam2ccfe47c != '\x01') goto LAB_0c2e89fa;
        }
        else {
          fVar9 = (float)(((uint)fVar12 & 0xbfffffff) + 0x20000000);
          if ((int)fVar12 << 1 < 0) {
            fVar9 = fVar16 * fVar9 * 0.01;
          }
        }
        if (NAN(fVar9)) goto LAB_0c2e89fe;
LAB_0c2e89c4:
        cVar11 = cRam2ccfe47c;
        if (NAN(fVar12)) goto LAB_0c2e8b1e;
        if ((int)fVar12 << 1 < 0) goto LAB_0c2e87e8;
LAB_0c2e89e6:
        uVar14 = 2;
      }
    }
  }
  iVar4 = FUN_0c2e33c4(fVar17,param_1,param_2,uVar15,uVar14,1,0,*(undefined4 *)(param_1 + 0x208),
                       auStack_a8,param_3,0,iRam20103ab8);
  if (iVar4 != 0) {
    FUN_0c2ddcfc(param_1,*(byte *)(param_1 + 0x120) & 3);
    iVar4 = *(int *)(param_1 + 0x208);
    if (*(float *)(iVar4 + 0x10) == 0.0) goto LAB_0c2e876a;
    uVar5 = FUN_0c67ddfc(*(float *)(iVar4 + 0x10));
    FUN_0c2e2e98(uVar5,fVar16,0,0,param_1);
  }
  iVar4 = *(int *)(param_1 + 0x208);
LAB_0c2e876a:
  if ((*(char *)(iVar4 + 0xc) != '\0') && (iVar4 = FUN_0c2ded60(param_1), iVar4 != 0)) {
    iVar4 = FUN_0c2dfd2c(param_1);
    FUN_0c2de194();
    FUN_0c2de434(iVar4);
    do {
      ExclusiveAccess(0x20103ab8);
      bVar2 = (bool)hasExclusiveAccess(0x20103ab8);
    } while (!bVar2);
    iRam20103ab8 = iRam20103ab8 + 1;
    *(undefined1 *)(*(int *)(iVar4 + 0x208) + 0xb) = 0;
    puVar10 = *(undefined4 **)(iVar4 + 0x200);
    for (puVar13 = *(undefined4 **)(iVar4 + 0x1fc); puVar13 != puVar10; puVar13 = puVar13 + 1) {
      FUN_0c2df4fc(*puVar13);
    }
    uVar5 = func_0x0c4c8980(auStack_70,0,0x38);
    iVar6 = FUN_0c2e33c4(fVar17,iVar4,param_2,uVar15,uVar14,1,0,*(undefined4 *)(iVar4 + 0x208),uVar5
                         ,param_3,0,iRam20103ab8);
    if (iVar6 != 0) {
      FUN_0c2ddcfc(iVar4,*(byte *)(iVar4 + 0x120) & 3);
      fVar17 = *(float *)(*(int *)(iVar4 + 0x208) + 0x10);
      if (fVar17 != 0.0) {
        uVar5 = FUN_0c67ddfc(fVar17);
        FUN_0c2e2e98(uVar5,fVar16,0,0,iVar4);
      }
      bVar3 = FUN_0c2dedec(iVar4,param_1);
      FUN_0c2ded94(param_1,bVar3 ^ 1);
    }
    FUN_0c2df760(iVar4);
    FUN_0c2e11f8(iVar4,0);
    return;
  }
  return;
}


