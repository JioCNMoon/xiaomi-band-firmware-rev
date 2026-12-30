// FUN_0c3ba6a0 @ 0xc3ba6a0  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c3ba6a0(void)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  uint uVar4;
  uint uVar5;
  undefined1 uVar6;
  char cVar7;
  int iVar8;
  int *piVar9;
  int *unaff_r4;
  int *unaff_r5;
  byte bVar10;
  int *unaff_r7;
  int *unaff_r10;
  int iVar11;
  bool bVar12;
  bool bVar13;
  bool bVar14;
  undefined8 unaff_d8;
  undefined8 uVar15;
  
code_r0x0c3ba6a0:
  bVar10 = 0;
  while (uVar4 = (uint)bVar10, uVar4 < *(byte *)(unaff_r5 + 1)) {
    iVar2 = *unaff_r5;
    iVar11 = unaff_r4[0x1b] + uVar4 * 0x10;
    cVar7 = (char)unaff_r7 + '0';
    *(undefined8 *)(unaff_r7 + 8) = unaff_d8;
    iVar2 = FUN_0c44f250(unaff_r5,uVar4 * 0x34 + iVar2,iVar11);
    if (iVar2 < 0) {
      cVar7 = '\x01';
    }
    bVar10 = bVar10 + 1;
    if (iVar2 < 0) {
      *(char *)(iVar11 + 8) = cVar7;
    }
  }
LAB_0c3ba63e:
  if (unaff_r4[1] == _FUN_0c3ba828[1] && *unaff_r4 == *_FUN_0c3ba828) {
    FUN_0c09996e(unaff_r4 + 2);
  }
