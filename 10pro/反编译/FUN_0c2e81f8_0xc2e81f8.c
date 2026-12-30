// FUN_0c2e81f8 @ 0xc2e81f8  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c2e82b4) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c2e81f8(undefined4 param_1,float param_2)

{
  int iVar1;
  char cVar2;
  float fVar3;
  int unaff_r10;
  float fVar4;
  float unaff_s16;
  float unaff_s18;
  float unaff_s28;
  
  fVar3 = *(float *)(unaff_r10 + 0xd0);
  if (fVar3 == param_2) {
    if (unaff_s18 != 0.0 && unaff_s18 < 0.0 == NAN(unaff_s18)) {
      unaff_s16 = 0.0;
      goto LAB_0c2e7cbc;
    }
  }
  else {
    unaff_s16 = fRam2ccfe470;
    cVar2 = cRam2ccfe474;
    if (fVar3 == NAN) {
LAB_0c2e829c:
      if (cVar2 != '\x01') {
        if (cVar2 != '\x02') goto LAB_0c2e7caa;
LAB_0c2e827a:
        unaff_s16 = unaff_s28 * unaff_s16 * 0.01;
      }
LAB_0c2e8286:
      if (unaff_s16 == 0.0 || unaff_s16 < 0.0 != NAN(unaff_s16)) goto LAB_0c2e7c8a;
    }
    else {
      if (fVar3 != NAN) {
        unaff_s16 = fRam2ccfe478;
        cVar2 = cRam2ccfe47c;
        if (NAN(fVar3)) goto LAB_0c2e829c;
        unaff_s16 = (float)(((uint)fVar3 & 0xbfffffff) + 0x20000000);
        if ((int)fVar3 << 1 < 0) goto LAB_0c2e827a;
        goto LAB_0c2e8286;
      }
      unaff_s16 = unaff_s28 * _FUN_0c2e7ea8 * 0.01;
LAB_0c2e7c8a:
      if (unaff_s16 != 0.0) goto LAB_0c2e7caa;
    }
    if (unaff_s18 != unaff_s16 && unaff_s18 < unaff_s16 == (NAN(unaff_s18) || NAN(unaff_s16)))
    goto LAB_0c2e7cbc;
  }
LAB_0c2e7caa:
  iVar1 = (uint)(unaff_s18 < 0.0) << 0x1f;
  if (-1 < iVar1) {
    unaff_s16 = unaff_s18;
  }
  if (iVar1 < 0) {
    unaff_s16 = 0.0;
  }
LAB_0c2e7cbc:
  fVar3 = (float)FUN_0c2dea60();
  fVar4 = (float)FUN_0c2debe0();
  FUN_0c2dc5a0(unaff_s16,fVar3 + fVar4);
  FUN_0c2ddca8();
  return;
}


