//  @ 0xc312324  (thumb)

void FUN_0c312324(void)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  int iVar4;
  char *pcVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  int unaff_r5;
  uint uVar9;
  char unaff_r6;
  int unaff_r7;
  char in_ZR;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  undefined8 uVar20;
  
  while (in_ZR == '\0') {
    iVar4 = (**(code **)(*(int *)(*(int *)(unaff_r5 + 0x54) + 4) + 8))();
    if (iVar4 < 0) {
      func_0x0c06b0e8(3,0x2c5dc10d);
      break;
    }
    unaff_r6 = unaff_r6 + '\x01';
    func_0x0c06b0e8(6);
    in_ZR = unaff_r6 == '\x1a';
  }
  iVar4 = func_0x0c0451f0();
  if (iVar4 < 0) {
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
    if (iVar4 != 0) {
      func_0x0c06b0e8(1,0x2c6f76e6,iVar4);
    }
  }
  func_0x0c06b0e8(7,0x2c6f7707,0x2c6f79c9,0x7f);
  if (-1 < iVar4) {
    uVar6 = 0x2c6f77f6;
    goto LAB_0c3124ac;
  }
  func_0x0c06b0e8(1,0x2c6f770f,iVar4);
  iVar4 = func_0x0c071140(0x14);
  if (iVar4 == 0) {
    iVar4 = -0xc;
    goto LAB_0c3119f6;
  }
  iVar1 = func_0x0c06ea68(5);
  if ((iVar1 == 0) || (iVar2 = func_0x0c06eb28(), iVar2 == 0)) {
    func_0x0c0707a4(iVar4);
    iVar4 = -0x13;
    goto LAB_0c3119f6;
  }
  *(undefined1 *)(iVar4 + 4) = 0x2b;
  *(int *)(iVar4 + 0xc) = iVar1;
  *(int *)(iVar4 + 0x10) = iVar2;
  *(undefined4 *)(iVar4 + 8) = 400000;
  puVar3 = (undefined4 *)func_0x0c071140(0x58);
  if (puVar3 == (undefined4 *)0x0) goto LAB_0c31250e;
  puVar3[0xb] = iVar4;
  puVar3[3] = 0x2c6f7a5c;
  iVar4 = 0;
  *puVar3 = 4;
  *(undefined1 *)(puVar3 + 2) = 0;
  puVar3[10] = 200000;
  puRam200b39a0 = puVar3;
  iVar1 = func_0x0c0455fc();
  if (iVar1 == 0x73) {
    func_0x0c0453fc();
    func_0x0c45bc52(unaff_r7 + 0x20);
    fVar19 = *(float *)(unaff_r7 + 0x20);
    uVar20 = func_0x0c486028(fVar19);
    fVar11 = *(float *)(unaff_r7 + 0x40);
    *(undefined8 *)(unaff_r7 + 8) = uVar20;
    fVar12 = *(float *)(unaff_r7 + 0x3c);
    func_0x0c486028(fVar11);
    func_0x0c486028(fVar12);
    fVar13 = *(float *)(unaff_r7 + 0x38);
    func_0x0c486028(fVar13);
    fVar14 = *(float *)(unaff_r7 + 0x34);
    func_0x0c486028(fVar14);
    fVar15 = *(float *)(unaff_r7 + 0x30);
    func_0x0c486028(fVar15);
    fVar16 = *(float *)(unaff_r7 + 0x2c);
    func_0x0c486028(fVar16);
    fVar17 = *(float *)(unaff_r7 + 0x28);
    func_0x0c486028(fVar17);
    fVar18 = *(float *)(unaff_r7 + 0x24);
    func_0x0c486028(fVar18);
    func_0x0c06b0e8(6,0x2c6f7755,*(undefined4 *)(unaff_r7 + 8),*(undefined4 *)(unaff_r7 + 0xc));
    fVar10 = *(float *)(unaff_r7 + 0x44) * 1000.0;
    iRam200978b0 = (uint)(0.0 < fVar10) * (int)fVar10;
    if (iRam200978b0 == 0) {
      iRam200978b0 = 1000;
    }
    iRam2009788c = (uint)(0.0 < fVar19) * (int)fVar19;
    iRam20097890 = (uint)(0.0 < fVar18) * (int)fVar18;
    iRam20097894 = (uint)(0.0 < fVar17) * (int)fVar17;
    iRam20097898 = (uint)(0.0 < fVar16) * (int)fVar16;
    iRam2009789c = (uint)(0.0 < fVar15) * (int)fVar15;
    iRam200978a0 = (uint)(0.0 < fVar14) * (int)fVar14;
    iRam200978a4 = (uint)(0.0 < fVar13) * (int)fVar13;
    iRam200978a8 = (uint)(0.0 < fVar12) * (int)fVar12;
    iRam200978ac = (uint)(0.0 < fVar11) * (int)fVar11;
    func_0x0c06b0e8(6,0x2c6f7792);
    iVar4 = func_0x0c0451f0(puVar3,0);
    if (iVar4 < 0) goto LAB_0c3119de;
    func_0x0c06b0e8(6,0x2c6f77b8);
  }
  else {
    func_0x0c06b0e8(3,0x2c6f7734);
LAB_0c3119de:
    func_0x0c0707a4(puVar3);
    if (iVar4 != 0) goto LAB_0c3119ea;
  }
  uVar6 = 0x2c6f77d2;
