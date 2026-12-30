// FUN_0c467688 @ 0xc467688  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c467688(void)

{
  bool bVar1;
  bool bVar2;
  bool bVar3;
  int iVar4;
  byte bVar5;
  float fVar6;
  float *unaff_r4;
  float *unaff_r5;
  float *unaff_r6;
  char unaff_r7;
  int unaff_r8;
  undefined1 unaff_r9;
  undefined1 unaff_r10;
  undefined1 unaff_r11;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  undefined8 unaff_d8;
  float fVar11;
  undefined8 uVar12;
  int in_stack_00000004;
  
  do {
    fVar11 = (float)((ulonglong)unaff_d8 >> 0x20);
    fVar8 = *unaff_r5 - unaff_r4[2];
    fVar10 = fVar8 + *unaff_r4;
    unaff_d8 = CONCAT44(fVar11,fVar10);
    fVar6 = (float)(uint)*(byte *)(unaff_r4 + 4);
    *unaff_r4 = fVar10;
    if (fVar6 == 2.8026e-45) {
      *(undefined1 *)(unaff_r4 + 4) = unaff_r9;
LAB_0c4676ae:
      uVar12 = FUN_0c486028(fVar8);
      iVar4 = FUN_0c4865f8((int)uVar12,(int)((ulonglong)uVar12 >> 0x20),0xeb1c432d,_FUN_0c467794);
      if (iVar4 == 0) {
        *(undefined1 *)((int)unaff_r4 + 0x11) = 0;
        if (fVar10 <= 0.0) {
LAB_0c467778:
          *unaff_r4 = fVar11;
        }
      }
      else {
        bVar5 = *(char *)((int)unaff_r4 + 0x11) + 1;
        *(byte *)((int)unaff_r4 + 0x11) = bVar5;
        if ((1 < bVar5) && (fVar10 < *unaff_r6 == (NAN(fVar10) || NAN(*unaff_r6)))) {
          *unaff_r4 = fVar11;
          *(undefined1 *)(unaff_r4 + 4) = unaff_r10;
          *(undefined1 *)((int)unaff_r4 + 0x12) = unaff_r9;
          unaff_r4[1] = *unaff_r5;
          unaff_r4[3] = *(float *)(unaff_r8 + 0x10);
        }
      }
    }
    else {
      if (fVar6 == 0.0) goto LAB_0c4676ae;
      fVar9 = *unaff_r5;
      fVar7 = unaff_r4[1];
      bVar1 = fVar9 < fVar7;
      bVar2 = fVar9 != fVar7;
      bVar3 = NAN(fVar9) || NAN(fVar7);
      if (bVar2 && bVar1 == bVar3) {
        fVar6 = *(float *)(unaff_r8 + 0x10);
      }
      if (bVar2 && bVar1 == bVar3) {
        unaff_r4[1] = fVar9;
      }
      if (bVar2 && bVar1 == bVar3) {
        unaff_r4[3] = fVar6;
      }
      uVar12 = FUN_0c486028(fVar8);
      iVar4 = FUN_0c4865bc((int)uVar12,(int)((ulonglong)uVar12 >> 0x20),0xeb1c432d,0xbf1a36e2);
      if (iVar4 == 0) {
        *(undefined1 *)((int)unaff_r4 + 0x12) = 0;
        if (fVar10 == 0.0 || fVar10 < 0.0 != NAN(fVar10)) goto LAB_0c4676f2;
        goto LAB_0c467778;
      }
      bVar5 = *(char *)((int)unaff_r4 + 0x12) + 1;
      *(byte *)((int)unaff_r4 + 0x12) = bVar5;
      if ((1 < bVar5) && (fVar10 <= -*unaff_r6)) {
        *(undefined1 *)(unaff_r4 + 4) = unaff_r11;
        *(undefined1 *)((int)unaff_r4 + 0x11) = unaff_r9;
        goto LAB_0c467778;
      }
    }
LAB_0c4676f2:
    unaff_r7 = unaff_r7 + '\x01';
    unaff_r4[2] = *unaff_r5;
    unaff_r4 = unaff_r4 + 5;
    unaff_r6 = unaff_r6 + 1;
    unaff_r5 = unaff_r5 + 1;
    if (in_stack_00000004 == unaff_r7) {
      return;
    }
  } while( true );
}


