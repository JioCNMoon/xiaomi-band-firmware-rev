// FUN_0c0cf102 @ 0xc0cf102  (thumb)

undefined4 FUN_0c0cf102(void)

{
  undefined1 uVar1;
  int iVar2;
  char *in_r3;
  int iVar3;
  int *unaff_r4;
  bool in_ZR;
  bool in_CY;
  float fVar4;
  float in_s13;
  float in_s14;
  float in_s15;
  float unaff_s16;
  float fVar5;
  undefined8 unaff_d9;
  float fVar6;
  float unaff_s20;
  
  if (in_CY && !in_ZR) {
    in_s15 = in_s14;
  }
  if ((unaff_s16 != -10.0 && unaff_s16 < -10.0 == NAN(unaff_s16)) &&
     ((int)((uint)(unaff_s16 < in_s15 + (float)unaff_d9) << 0x1f) < 0)) {
    fVar6 = (float)((ulonglong)unaff_d9 >> 0x20);
    fVar5 = (float)unaff_d9 - in_s15;
    if (((unaff_s16 != fVar5 && unaff_s16 < fVar5 == (NAN(unaff_s16) || NAN(fVar5))) &&
        ((*in_r3 != '\0' && (*(int *)(in_r3 + 8) == 0)))) &&
       ((*(uint *)(in_r3 + 0x48) < 0xc4 || (in_r3[0x4d] != '\0')))) {
      *(float *)(in_r3 + 0x20) =
           *(float *)(in_r3 + 0x20) +
           in_s13 * (unaff_s16 - (*(float *)(in_r3 + 0x20) + *(float *)(in_r3 + 0xc)));
      fVar5 = (float)FUN_0c36f174(*(undefined4 *)(in_r3 + 0x1c));
      if (fVar5 == 1e-05 || fVar5 < 1e-05 != NAN(fVar5)) {
        fVar5 = 1.2;
        if (-1 < (int)((uint)(unaff_s16 < 500.0) << 0x1f)) {
          fVar5 = 1.5;
        }
      }
      else {
        fVar5 = 1.0;
      }
      fVar4 = (float)FUN_0c36f174(*(float *)(*unaff_r4 + 0x20) - *(float *)(*unaff_r4 + 0x28));
      iVar3 = *unaff_r4;
      if ((int)((uint)(fVar4 < fVar6) << 0x1f) < 0) {
        iVar2 = *(int *)(iVar3 + 4) + 1;
        *(int *)(iVar3 + 4) = iVar2;
        if (iVar2 == 1) {
          *(float *)(iVar3 + 0x24) = *(float *)(iVar3 + 0x20);
        }
        else if (9 < iVar2) {
          *(undefined4 *)(iVar3 + 4) = 0;
          fVar4 = (float)FUN_0c36f174(*(float *)(iVar3 + 0x20) - *(float *)(iVar3 + 0x24));
          if (((int)((uint)(fVar4 < 1.5) << 0x1f) < 0) &&
             (((int)((uint)(unaff_s20 < fVar5) << 0x1f) < 0 ||
              (fVar5 = (float)FUN_0c36f174(unaff_s20 - fVar6),
              (int)((uint)(fVar5 < 1e-05) << 0x1f) < 0)))) {
            uVar1 = 1;
            iVar3 = *unaff_r4;
            *(undefined4 *)(iVar3 + 8) = 1;
            if (*(char *)(iVar3 + 0x4d) != '\0') {
              uVar1 = 2;
            }
            *(undefined1 *)(iVar3 + 0x4d) = uVar1;
          }
        }
      }
      else {
        *(undefined4 *)(iVar3 + 4) = 0;
      }
      *(undefined4 *)(*unaff_r4 + 0x28) = *(undefined4 *)(*unaff_r4 + 0x20);
    }
  }
  iVar3 = *unaff_r4;
  fVar5 = *(float *)(iVar3 + 0x14);
  *(float *)(iVar3 + 0x14) = *(float *)(iVar3 + 0x10);
  *(float *)(iVar3 + 0x18) = *(float *)(iVar3 + 0x10) - fVar5;
  iVar3 = *unaff_r4;
  *(undefined4 *)(iVar3 + 0x10) = 0;
  *(undefined1 *)(iVar3 + 1) = 0;
  *(undefined1 *)(*unaff_r4 + 2) = 0;
  return 0;
}


