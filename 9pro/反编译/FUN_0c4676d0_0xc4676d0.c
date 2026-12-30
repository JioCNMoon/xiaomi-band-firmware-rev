// FUN_0c4676d0 @ 0xc4676d0  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c4676d0(void)

{
  bool bVar1;
  bool bVar2;
  bool bVar3;
  int iVar4;
  byte bVar5;
  float fVar6;
  float *unaff_r4;
  float *pfVar7;
  float *unaff_r5;
  float *pfVar8;
  float *unaff_r6;
  char unaff_r7;
  int unaff_r8;
  undefined1 unaff_r9;
  undefined1 unaff_r10;
  undefined1 unaff_r11;
  float fVar9;
  float fVar10;
  float in_s15;
  float fVar11;
  float fVar12;
  float fVar13;
  undefined8 unaff_d8;
  undefined8 uVar14;
  int in_stack_00000004;
  
  do {
    pfVar8 = unaff_r5;
    if ((float)unaff_d8 < in_s15 == (NAN((float)unaff_d8) || NAN(in_s15))) {
      *unaff_r4 = (float)((ulonglong)unaff_d8 >> 0x20);
      *(undefined1 *)(unaff_r4 + 4) = unaff_r10;
      *(undefined1 *)((int)unaff_r4 + 0x12) = unaff_r9;
      unaff_r4[1] = unaff_r5[-1];
      unaff_r4[3] = *(float *)(unaff_r8 + 0x10);
    }
LAB_0c4676f2:
    do {
      pfVar7 = unaff_r4;
      unaff_r7 = unaff_r7 + '\x01';
      pfVar7[2] = pfVar8[-1];
      unaff_r4 = pfVar7 + 5;
      unaff_r6 = unaff_r6 + 1;
      if (in_stack_00000004 == unaff_r7) {
        return;
      }
      unaff_r5 = pfVar8 + 1;
      fVar13 = (float)((ulonglong)unaff_d8 >> 0x20);
      fVar10 = *pfVar8 - pfVar7[7];
      fVar12 = fVar10 + *unaff_r4;
      unaff_d8 = CONCAT44(fVar13,fVar12);
      fVar6 = (float)(uint)*(byte *)(pfVar7 + 9);
      *unaff_r4 = fVar12;
      if (fVar6 != 2.8026e-45) {
        if (fVar6 == 0.0) goto LAB_0c4676ae;
        fVar11 = *pfVar8;
        fVar9 = pfVar7[6];
        bVar1 = fVar11 < fVar9;
        bVar2 = fVar11 != fVar9;
        bVar3 = NAN(fVar11) || NAN(fVar9);
        if (bVar2 && bVar1 == bVar3) {
          fVar6 = *(float *)(unaff_r8 + 0x10);
        }
        if (bVar2 && bVar1 == bVar3) {
          pfVar7[6] = fVar11;
        }
        if (bVar2 && bVar1 == bVar3) {
          pfVar7[8] = fVar6;
        }
        uVar14 = FUN_0c486028(fVar10);
        iVar4 = FUN_0c4865bc((int)uVar14,(int)((ulonglong)uVar14 >> 0x20),0xeb1c432d,0xbf1a36e2);
        if (iVar4 == 0) {
          *(undefined1 *)((int)pfVar7 + 0x26) = 0;
          pfVar8 = unaff_r5;
          if (fVar12 == 0.0 || fVar12 < 0.0 != NAN(fVar12)) goto LAB_0c4676f2;
        }
        else {
          bVar5 = *(char *)((int)pfVar7 + 0x26) + 1;
          *(byte *)((int)pfVar7 + 0x26) = bVar5;
          pfVar8 = unaff_r5;
          if ((bVar5 < 2) || (-*unaff_r6 < fVar12)) goto LAB_0c4676f2;
          *(undefined1 *)(pfVar7 + 9) = unaff_r11;
          *(undefined1 *)((int)pfVar7 + 0x25) = unaff_r9;
        }
LAB_0c467778:
        *unaff_r4 = fVar13;
        pfVar8 = unaff_r5;
        goto LAB_0c4676f2;
      }
      *(undefined1 *)(pfVar7 + 9) = unaff_r9;
LAB_0c4676ae:
      uVar14 = FUN_0c486028(fVar10);
      iVar4 = FUN_0c4865f8((int)uVar14,(int)((ulonglong)uVar14 >> 0x20),0xeb1c432d,_FUN_0c467794);
      if (iVar4 == 0) {
        *(undefined1 *)((int)pfVar7 + 0x25) = 0;
        pfVar8 = unaff_r5;
        if (fVar12 <= 0.0) goto LAB_0c467778;
        goto LAB_0c4676f2;
      }
      bVar5 = *(char *)((int)pfVar7 + 0x25) + 1;
      *(byte *)((int)pfVar7 + 0x25) = bVar5;
      pfVar8 = unaff_r5;
    } while (bVar5 < 2);
    in_s15 = *unaff_r6;
  } while( true );
}


