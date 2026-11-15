//  @ 0xc3ba6a0  (thumb)

void FUN_0c3ba6a0(void)

{
  int *piVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  undefined1 uVar5;
  char cVar6;
  int iVar7;
  int *piVar8;
  int *unaff_r4;
  int *piVar9;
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
  while (uVar3 = (uint)bVar10, uVar3 < *(byte *)(unaff_r5 + 1)) {
    iVar2 = *unaff_r5;
    iVar11 = unaff_r4[0x1b] + uVar3 * 0x10;
    cVar6 = (char)unaff_r7 + '0';
    *(undefined8 *)(unaff_r7 + 8) = unaff_d8;
    iVar2 = func_0x0c44f250(unaff_r5,uVar3 * 0x34 + iVar2,iVar11);
    if (iVar2 < 0) {
      cVar6 = '\x01';
    }
    bVar10 = bVar10 + 1;
    if (iVar2 < 0) {
      *(char *)(iVar11 + 8) = cVar6;
    }
  }
LAB_0c3ba63e:
  if (unaff_r4[1] == iRam200adad4 && *unaff_r4 == iRam200adad0) {
    func_0x0c09996e(unaff_r4 + 2);
  }
LAB_0c3ba5ca:
  do {
    unaff_r4 = (int *)unaff_r7[5];
    unaff_r7[5] = *(int *)(unaff_r7[5] + 100) + -0x60;
    piVar8 = unaff_r4 + 0x18;
    if (piVar8 == unaff_r10) {
      piVar8 = (int *)unaff_r7[0xb];
      if (piVar8 != unaff_r7 + 10) {
        piVar9 = (int *)piVar8[1];
        while (piVar1 = piVar9, piVar9 = piVar8 + -0x18, unaff_r7 + 10 != piVar8) {
          if ((char)piVar8[10] == '\x01') {
            (**(code **)(piVar8[2] + 0x30))
                      (*piVar9,piVar8[-0x17],*(undefined4 *)(piVar8[2] + 0x2c),
                       *(undefined1 *)((int)piVar8 + 0x2a));
          }
          else {
            func_0x0c3b2b38(piVar9);
          }
          isShown(piVar9);
          piVar9 = (int *)piVar1[1];
          piVar8 = piVar1;
        }
      }
      uRam200d6a5a = 0;
      if ((int *)unaff_r10[1] == unaff_r10) {
        func_0x0c06b0e8(6,0x2c74c19c,0x2c6eea2e,0x2c74c5c2);
      }
      else {
        unaff_r7[0xc] = 0;
        unaff_r7[0xd] = 0;
        *(undefined1 *)((int)unaff_r7 + 0x1f) = 0;
        unaff_r7[8] = 0;
        piVar8 = (int *)func_0x0c459868(unaff_r7 + 0xc,unaff_r7 + 8,(int)unaff_r7 + 0x1f);
        if ((piVar8[1] != iRam200adad4 || *piVar8 != iRam200adad0) || ((char)piVar8[0x22] != '\0'))
        {
          iRam200adad0 = 5;
          iRam200adad4 = 0;
          uRam200d6ac8 = 0;
          uRam200d6acc = 0;
          uVar3 = unaff_r7[0xc];
          iVar2 = unaff_r7[0xd];
          if ((char)piVar8[0x22] != '\0') {
            uVar4 = unaff_r7[3];
            iVar11 = unaff_r7[2];
            piVar8[0x1e] = uVar4 + uVar3;
            piVar8[0x1f] = iVar11 + iVar2 + (uint)CARRY4(uVar4,uVar3);
          }
          timeHourHigh();
        }
      }
      return;
    }
  } while ((char)unaff_r4[0x22] == '\0');
  func_0x0c28b398(unaff_r7 + 0xc);
  uVar15 = func_0x0c0712f4(unaff_r7 + 0xc);
  iVar2 = (int)((ulonglong)uVar15 >> 0x20);
  uVar3 = (uint)uVar15;
  if ((char)unaff_r4[0x22] == '\x01') {
    uVar15 = func_0x0c0712f4(unaff_r4[0x1a]);
    iVar11 = (int)((ulonglong)uVar15 >> 0x20);
    uVar4 = (uint)uVar15;
    iVar7 = (iVar2 - iVar11) - (uint)(uVar3 < uVar4);
    if (iVar7 < 0 != (SBORROW4(iVar2,iVar11) != SBORROW4(iVar2 - iVar11,(uint)(uVar3 < uVar4)))) {
      *(undefined1 *)((int)unaff_r4 + 0x8a) = 0;
      goto LAB_0c3ba63e;
    }
    bVar13 = SBORROW4(iVar11,iVar2) != SBORROW4(iVar11 - iVar2,(uint)(uVar4 < uVar3));
    bVar12 = (int)((iVar11 - iVar2) - (uint)(uVar4 < uVar3)) < 0;
    if (bVar12 != bVar13) {
      iVar7 = 1;
    }
    uVar5 = (undefined1)iVar7;
    if (bVar12 == bVar13) {
      uVar5 = 0;
    }
    *(undefined1 *)((int)unaff_r4 + 0x89) = 1;
    *(undefined1 *)((int)unaff_r4 + 0x8a) = uVar5;
  }
  else {
    unaff_r5 = (int *)unaff_r4[0x1a];
    if (*(char *)((int)unaff_r5 + 5) != '\0') goto code_r0x0c3ba6a0;
    unaff_r7[4] = 1;
    for (bVar10 = 0; uVar4 = (uint)bVar10, uVar4 < *(byte *)(unaff_r5 + 1); bVar10 = bVar10 + 1) {
      iVar7 = *unaff_r5;
      *unaff_r7 = unaff_r4[0x1b];
      iVar11 = 0x34;
      unaff_r7[1] = uVar4;
      uVar15 = func_0x0c0712f4(uVar4 * 0x34 + iVar7);
      iVar7 = (int)((ulonglong)uVar15 >> 0x20);
      bVar12 = uVar3 < (uint)uVar15;
      bVar14 = SBORROW4(iVar2,iVar7) != SBORROW4(iVar2 - iVar7,(uint)bVar12);
      bVar13 = (int)((iVar2 - iVar7) - (uint)bVar12) < 0;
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
  *(int **)(iVar2 + 4) = piVar8;
  unaff_r7[10] = (int)piVar8;
  goto LAB_0c3ba5ca;
}