LAB_0c3ba5ca:
  do {
    unaff_r4 = (int *)unaff_r7[5];
    unaff_r7[5] = *(int *)(unaff_r7[5] + 100) + -0x60;
    piVar9 = unaff_r4 + 0x18;
    if (piVar9 == unaff_r10) {
      piVar9 = (int *)unaff_r7[0xb];
      if (piVar9 != unaff_r7 + 10) {
        piVar3 = (int *)piVar9[1];
        while (piVar1 = piVar3, piVar3 = piVar9 + -0x18, unaff_r7 + 10 != piVar9) {
          if ((char)piVar9[10] == '\x01') {
            (**(code **)(piVar9[2] + 0x30))
                      (*piVar3,piVar9[-0x17],*(undefined4 *)(piVar9[2] + 0x2c),
                       *(undefined1 *)((int)piVar9 + 0x2a));
          }
          else {
            FUN_0c3b2b38(piVar3);
          }
          isShown(piVar3);
          piVar3 = (int *)piVar1[1];
          piVar9 = piVar1;
        }
      }
      uRam200d6a5a = 0;
      if ((int *)unaff_r10[1] == unaff_r10) {
        FUN_0c06b0e8(6,0x2c74c19c,0x2c6eea2e,0x2c74c5c2);
      }
      else {
        unaff_r7[0xc] = 0;
        unaff_r7[0xd] = 0;
        *(undefined1 *)((int)unaff_r7 + 0x1f) = 0;
        unaff_r7[8] = 0;
        piVar3 = (int *)FUN_0c459868(unaff_r7 + 0xc,unaff_r7 + 8,(int)unaff_r7 + 0x1f);
        piVar9 = _FUN_0c3ba828;
        iVar2 = piVar3[0x22];
        if ((piVar3[1] != _FUN_0c3ba828[1] || *piVar3 != *_FUN_0c3ba828) || ((char)iVar2 != '\0')) {
          *_FUN_0c3ba828 = 5;
          piVar9[1] = 0;
          uRam200d6ac8 = 0;
          uRam200d6acc = 0;
          uVar4 = unaff_r7[0xc];
          iVar11 = unaff_r7[0xd];
          if ((char)iVar2 != '\0') {
            uVar5 = unaff_r7[3];
            iVar2 = unaff_r7[2];
            piVar3[0x1e] = uVar5 + uVar4;
            piVar3[0x1f] = iVar2 + iVar11 + (uint)CARRY4(uVar5,uVar4);
          }
          timeHourHigh();
        }
      }
      return;
    }
  } while ((char)unaff_r4[0x22] == '\0');
  FUN_0c28b398(unaff_r7 + 0xc);
  uVar15 = FUN_0c0712f4(unaff_r7 + 0xc);
  iVar2 = (int)((ulonglong)uVar15 >> 0x20);
  uVar4 = (uint)uVar15;
  if ((char)unaff_r4[0x22] == '\x01') {
    uVar15 = FUN_0c0712f4(unaff_r4[0x1a]);
    iVar11 = (int)((ulonglong)uVar15 >> 0x20);
    uVar5 = (uint)uVar15;
    iVar8 = (iVar2 - iVar11) - (uint)(uVar4 < uVar5);
    if (iVar8 < 0 != (SBORROW4(iVar2,iVar11) != SBORROW4(iVar2 - iVar11,(uint)(uVar4 < uVar5)))) {
      *(undefined1 *)((int)unaff_r4 + 0x8a) = 0;
      goto LAB_0c3ba63e;
    }
    bVar13 = SBORROW4(iVar11,iVar2) != SBORROW4(iVar11 - iVar2,(uint)(uVar5 < uVar4));
    bVar12 = (int)((iVar11 - iVar2) - (uint)(uVar5 < uVar4)) < 0;
    if (bVar12 != bVar13) {
      iVar8 = 1;
    }
    uVar6 = (undefined1)iVar8;
    if (bVar12 == bVar13) {
      uVar6 = 0;
    }
    *(undefined1 *)((int)unaff_r4 + 0x89) = 1;
    *(undefined1 *)((int)unaff_r4 + 0x8a) = uVar6;
  }
  else {
    unaff_r5 = (int *)unaff_r4[0x1a];
    if (*(char *)((int)unaff_r5 + 5) != '\0') goto code_r0x0c3ba6a0;
    unaff_r7[4] = 1;
    for (bVar10 = 0; uVar5 = (uint)bVar10, uVar5 < *(byte *)(unaff_r5 + 1); bVar10 = bVar10 + 1) {
      iVar8 = *unaff_r5;
      *unaff_r7 = unaff_r4[0x1b];
      iVar11 = 0x34;
      unaff_r7[1] = uVar5;
      uVar15 = FUN_0c0712f4(uVar5 * 0x34 + iVar8);
      iVar8 = (int)((ulonglong)uVar15 >> 0x20);
      bVar12 = uVar4 < (uint)uVar15;
      bVar14 = SBORROW4(iVar2,iVar8) != SBORROW4(iVar2 - iVar8,(uint)bVar12);
      bVar13 = (int)((iVar2 - iVar8) - (uint)bVar12) < 0;
      bVar12 = bVar13 == bVar14;
      if (bVar12) {
        iVar11 = *unaff_r7 + unaff_r7[1] * 0x10;
      }
      if (bVar13 != bVar14) {
        unaff_r7[4] = (uint)bVar12;
      }
      if (bVar13 == bVar14) {
        *(bool *)(iVar11 + 8) = bVar12;
      }
    }
    if (unaff_r7[4] == 0) goto LAB_0c3ba63e;
    *(undefined1 *)((int)unaff_r4 + 0x89) = 1;
  }
  *(int *)unaff_r4[0x19] = unaff_r4[0x18];
  *(int *)(unaff_r4[0x18] + 4) = unaff_r4[0x19];
  iVar2 = unaff_r7[10];
  unaff_r4[0x18] = iVar2;
  unaff_r4[0x19] = (int)(unaff_r7 + 10);
  *(int **)(iVar2 + 4) = piVar9;
  unaff_r7[10] = (int)piVar9;
  goto LAB_0c3ba5ca;
}


