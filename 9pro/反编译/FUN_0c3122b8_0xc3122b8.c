//  @ 0xc3122b8  (thumb)

void FUN_0c3122b8(void)

{
  undefined1 uVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  int iVar5;
  char *pcVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 *in_r3;
  undefined4 uVar9;
  undefined4 *unaff_r4;
  undefined1 *puVar10;
  int unaff_r5;
  uint uVar11;
  char cVar12;
  undefined4 *unaff_r6;
  int unaff_r7;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  float fVar21;
  float fVar22;
  undefined8 uVar23;
  
  for (; in_r3 != unaff_r6; in_r3 = in_r3 + 2) {
    uVar7 = in_r3[1];
    *unaff_r4 = *in_r3;
    unaff_r4[1] = uVar7;
    unaff_r4 = unaff_r4 + 2;
  }
  cVar12 = '\0';
  *(undefined2 *)unaff_r4 = *(undefined2 *)in_r3;
  puVar10 = (undefined1 *)(unaff_r7 + 0x20);
  do {
    uVar1 = *puVar10;
    iVar5 = (**(code **)(*(int *)(*(int *)(unaff_r5 + 0x54) + 4) + 8))();
    if (iVar5 < 0) {
      func_0x0c06b0e8(3,0x2c5dc10d);
      break;
    }
    cVar12 = cVar12 + '\x01';
    func_0x0c06b0e8(6,0x2c6f768f,uVar1,*(undefined1 *)(unaff_r7 + 0x18));
    puVar10 = puVar10 + 1;
  } while (cVar12 != '\x1a');
  iVar5 = func_0x0c0451f0();
  if (iVar5 < 0) {
    func_0x0c06b0e8(3,0x2c6f76bc);
    if ((*(int **)(unaff_r5 + 0x54) != (int *)0x0) && (**(int **)(unaff_r5 + 0x54) != 0)) {
      func_0x0c0707a4();
    }
    if ((*(int *)(unaff_r5 + 0x54) != 0) && (*(int *)(*(int *)(unaff_r5 + 0x54) + 4) != 0)) {
      func_0x0c0707a4();
    }
    if (*(int *)(unaff_r5 + 0x54) != 0) {
      func_0x0c0707a4();
    }
    func_0x0c0707a4();
    if (iVar5 != 0) {
      func_0x0c06b0e8(1,0x2c6f76e6,iVar5);
    }
  }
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
    fVar22 = *(float *)(unaff_r7 + 0x20);
    uVar23 = func_0x0c486028(fVar22);
    fVar14 = *(float *)(unaff_r7 + 0x40);
    *(undefined8 *)(unaff_r7 + 8) = uVar23;
    fVar15 = *(float *)(unaff_r7 + 0x3c);
    func_0x0c486028(fVar14);
    func_0x0c486028(fVar15);
    fVar16 = *(float *)(unaff_r7 + 0x38);
    func_0x0c486028(fVar16);
    fVar17 = *(float *)(unaff_r7 + 0x34);
    func_0x0c486028(fVar17);
    fVar18 = *(float *)(unaff_r7 + 0x30);
    func_0x0c486028(fVar18);
    fVar19 = *(float *)(unaff_r7 + 0x2c);
    func_0x0c486028(fVar19);
    fVar20 = *(float *)(unaff_r7 + 0x28);
    func_0x0c486028(fVar20);
    fVar21 = *(float *)(unaff_r7 + 0x24);
    func_0x0c486028(fVar21);
    func_0x0c06b0e8(6,0x2c6f7755,*(undefined4 *)(unaff_r7 + 8),*(undefined4 *)(unaff_r7 + 0xc));
    fVar13 = *(float *)(unaff_r7 + 0x44) * 1000.0;
    iRam200978b0 = (uint)(0.0 < fVar13) * (int)fVar13;
    if (iRam200978b0 == 0) {
      iRam200978b0 = 1000;
    }
    iRam2009788c = (uint)(0.0 < fVar22) * (int)fVar22;
    iRam20097890 = (uint)(0.0 < fVar21) * (int)fVar21;
    iRam20097894 = (uint)(0.0 < fVar20) * (int)fVar20;
    iRam20097898 = (uint)(0.0 < fVar19) * (int)fVar19;
    iRam2009789c = (uint)(0.0 < fVar18) * (int)fVar18;
    iRam200978a0 = (uint)(0.0 < fVar17) * (int)fVar17;
    iRam200978a4 = (uint)(0.0 < fVar16) * (int)fVar16;
    iRam200978a8 = (uint)(0.0 < fVar15) * (int)fVar15;
    iRam200978ac = (uint)(0.0 < fVar14) * (int)fVar14;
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
      uVar11 = (uint)bRam20097aec;
      while (pcVar6 = (char *)func_0x0c064198(iVar5), pcVar6 != (char *)0x0) {
        if (*pcVar6 == '\b') {
          if (uVar11 == 0xffffffff) {
            func_0x0c068350(unaff_r7 + 0x20,0x29,0x2c70ab86,0x2c5dcb6e);
            func_0x0c064a70(unaff_r7 + 0x20);
          }
          else {
            func_0x0c068350(uVar11 * 0x29 + 0x20097af8,0x29,0x2c70ab86,0x2c5dcb6e);
            uVar11 = uVar11 - 1;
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
    uVar9 = 0xf1;
    uVar7 = 4;
    uVar8 = 0x2c6f78c7;
  }
  else {
    uVar9 = 0xed;
    uVar7 = 3;
    uVar8 = 0x2c6f78af;
  }
  func_0x0c06b0e8(uVar7,uVar8,0x2c6f794c,uVar9);
  return;
}


