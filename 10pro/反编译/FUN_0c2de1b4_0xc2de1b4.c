// FUN_0c2de1b4 @ 0xc2de1b4  (thumb)

void FUN_0c2de1b4(void)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined1 uVar3;
  float fVar4;
  int iVar5;
  uint unaff_r4;
  int iVar6;
  float *pfVar7;
  int unaff_r6;
  int unaff_r7;
  byte *unaff_r8;
  int iVar8;
  float unaff_r10;
  float unaff_r11;
  bool bVar9;
  
  do {
    uVar1 = uRam2ccfe474;
    iVar8 = unaff_r6 + unaff_r4 * 4;
    fVar4 = *(float *)(iVar8 + 0xcc);
    iVar6 = unaff_r4 * 4;
    if (fVar4 == unaff_r11) {
      fVar4 = *(float *)(iVar8 + 0xc4);
      *(int *)(unaff_r7 + 0x10) = iRam2ccfe470;
      *(undefined4 *)(unaff_r7 + 0x14) = uVar1;
      pfVar7 = (float *)(iVar6 + 0xcc + unaff_r6);
      if (fVar4 != unaff_r10) goto LAB_0c2de204;
LAB_0c2de282:
      *(undefined4 *)(unaff_r7 + 8) = 0;
      *(undefined1 *)(unaff_r7 + 0xc) = 1;
LAB_0c2de21a:
      iVar6 = FUN_0c2dc600(unaff_r7 + 0x10,unaff_r7 + 8);
      if (iVar6 == 0) goto LAB_0c2de232;
      fVar4 = *pfVar7;
      if (fVar4 == NAN) goto LAB_0c2de22c;
LAB_0c2de23a:
      if (fVar4 == NAN) {
        uVar3 = (undefined1)uRam2ccfe474;
        iVar6 = iRam2ccfe470;
      }
      else if (fVar4 == NAN) {
        uVar3 = 2;
        iVar6 = 0;
      }
      else if (NAN(fVar4)) {
        uVar3 = (undefined1)uRam2ccfe47c;
        iVar6 = iRam2ccfe478;
      }
      else {
        if (((uint)fVar4 & 0x40000000) == 0) {
          uVar3 = 1;
        }
        else {
          uVar3 = 2;
        }
        iVar6 = ((uint)fVar4 & 0xbfffffff) + 0x20000000;
      }
    }
    else {
      if (fVar4 == unaff_r10) {
        *(undefined4 *)(unaff_r7 + 0x10) = 0;
        *(undefined1 *)(unaff_r7 + 0x14) = 1;
        fVar4 = *(float *)(iVar8 + 0xc4);
        pfVar7 = (float *)(iVar6 + 0xcc + unaff_r6);
LAB_0c2de200:
        if (fVar4 == unaff_r10) goto LAB_0c2de282;
LAB_0c2de204:
        uVar2 = uRam2ccfe47c;
        uVar1 = uRam2ccfe474;
        if (fVar4 == unaff_r11) {
          *(int *)(unaff_r7 + 8) = iRam2ccfe470;
          *(undefined4 *)(unaff_r7 + 0xc) = uVar1;
        }
        else if (fVar4 == NAN) {
          *(undefined4 *)(unaff_r7 + 8) = 0;
          *(undefined1 *)(unaff_r7 + 0xc) = 2;
        }
        else if (NAN(fVar4)) {
          *(int *)(unaff_r7 + 8) = iRam2ccfe478;
          *(undefined4 *)(unaff_r7 + 0xc) = uVar2;
        }
        else {
          bVar9 = ((uint)fVar4 & 0x40000000) == 0;
          iVar6 = ((uint)fVar4 & 0xbfffffff) + 0x20000000;
          *(int *)(unaff_r7 + 8) = iVar6;
          if (bVar9) {
            iVar6 = 1;
          }
          uVar3 = (undefined1)iVar6;
          if (!bVar9) {
            uVar3 = 2;
          }
          *(undefined1 *)(unaff_r7 + 0xc) = uVar3;
        }
        goto LAB_0c2de21a;
      }
      if (fVar4 == NAN) {
        *(undefined4 *)(unaff_r7 + 0x10) = 0;
        *(undefined1 *)(unaff_r7 + 0x14) = 2;
        fVar4 = *(float *)(iVar8 + 0xc4);
        pfVar7 = (float *)(iVar6 + 0xcc + unaff_r6);
        goto LAB_0c2de200;
      }
      if (!NAN(fVar4)) {
        bVar9 = ((uint)fVar4 & 0x40000000) == 0;
        iVar5 = ((uint)fVar4 & 0xbfffffff) + 0x20000000;
        *(int *)(unaff_r7 + 0x10) = iVar5;
        if (bVar9) {
          iVar5 = 1;
        }
        uVar3 = (undefined1)iVar5;
        if (!bVar9) {
          uVar3 = 2;
        }
        *(undefined1 *)(unaff_r7 + 0x14) = uVar3;
        fVar4 = *(float *)(iVar8 + 0xc4);
        pfVar7 = (float *)(iVar6 + 0xcc + unaff_r6);
        goto LAB_0c2de200;
      }
LAB_0c2de232:
      fVar4 = *(float *)(iVar8 + 0xbc);
      if (fVar4 != unaff_r10) goto LAB_0c2de23a;
LAB_0c2de22c:
      uVar3 = 1;
      iVar6 = 0;
    }
    iVar8 = unaff_r6 + unaff_r4 * 8;
    *(int *)(iVar8 + 0x20c) = iVar6;
    *(undefined1 *)(iVar8 + 0x210) = uVar3;
    if (unaff_r8 == (byte *)(unaff_r7 + 6)) {
      return;
    }
    unaff_r4 = (uint)*unaff_r8;
    unaff_r8 = unaff_r8 + 1;
  } while( true );
}


