// FUN_0c63b6d0 @ 0xc63b6d0  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c63b6d0(undefined4 param_1)

{
  int *piVar1;
  byte bVar2;
  undefined2 uVar3;
  undefined1 uVar4;
  int iVar5;
  undefined4 *puVar6;
  uint *puVar7;
  char cVar8;
  undefined4 uVar9;
  uint *puVar10;
  uint uVar11;
  int *piVar12;
  int iVar13;
  char *pcVar14;
  uint unaff_r4;
  uint unaff_r5;
  int iVar15;
  int *piVar16;
  int unaff_r8;
  int unaff_r9;
  int unaff_r10;
  int iVar17;
  int *unaff_r11;
  uint uVar18;
  bool bVar19;
  float fVar20;
  undefined4 uVar21;
  undefined8 uVar22;
  undefined8 uVar23;
  
  uVar22 = CONCAT44(unaff_r4,param_1);
  piVar16 = (int *)(unaff_r5 >> 0x11);
  FUN_0c2239dc(piVar16[4] + 0x18);
  switch(*(undefined1 *)(unaff_r9 + 0x94)) {
  case 1:
    func_0x0c4c8db0(unaff_r11 + 0x45,unaff_r9 + 0x98,0x7c);
    *(undefined2 *)((int)unaff_r11 + 0x116) = 0;
    iVar5 = *unaff_r11;
    piVar16[4] = iVar5;
    if (*(char *)(iVar5 + 0x11) == '\0') {
      iVar5 = (int)(char)unaff_r11[0x45];
      uVar18 = (uint)*(byte *)((int)unaff_r11 + 0x115);
      if ((iVar5 < 0) || ((int)uVar18 <= iVar5)) {
        *(undefined1 *)(unaff_r11 + 0x45) = 0xff;
        if (uVar18 != 0) goto code_r0x0c63bdc8;
        uVar22 = FUN_0c22987c();
        *(undefined8 *)(piVar16 + 6) = uVar22;
        *(undefined1 *)(piVar16 + 8) = 1;
code_r0x0c63bfc0:
        FUN_0c130d20(6,0x2cc0e42c,100);
      }
      else {
        piVar12 = unaff_r11 + iVar5 + 0x4b;
        pcVar14 = (char *)(iVar5 + 0x118 + (int)unaff_r11);
        do {
          piVar12 = piVar12 + 1;
          if ((*piVar12 != 0) && (*pcVar14 != '\0')) {
            piVar16[5] = piVar16[5];
            uVar22 = FUN_0c22987c();
            *(undefined8 *)(piVar16 + 6) = uVar22;
            uVar9 = *(undefined4 *)(piVar16[4] + 0x14);
            *(undefined1 *)(piVar16 + 8) = 1;
            FUN_0c2297a0(uVar9,piVar16 + 6,uRam2ccdb904);
            goto code_r0x0c63be36;
          }
          pcVar14 = pcVar14 + 1;
        } while ((char *)((int)unaff_r11 + uVar18 + 0x118) != pcVar14);
        piVar16[5] = piVar16[5];
        *(undefined1 *)(unaff_r11 + 0x45) = 0xff;
code_r0x0c63bdc8:
        uVar11 = 0;
        iVar5 = 0;
        puVar10 = (uint *)(unaff_r11 + 0x4b);
        puVar7 = puVar10 + uVar18;
        do {
          puVar10 = puVar10 + 1;
          bVar19 = CARRY4(*puVar10,uVar11);
          uVar11 = *puVar10 + uVar11;
          iVar5 = iVar5 + (uint)bVar19;
        } while (puVar7 != puVar10);
        piVar16[2] = uVar11;
        piVar16[3] = iVar5;
        piVar16[5] = piVar16[5];
        uVar22 = FUN_0c22987c();
        *(undefined1 *)(piVar16 + 8) = 1;
        *(undefined8 *)(piVar16 + 6) = uVar22;
        uVar3 = uRam2ccdb904;
        if (piVar16[3] < 0) {
          FUN_0c2297a0(*(undefined4 *)(piVar16[4] + 0x14),piVar16 + 6,uRam2ccdb904);
        }
        else {
          if (piVar16[3] < (int)(uint)((uint)piVar16[2] < 100)) goto code_r0x0c63bfc0;
          iVar5 = piVar16[4];
          uVar9 = *(undefined4 *)(iVar5 + 0x14);
          piVar16[2] = piVar16[2];
          FUN_0c2297a0(uVar9,piVar16 + 6,uVar3);
          FUN_0c223b84(iVar5 + 0x18,_FUN_0c63be64,piVar16[2],piVar16[3],0);
        }
      }
code_r0x0c63be36:
      uVar18 = FUN_0c223b84(unaff_r11 + 2,_FUN_0c63be80,0,0,0,0);
    }
    else {
      uVar18 = 0xffffff76;
    }
    FUN_0c130d20(6,0x2cc0e490,uVar18);
    break;
  case 2:
    iVar5 = piVar16[4];
    if (*(char *)(iVar5 + 0x11) == '\0') {
      cVar8 = *(char *)(unaff_r9 + 0xa0);
      uVar9 = *(undefined4 *)(unaff_r9 + 0x98);
      if (cVar8 == '\x01') {
        *(undefined2 *)(iVar5 + 6) = 0x6ccc;
        *(undefined1 *)(iVar5 + 8) = 0xb2;
      }
      else if (cVar8 == '\x02') {
        *(undefined2 *)(iVar5 + 6) = 0x7fff;
        *(undefined1 *)(iVar5 + 8) = 0xff;
      }
      else if (cVar8 == '\0') {
        *(undefined2 *)(iVar5 + 6) = 0x3fff;
        *(undefined1 *)(iVar5 + 8) = 0x7f;
      }
      uVar18 = FUN_0c63b168(piVar16[4],uVar9,0xffffffff,piVar16 + 0x12);
      iVar13 = piVar16[0x12];
      iVar5 = iVar13 >> 0x1f;
      if (-1 < (int)uVar18) {
        *(int *)(unaff_r9 + 0x9c) = iVar13;
      }
      piVar16[2] = iVar5;
      piVar16[3] = iVar13;
      uVar22 = FUN_0c22987c();
      *(undefined1 *)(piVar16 + 0x10) = 1;
      *(undefined8 *)(piVar16 + 0xe) = uVar22;
      uVar3 = uRam2ccdb904;
      if (iVar5 < 0) {
        FUN_0c2297a0(*(undefined4 *)(piVar16[4] + 0x14),piVar16 + 0xe,uRam2ccdb904);
      }
      else if (iVar5 < (int)(uint)((uint)piVar16[3] < 100)) {
        FUN_0c130d20(6,0x2cc0e42c,100);
      }
      else {
        iVar5 = piVar16[4];
        uVar9 = *(undefined4 *)(iVar5 + 0x14);
        piVar16[3] = piVar16[3];
        FUN_0c2297a0(uVar9,piVar16 + 0xe,uVar3);
        FUN_0c223b84(iVar5 + 0x18,_FUN_0c63be64,piVar16[3],piVar16[2],0);
      }
    }
    else {
      uVar18 = 0xffffff76;
    }
    FUN_0c130d20(6,0x2cc0e54c,uVar18);
    break;
  case 3:
    func_0x0c4c8db0(unaff_r11 + 100,unaff_r9 + 0x98,0x7c);
    piVar16[0x12] = 0;
    iVar5 = *unaff_r11;
    *(undefined2 *)((int)unaff_r11 + 0x192) = 0;
    if (*(char *)(iVar5 + 0x11) == '\0') {
      if (*(char *)((int)unaff_r11 + 0x191) == '\0') {
LAB_0c63c058:
        FUN_0c130d20(3,0x2cc0e4ac);
        uVar18 = 0xffffffea;
      }
      else {
        piVar16[3] = unaff_r8;
        piVar16[4] = unaff_r9;
        piVar16[2] = unaff_r10;
        piVar16[1] = unaff_r5;
        iVar15 = piVar16[5];
        iVar13 = 0;
        uVar18 = 0;
        iVar17 = 0;
        piVar12 = unaff_r11;
        while( true ) {
          iVar5 = FUN_0c63b4ac(iVar5,piVar12[0x66],piVar16 + 0x12);
          iVar17 = iVar17 + 1;
          if (iVar5 < 0) break;
          piVar1 = piVar12 + 0x65;
          piVar12 = piVar12 + 3;
          uVar11 = *piVar1 + piVar16[0x12];
          bVar19 = CARRY4(uVar11,uVar18);
          uVar18 = uVar11 + uVar18;
          iVar13 = iVar13 + ((int)uVar11 >> 0x1f) + (uint)bVar19;
          if ((int)(uint)*(byte *)((int)unaff_r11 + 0x191) <= iVar17) {
            piVar16[5] = iVar15;
            unaff_r10 = piVar16[2];
            piVar16[2] = uVar18;
            *piVar16 = iVar13;
            unaff_r9 = piVar16[4];
            unaff_r8 = piVar16[3];
            unaff_r5 = piVar16[1];
            if (uVar18 == 0 && iVar13 == 0) goto LAB_0c63c058;
            iVar17 = *unaff_r11;
            piVar16[4] = iVar17;
            iVar5 = unaff_r11[100];
            piVar16[3] = iVar17;
            if (-1 < (char)iVar5) goto LAB_0c63bc66;
            uVar22 = FUN_0c22987c();
            *(undefined8 *)(piVar16 + 10) = uVar22;
            *(undefined1 *)(piVar16 + 0xc) = 1;
            if (iVar13 < 0) goto LAB_0c63bc78;
            if (iVar13 < (int)(uint)((uint)piVar16[2] < 100)) {
              FUN_0c130d20(6,0x2cc0e42c,100);
            }
            else {
              iVar5 = piVar16[4];
              FUN_0c2297a0(*(undefined4 *)(iVar5 + 0x14),piVar16 + 10,uRam2ccdb904);
              FUN_0c223b84(iVar5 + 0x18,_FUN_0c63c094,piVar16[2],*piVar16,0);
            }
            goto LAB_0c63bc88;
          }
          iVar5 = *unaff_r11;
        }
        unaff_r8 = piVar16[3];
        unaff_r9 = piVar16[4];
        unaff_r10 = piVar16[2];
        unaff_r5 = piVar16[1];
        piVar16[5] = iVar15;
        puVar6 = (undefined4 *)FUN_0c1245bc();
        FUN_0c130d20(3,0x2cc0e4c8,*puVar6);
        iVar5 = *unaff_r11;
        if (-1 < (char)unaff_r11[100]) {
          piVar16[4] = iVar5;
LAB_0c63bc66:
          iVar5 = piVar16[4];
        }
        piVar16[3] = iVar5;
        uVar22 = FUN_0c22987c();
        *(undefined8 *)(piVar16 + 10) = uVar22;
        *(undefined1 *)(piVar16 + 0xc) = 1;
LAB_0c63bc78:
        FUN_0c2297a0(*(undefined4 *)(piVar16[3] + 0x14),piVar16 + 10,uRam2ccdb904);
LAB_0c63bc88:
        uVar18 = FUN_0c223b84(unaff_r11 + 2,&UNK_0c6fb2e1,
                              unaff_r11[*(short *)((int)unaff_r11 + 0x192) * 3 + 0x65],
                              unaff_r11[*(short *)((int)unaff_r11 + 0x192) * 3 + 0x65] >> 0x1f,0);
      }
    }
    else {
      uVar18 = 0xffffff76;
    }
    FUN_0c130d20(6,0x2cc0e514,uVar18);
    break;
  case 4:
    uVar18 = FUN_0c63b6e8(piVar16[4],*(undefined4 *)(unaff_r9 + 0x98));
    FUN_0c130d20(6,0x2cc0e584,uVar18);
    break;
  case 5:
    uVar23 = FUN_0c22987c();
    *(undefined8 *)(piVar16 + 0x12) = uVar23;
    iVar5 = piVar16[4];
    *(undefined1 *)(piVar16 + 0x14) = 0;
    FUN_0c2297a0(*(undefined4 *)(iVar5 + 0x14),piVar16 + 0x12,uRam2ccdb904);
    piVar16[0x12] = 0;
    piVar16[0x13] = 0;
    iVar5 = (int)*(short *)(iVar5 + 4);
    if (iVar5 == -1) {
code_r0x0c63bbae:
      uVar18 = 0;
    }
    else {
      uVar18 = FUN_0c1101a4(*(undefined4 *)piVar16[4],0x3f02,iVar5,(undefined4 *)piVar16[4],uVar22);
      if (-1 < (int)uVar18) {
        *(undefined2 *)(piVar16[4] + 4) = 0xffff;
        goto code_r0x0c63bbae;
      }
      puVar6 = (undefined4 *)FUN_0c1245bc();
      FUN_0c130d20(3,0x2cc0e27c,*puVar6);
      *(undefined2 *)(piVar16[4] + 4) = 0xffff;
    }
    FUN_0c130d20(6,0x2cc0e56c,uVar18);
    break;
  case 6:
    iVar5 = piVar16[4];
    if (*(char *)(iVar5 + 0x11) == '\0') {
      fVar20 = *(float *)(unaff_r9 + 0xa0) * 255.0;
      uVar21 = FPToFixed(*(float *)(unaff_r9 + 0xa0),0x20,0x20,0xe,0,3);
      uVar9 = *(undefined4 *)(unaff_r9 + 0x98);
      *(short *)(iVar5 + 6) = (short)uVar21 + 0x3fff;
      *(char *)(iVar5 + 8) = (0.0 < fVar20) * (char)(int)fVar20;
      uVar18 = FUN_0c63b168(iVar5,uVar9,0xffffffff,piVar16 + 0xe);
      iVar13 = piVar16[0xe];
      iVar5 = iVar13 >> 0x1f;
      if (-1 < (int)uVar18) {
        *(int *)(unaff_r9 + 0x9c) = iVar13;
      }
      piVar16[2] = iVar5;
      piVar16[3] = iVar13;
      uVar22 = FUN_0c22987c();
      *(undefined1 *)(piVar16 + 0x14) = 1;
      *(undefined8 *)(piVar16 + 0x12) = uVar22;
      uVar3 = uRam2ccdb904;
      if (iVar5 < 0) {
        FUN_0c2297a0(*(undefined4 *)(piVar16[4] + 0x14),piVar16 + 0x12,uRam2ccdb904);
      }
      else if (iVar5 < (int)(uint)((uint)piVar16[3] < 100)) {
        FUN_0c130d20(6,0x2cc0e42c,100);
      }
      else {
        iVar5 = piVar16[4];
        uVar9 = *(undefined4 *)(iVar5 + 0x14);
        piVar16[3] = piVar16[3];
        FUN_0c2297a0(uVar9,piVar16 + 0x12,uVar3);
        FUN_0c223b84(iVar5 + 0x18,_FUN_0c63be64,piVar16[3],piVar16[2],0);
      }
    }
    else {
      uVar18 = 0xffffff76;
    }
    FUN_0c130d20(6,0x2cc0e59c,uVar18);
    break;
  case 7:
    func_0x0c4c8db0(unaff_r11 + 0x45,unaff_r9 + 0x98,0x7c);
    uVar18 = FUN_0c223b84(unaff_r11 + 2,&UNK_0c6fb7d9,0,0,unaff_r11[0x4c] + unaff_r11[0x4d],0);
    FUN_0c130d20(6,0x2cc0e530,uVar18);
    break;
  case 8:
    bVar2 = *(byte *)(unaff_r9 + 0x98);
    piVar16[0x12] = 0xe;
    iVar5 = (uint)((ulonglong)bVar2 * 0x202020204000 >> 0x27) + 0x3fff;
    piVar16[0x13] = iVar5;
    piVar16[3] = iVar5;
    uVar18 = FUN_0c112640(*(undefined4 *)piVar16[4],piVar16 + 0x12,8);
    if ((int)uVar18 < 0) {
      puVar6 = (undefined4 *)FUN_0c1245bc();
      FUN_0c130d20(3,0x2cc0e3c4,*puVar6);
    }
    else {
      iVar5 = piVar16[4];
      *(short *)(iVar5 + 6) = (short)piVar16[3];
      *(byte *)(iVar5 + 8) = bVar2;
    }
    FUN_0c130d20(6,0x2cc0e65c,uVar18);
    break;
  case 9:
    *(undefined4 *)(unaff_r9 + 0x98) = *(undefined4 *)(piVar16[4] + 0xc);
    FUN_0c130d20(6,0x2cc0e694);
    goto code_r0x0c63b932;
  case 10:
    *(undefined1 *)(piVar16[4] + 0x10) = *(undefined1 *)(unaff_r9 + 0x98);
    uVar18 = FUN_0c31af80(0x2cc0e5b8);
    uVar18 = uVar18 & (int)uVar18 >> 0x1f;
    FUN_0c130d20(6,0x2cc0e5d0,uVar18);
    break;
  case 0xb:
    iVar5 = piVar16[4];
    uVar4 = FUN_0c31afe0(0x2cc0e5b8,*(undefined1 *)(iVar5 + 0x10));
    *(undefined1 *)(iVar5 + 0x10) = uVar4;
    *(undefined1 *)(unaff_r9 + 0x98) = uVar4;
    FUN_0c130d20(6,0x2cc0e5ec);
    goto code_r0x0c63b932;
  case 0xc:
    uVar18 = FUN_0c1101a4(*(undefined4 *)piVar16[4],0x3f05,unaff_r9 + 0x98,(undefined4 *)piVar16[4],
                          uVar22);
    if ((int)uVar18 < 0) {
      puVar6 = (undefined4 *)FUN_0c1245bc();
      FUN_0c130d20(3,0x2cc0e6b4,*puVar6);
    }
    break;
  case 0xd:
    uVar18 = FUN_0c1101a4(*(undefined4 *)piVar16[4],0x3f06,unaff_r9 + 0x98,(undefined4 *)piVar16[4],
                          uVar22);
    if ((int)uVar18 < 0) {
      puVar6 = (undefined4 *)FUN_0c1245bc();
      FUN_0c130d20(3,0x2cc0e6dc,*puVar6);
    }
    break;
  case 0xe:
    cVar8 = *(char *)(unaff_r9 + 0x98);
    *(char *)(piVar16[4] + 0x11) = cVar8;
    if (cVar8 != '\0') {
      cVar8 = '\x01';
    }
    uVar18 = FUN_0c31ae44(0x2cc0e624,cVar8);
    FUN_0c130d20(6,0x2cc0e640,uVar18);
    break;
  case 0xf:
    *(undefined1 *)(unaff_r9 + 0x98) = *(undefined1 *)(piVar16[4] + 0x11);
    FUN_0c130d20(6,0x2cc0e608,0);
code_r0x0c63b932:
    uVar18 = 0;
    break;
  case 0x10:
    uVar18 = FUN_0c63b4ac(piVar16[4],*(undefined4 *)(unaff_r9 + 0x98),unaff_r9 + 0x9c);
    FUN_0c130d20(6,0x2cc0e678,*(undefined4 *)(unaff_r9 + 0x9c));
    break;
  case 0x11:
    uVar18 = FUN_0c1101a4(*(undefined4 *)piVar16[4],*(undefined4 *)(unaff_r9 + 0x98),unaff_r9 + 0x9c
                          ,(undefined4 *)piVar16[4],uVar22);
    if ((int)uVar18 < 0) {
      puVar6 = (undefined4 *)FUN_0c1245bc();
      FUN_0c130d20(3,0x2cc0e710,*puVar6);
    }
    break;
  default:
    uVar18 = 0xffffffea;
  }
  *(uint *)(unaff_r9 + 0x90) = uVar18;
  if ((*(char *)(unaff_r9 + 0x96) != '\0') &&
     (iVar5 = FUN_0c13d64c(*(undefined4 *)(unaff_r8 + 0x8c),unaff_r10,*(char *)(unaff_r9 + 0x96),0),
     iVar5 < 0)) {
    puVar6 = (undefined4 *)FUN_0c1245bc();
    FUN_0c130d20(3,0x2cb5f708,*puVar6);
  }
  if ((unaff_r4 & 4) != 0 || piVar16[5] != 0) {
    FUN_0c130d20(6,0x2cc0e740);
    FUN_0c21c868(unaff_r5);
    FUN_0c0f9e48(*(undefined4 *)(unaff_r8 + 0x8c));
    FUN_0c21b874(unaff_r8,&UNK_0c6fb15d);
  }
  return;
}


