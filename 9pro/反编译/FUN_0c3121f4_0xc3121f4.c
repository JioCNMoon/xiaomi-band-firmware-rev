//  @ 0xc3121f4  (thumb)

void FUN_0c3121f4(void)

{
  undefined1 uVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  int iVar5;
  char *pcVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  short sVar9;
  undefined4 *puVar10;
  undefined4 uVar11;
  undefined1 *puVar12;
  undefined4 *unaff_r5;
  uint uVar13;
  char cVar14;
  undefined4 unaff_r6;
  int unaff_r7;
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  float fVar21;
  float fVar22;
  float fVar23;
  float fVar24;
  undefined8 uVar25;
  
  if (*(int *)(unaff_r5[0x15] + 4) == 0) {
    uVar7 = 0x2c6f75f3;
LAB_0c31219c:
    iVar5 = 0;
    func_0x0c06b0e8(3,uVar7,0x2c6f79f9);
    goto LAB_0c3121a2;
  }
  func_0x0c4349c0(*(int *)(unaff_r5[0x15] + 4),0,0x20);
  *(undefined4 *)(unaff_r5[0x15] + 4) = 0x2c6f7d00;
  puVar4 = (undefined4 *)unaff_r5[0x15];
  uVar7 = func_0x0c071140(4);
  *puVar4 = uVar7;
  if (*(int *)unaff_r5[0x15] == 0) {
    uVar7 = 0x2c6f762e;
    goto LAB_0c31219c;
  }
  func_0x0c4349c0(*(int *)unaff_r5[0x15],0,4);
  unaff_r5[0xb] = unaff_r6;
  unaff_r5[3] = 0x2c6f7ab0;
  *unaff_r5 = 4;
  *(undefined1 *)(unaff_r5 + 2) = 0;
  iVar5 = func_0x0c04b9b8();
  if (-1 < iVar5) {
    iVar2 = unaff_r5[0x15];
    iVar5 = (**(code **)(*(int *)(iVar2 + 4) + 8))();
    if (-1 < iVar5) {
      func_0x0c06b0e8(6,0x2c6f7660,*(undefined1 *)(unaff_r7 + 0x20));
      sVar9 = 0;
      cVar14 = *(char *)(unaff_r7 + 0x20);
      *(char *)(iVar2 + 0x75) = cVar14;
      pcVar6 = (char *)0x2c6f7d20;
LAB_0c312290:
      if ((cVar14 != *pcVar6) || (cVar14 != -0x1b)) goto LAB_0c312304;
      func_0x0c06b0e8(6,0x2c6f7674);
      puVar10 = (undefined4 *)0x2c6f7902;
      puVar4 = (undefined4 *)(unaff_r7 + 0x20);
      do {
        uVar7 = *puVar10;
        uVar8 = puVar10[1];
        puVar10 = puVar10 + 2;
        *puVar4 = uVar7;
        puVar4[1] = uVar8;
        puVar4 = puVar4 + 2;
      } while (puVar10 != (undefined4 *)0x2c6f791a);
      cVar14 = '\0';
      *(undefined2 *)puVar4 = uRam2c6f791a;
      puVar12 = (undefined1 *)(unaff_r7 + 0x20);
      do {
        uVar1 = *puVar12;
        iVar5 = (**(code **)(*(int *)(unaff_r5[0x15] + 4) + 8))();
        if (iVar5 < 0) {
          func_0x0c06b0e8(3,0x2c5dc10d);
          break;
        }
        cVar14 = cVar14 + '\x01';
        func_0x0c06b0e8(6,0x2c6f768f,uVar1,*(undefined1 *)(unaff_r7 + 0x18));
        puVar12 = puVar12 + 1;
      } while (cVar14 != '\x1a');
      iVar5 = func_0x0c0451f0();
      if (iVar5 < 0) {
        uVar7 = 0x2c6f76bc;
        goto LAB_0c3122fc;
      }
      goto LAB_0c3121cc;
    }
    func_0x0c06b0e8(3,0x2c5dc10d,iVar5);
    goto LAB_0c312274;
  }
  func_0x0c06b0e8(1,0x2c5dbc4d);
LAB_0c3120ec:
  func_0x0c06b0e8(1,0x2c6f76e6,iVar5);
  goto LAB_0c3121cc;
LAB_0c312304:
  sVar9 = sVar9 + 1;
  pcVar6 = pcVar6 + 1;
  if (sVar9 == 7) goto code_r0x0c31230c;
  goto LAB_0c312290;
code_r0x0c31230c:
  iVar5 = -1;
LAB_0c312274:
  uVar7 = 0x2c6f78e2;
LAB_0c3122fc:
  func_0x0c06b0e8(3,uVar7);
LAB_0c3121a2:
  if (((int *)unaff_r5[0x15] != (int *)0x0) && (*(int *)unaff_r5[0x15] != 0)) {
    func_0x0c0707a4();
  }
  if ((unaff_r5[0x15] != 0) && (*(int *)(unaff_r5[0x15] + 4) != 0)) {
    func_0x0c0707a4();
  }
  if (unaff_r5[0x15] != 0) {
    func_0x0c0707a4();
  }
  func_0x0c0707a4();
  if (iVar5 != 0) goto LAB_0c3120ec;
LAB_0c3121cc:
  func_0x0c06b0e8(7,0x2c6f7707,0x2c6f79c9,0x7f);
  if (-1 < iVar5) {
    uVar7 = 0x2c6f77f6;
    goto LAB_0c3124ac;
  }
  func_0x0c06b0e8(1,0x2c6f770f,iVar5);
  iVar5 = func_0x0c071140(0x14);
  if (iVar5 == 0) {
    iVar5 = -0xc;
    goto LAB_0c3119f6;
  }
  iVar2 = func_0x0c06ea68(5);
  if ((iVar2 == 0) || (iVar3 = func_0x0c06eb28(), iVar3 == 0)) {
    func_0x0c0707a4(iVar5);
    iVar5 = -0x13;
    goto LAB_0c3119f6;
  }
  *(undefined1 *)(iVar5 + 4) = 0x2b;
  *(int *)(iVar5 + 0xc) = iVar2;
  *(int *)(iVar5 + 0x10) = iVar3;
  *(undefined4 *)(iVar5 + 8) = 400000;
  puVar4 = (undefined4 *)func_0x0c071140(0x58);
  if (puVar4 == (undefined4 *)0x0) goto LAB_0c31250e;
  puVar4[0xb] = iVar5;
  puVar4[3] = 0x2c6f7a5c;
  iVar5 = 0;
  *puVar4 = 4;
  *(undefined1 *)(puVar4 + 2) = 0;
  puVar4[10] = 200000;
  puRam200b39a0 = puVar4;
  iVar2 = func_0x0c0455fc();
  if (iVar2 == 0x73) {
    func_0x0c0453fc();
    func_0x0c45bc52(unaff_r7 + 0x20);
    fVar24 = *(float *)(unaff_r7 + 0x20);
    uVar25 = func_0x0c486028(fVar24);
    fVar16 = *(float *)(unaff_r7 + 0x40);
    *(undefined8 *)(unaff_r7 + 8) = uVar25;
    fVar17 = *(float *)(unaff_r7 + 0x3c);
    func_0x0c486028(fVar16);
    func_0x0c486028(fVar17);
    fVar18 = *(float *)(unaff_r7 + 0x38);
    func_0x0c486028(fVar18);
    fVar19 = *(float *)(unaff_r7 + 0x34);
    func_0x0c486028(fVar19);
    fVar20 = *(float *)(unaff_r7 + 0x30);
    func_0x0c486028(fVar20);
    fVar21 = *(float *)(unaff_r7 + 0x2c);
    func_0x0c486028(fVar21);
    fVar22 = *(float *)(unaff_r7 + 0x28);
    func_0x0c486028(fVar22);
    fVar23 = *(float *)(unaff_r7 + 0x24);
    func_0x0c486028(fVar23);
    func_0x0c06b0e8(6,0x2c6f7755,*(undefined4 *)(unaff_r7 + 8),*(undefined4 *)(unaff_r7 + 0xc));
    fVar15 = *(float *)(unaff_r7 + 0x44) * 1000.0;
    iRam200978b0 = (uint)(0.0 < fVar15) * (int)fVar15;
    if (iRam200978b0 == 0) {
      iRam200978b0 = 1000;
    }
    iRam2009788c = (uint)(0.0 < fVar24) * (int)fVar24;
    iRam20097890 = (uint)(0.0 < fVar23) * (int)fVar23;
    iRam20097894 = (uint)(0.0 < fVar22) * (int)fVar22;
    iRam20097898 = (uint)(0.0 < fVar21) * (int)fVar21;
    iRam2009789c = (uint)(0.0 < fVar20) * (int)fVar20;
    iRam200978a0 = (uint)(0.0 < fVar19) * (int)fVar19;
    iRam200978a4 = (uint)(0.0 < fVar18) * (int)fVar18;
    iRam200978a8 = (uint)(0.0 < fVar17) * (int)fVar17;
    iRam200978ac = (uint)(0.0 < fVar16) * (int)fVar16;
    func_0x0c06b0e8(6,0x2c6f7792);
    iVar5 = func_0x0c0451f0(puVar4,0);
    if (iVar5 < 0) goto LAB_0c3119de;
    func_0x0c06b0e8(6,0x2c6f77b8);
  }
  else {
    func_0x0c06b0e8(3,0x2c6f7734);
LAB_0c3119de:
    func_0x0c0707a4(puVar4);
    if (iVar5 != 0) goto LAB_0c3119ea;
  }
  uVar7 = 0x2c6f77d2;
LAB_0c3124ac:
  func_0x0c06b0e8(1,uVar7);
  while( true ) {
    iVar5 = func_0x0c053a28(0x2c5dcb6e);
    if (iVar5 == 0) {
      func_0x0c06b0e8(3,0x2c6f783f,0x2c6f7934,0x2c5dcb6e);
    }
    iVar5 = func_0x0c053a28(0x2c6f7853);
    if (iVar5 == 0) {
      func_0x0c06b0e8(3,0x2c6f783f,0x2c6f7934,0x2c6f7853);
    }
    func_0x0c4349c0(0x20097af8,0,0x52);
    iVar5 = func_0x0c06e7a6(0x2c5dcb6e,0);
    if (iVar5 != 0) break;
    iVar5 = func_0x0c064138(0x2c5dcb6e);
    if (iVar5 != 0) {
      uVar13 = (uint)bRam20097aec;
      while (pcVar6 = (char *)func_0x0c064198(iVar5), pcVar6 != (char *)0x0) {
        if (*pcVar6 == '\b') {
          if (uVar13 == 0xffffffff) {
            func_0x0c068350(unaff_r7 + 0x20,0x29,0x2c70ab86,0x2c5dcb6e);
            func_0x0c064a70(unaff_r7 + 0x20);
          }
          else {
            func_0x0c068350(uVar13 * 0x29 + 0x20097af8,0x29,0x2c70ab86,0x2c5dcb6e);
            uVar13 = uVar13 - 1;
            func_0x0c06b0e8(3,0x2c6f7884,0x2c6f794c,0xd9);
          }
        }
        else {
          func_0x0c06b0e8(3,0x2c6f789a,0x2c6f794c,0xe3);
        }
      }
      func_0x0c064170(iVar5);
      return;
    }
    func_0x0c06b0e8(3,0x2c6f7862,0x2c6f794c,0xc9);
    func_0x0c06a344(1);
LAB_0c31250e:
    iVar5 = -0xc;
LAB_0c3119ea:
    func_0x0c06b0e8(3,0x2c6f3108,0x2c6f791c,iVar5);
LAB_0c3119f6:
    func_0x0c06b0e8(1,0x2c6f7819,iVar5);
  }
  iVar5 = FUN_0c2fe248(0x2c5dcb6e,0x1c0);
  if (iVar5 == 0) {
    uVar11 = 0xf1;
    uVar7 = 4;
    uVar8 = 0x2c6f78c7;
  }
  else {
    uVar11 = 0xed;
    uVar7 = 3;
    uVar8 = 0x2c6f78af;
  }
  func_0x0c06b0e8(uVar7,uVar8,0x2c6f794c,uVar11);
  return;
}