LAB_0c3124ac:
  func_0x0c06b0e8(1,uVar6);
  while( true ) {
    iVar4 = func_0x0c053a28(0x2c5dcb6e);
    if (iVar4 == 0) {
      func_0x0c06b0e8(3,0x2c6f783f,0x2c6f7934,0x2c5dcb6e);
    }
    iVar4 = func_0x0c053a28(0x2c6f7853);
    if (iVar4 == 0) {
      func_0x0c06b0e8(3,0x2c6f783f,0x2c6f7934,0x2c6f7853);
    }
    func_0x0c4349c0(0x20097af8,0,0x52);
    iVar4 = func_0x0c06e7a6(0x2c5dcb6e,0);
    if (iVar4 != 0) break;
    iVar4 = func_0x0c064138(0x2c5dcb6e);
    if (iVar4 != 0) {
      uVar9 = (uint)bRam20097aec;
      while (pcVar5 = (char *)func_0x0c064198(iVar4), pcVar5 != (char *)0x0) {
        if (*pcVar5 == '\b') {
          if (uVar9 == 0xffffffff) {
            func_0x0c068350(unaff_r7 + 0x20,0x29,0x2c70ab86,0x2c5dcb6e);
            func_0x0c064a70(unaff_r7 + 0x20);
          }
          else {
            func_0x0c068350(uVar9 * 0x29 + 0x20097af8,0x29,0x2c70ab86,0x2c5dcb6e);
            uVar9 = uVar9 - 1;
            func_0x0c06b0e8(3,0x2c6f7884,0x2c6f794c,0xd9);
          }
        }
        else {
          func_0x0c06b0e8(3,0x2c6f789a,0x2c6f794c,0xe3);
        }
      }
      func_0x0c064170(iVar4);
      return;
    }
    func_0x0c06b0e8(3,0x2c6f7862,0x2c6f794c,0xc9);
    func_0x0c06a344(1);
LAB_0c31250e:
    iVar4 = -0xc;
LAB_0c3119ea:
    func_0x0c06b0e8(3,0x2c6f3108,0x2c6f791c,iVar4);
LAB_0c3119f6:
    func_0x0c06b0e8(1,0x2c6f7819,iVar4);
  }
  iVar4 = FUN_0c2fe248(0x2c5dcb6e,0x1c0);
  if (iVar4 == 0) {
    uVar8 = 0xf1;
    uVar6 = 4;
    uVar7 = 0x2c6f78c7;
  }
  else {
    uVar8 = 0xed;
    uVar6 = 3;
    uVar7 = 0x2c6f78af;
  }
  func_0x0c06b0e8(uVar6,uVar7,0x2c6f794c,uVar8);
  return;
}


