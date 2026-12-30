// FUN_0c63b800 @ 0xc63b800  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c63b800(int *param_1,int param_2,uint param_3)

{
  int *piVar1;
  undefined1 uVar2;
  int iVar3;
  uint *puVar4;
  undefined4 *puVar5;
  char cVar6;
  undefined4 uVar7;
  uint *puVar8;
  undefined4 *puVar9;
  uint uVar10;
  int *piVar11;
  byte bVar12;
  char *pcVar13;
  int iVar14;
  int iVar15;
  int iVar16;
  int iVar17;
  int *piVar18;
  uint uVar19;
  bool bVar20;
  float fVar21;
  undefined4 uVar22;
  int iStack_74;
  undefined8 uStack_68;
  undefined1 uStack_60;
  undefined8 uStack_58;
  undefined1 uStack_50;
  undefined8 uStack_48;
  undefined1 uStack_40;
  undefined8 uStack_38;
  undefined1 uStack_30;
  
  iVar15 = *param_1;
  iVar16 = *(int *)(iVar15 + 0x90);
  if (-1 < (int)(param_3 << 0x1f)) goto LAB_0c63b81a;
  iVar3 = Initials(*(undefined4 *)(iVar15 + 0x8c),iVar16 + 0x90,0x84,0);
  if (iVar3 < (int)(uint)*(byte *)(iVar16 + 0x95)) goto LAB_0c63b81a;
  FUN_0c130d20(6,0x2cc0e44c,iVar3,*(undefined1 *)(iVar16 + 0x94));
  piVar18 = *(int **)(iVar15 + 0x90);
  if (piVar18 == (int *)0x0) {
    FUN_0c130d20(3,0x2cc0e474);
LAB_0c63bec0:
    uVar19 = 0xffffffea;
    goto LAB_0c63b8d4;
  }
  bVar12 = *(byte *)(iVar16 + 0x94);
  puVar9 = (undefined4 *)*piVar18;
  if (bVar12 < 8) {
    FUN_0c2239dc(piVar18 + 2);
    FUN_0c2239dc(puVar9 + 6);
    bVar12 = *(byte *)(iVar16 + 0x94);
  }
  switch(bVar12) {
  case 1:
    func_0x0c4c8db0(piVar18 + 0x45,iVar16 + 0x98,0x7c);
    *(undefined2 *)((int)piVar18 + 0x116) = 0;
    iVar3 = *piVar18;
    if (*(char *)(iVar3 + 0x11) == '\0') {
      iVar14 = (int)(char)piVar18[0x45];
      uVar19 = (uint)*(byte *)((int)piVar18 + 0x115);
      if ((iVar14 < 0) || ((int)uVar19 <= iVar14)) {
        *(undefined1 *)(piVar18 + 0x45) = 0xff;
        if (uVar19 != 0) goto LAB_0c63bdc8;
        uStack_68 = FUN_0c22987c();
LAB_0c63bfc0:
        uStack_60 = 1;
        FUN_0c130d20(6,0x2cc0e42c,100);
      }
      else {
        piVar11 = piVar18 + iVar14 + 0x4b;
        pcVar13 = (char *)(iVar14 + 0x118 + (int)piVar18);
        do {
          piVar11 = piVar11 + 1;
          if ((*piVar11 != 0) && (*pcVar13 != '\0')) {
            uStack_68 = FUN_0c22987c();
            uStack_60 = 1;
            FUN_0c2297a0(*(undefined4 *)(iVar3 + 0x14),&uStack_68,uRam2ccdb904);
            goto LAB_0c63be36;
          }
          pcVar13 = pcVar13 + 1;
        } while ((char *)((int)piVar18 + uVar19 + 0x118) != pcVar13);
        *(undefined1 *)(piVar18 + 0x45) = 0xff;
LAB_0c63bdc8:
        uVar10 = 0;
        iVar14 = 0;
        puVar8 = (uint *)(piVar18 + 0x4b);
        puVar4 = puVar8 + uVar19;
        do {
          puVar8 = puVar8 + 1;
          bVar20 = CARRY4(*puVar8,uVar10);
          uVar10 = *puVar8 + uVar10;
          iVar14 = iVar14 + (uint)bVar20;
        } while (puVar4 != puVar8);
        uStack_68 = FUN_0c22987c();
        uStack_60 = 1;
        if (iVar14 < 0) {
          FUN_0c2297a0(*(undefined4 *)(iVar3 + 0x14),&uStack_68,uRam2ccdb904);
        }
        else {
          if (iVar14 < (int)(uint)(uVar10 < 100)) goto LAB_0c63bfc0;
          FUN_0c2297a0(*(undefined4 *)(iVar3 + 0x14),&uStack_68,uRam2ccdb904);
          FUN_0c223b84(iVar3 + 0x18,_FUN_0c63be64,uVar10,iVar14,0);
        }
      }
LAB_0c63be36:
      uVar19 = FUN_0c223b84(piVar18 + 2,_FUN_0c63be80,0,0,0,0);
    }
    else {
      uVar19 = 0xffffff76;
    }
    FUN_0c130d20(6,0x2cc0e490,uVar19);
    break;
  case 2:
    if (*(char *)((int)puVar9 + 0x11) == '\0') {
      cVar6 = *(char *)(iVar16 + 0xa0);
      uVar7 = *(undefined4 *)(iVar16 + 0x98);
      if (cVar6 == '\x01') {
        *(undefined2 *)((int)puVar9 + 6) = 0x6ccc;
        *(undefined1 *)(puVar9 + 2) = 0xb2;
      }
      else if (cVar6 == '\x02') {
        *(undefined2 *)((int)puVar9 + 6) = 0x7fff;
        *(undefined1 *)(puVar9 + 2) = 0xff;
      }
      else if (cVar6 == '\0') {
        *(undefined2 *)((int)puVar9 + 6) = 0x3fff;
        *(undefined1 *)(puVar9 + 2) = 0x7f;
      }
      uVar19 = FUN_0c63b168(puVar9,uVar7,0xffffffff,&uStack_38);
      uVar10 = (uint)uStack_38;
      iVar3 = (int)(uint)uStack_38 >> 0x1f;
      if (-1 < (int)uVar19) {
        *(uint *)(iVar16 + 0x9c) = (uint)uStack_38;
      }
      uStack_48 = FUN_0c22987c();
      uStack_40 = 1;
      if (iVar3 < 0) {
        FUN_0c2297a0(puVar9[5],&uStack_48,uRam2ccdb904);
      }
      else if (iVar3 < (int)(uint)(uVar10 < 100)) {
        FUN_0c130d20(6,0x2cc0e42c,100);
      }
      else {
        FUN_0c2297a0(puVar9[5],&uStack_48,uRam2ccdb904);
        FUN_0c223b84(puVar9 + 6,_FUN_0c63be64,uVar10,iVar3,0);
      }
    }
    else {
      uVar19 = 0xffffff76;
    }
    FUN_0c130d20(6,0x2cc0e54c,uVar19);
    break;
  case 3:
    func_0x0c4c8db0(piVar18 + 100,iVar16 + 0x98,0x7c);
    uStack_38._0_4_ = 0;
    iVar3 = *piVar18;
    *(undefined2 *)((int)piVar18 + 0x192) = 0;
    if (*(char *)(iVar3 + 0x11) == '\0') {
      if (*(char *)((int)piVar18 + 0x191) == '\0') {
LAB_0c63c058:
        FUN_0c130d20(3,0x2cc0e4ac);
        uVar19 = 0xffffffea;
      }
      else {
        iVar14 = 0;
        uVar19 = 0;
        iVar17 = 0;
        piVar11 = piVar18;
        while( true ) {
          iVar3 = FUN_0c63b4ac(iVar3,piVar11[0x66],&uStack_38);
          iVar17 = iVar17 + 1;
          if (iVar3 < 0) break;
          piVar1 = piVar11 + 0x65;
          piVar11 = piVar11 + 3;
          uVar10 = *piVar1 + (uint)uStack_38;
          bVar20 = CARRY4(uVar10,uVar19);
          uVar19 = uVar10 + uVar19;
          iVar14 = iVar14 + ((int)uVar10 >> 0x1f) + (uint)bVar20;
          if ((int)(uint)*(byte *)((int)piVar18 + 0x191) <= iVar17) {
            if (uVar19 == 0 && iVar14 == 0) goto LAB_0c63c058;
            iStack_74 = *piVar18;
            if (-1 < (char)piVar18[100]) goto LAB_0c63bc68;
            uStack_58 = FUN_0c22987c();
            uStack_50 = 1;
            if (iVar14 < 0) goto LAB_0c63bc78;
            if (iVar14 < (int)(uint)(uVar19 < 100)) {
              FUN_0c130d20(6,0x2cc0e42c,100);
            }
            else {
              FUN_0c2297a0(*(undefined4 *)(iStack_74 + 0x14),&uStack_58,uRam2ccdb904);
              FUN_0c223b84(iStack_74 + 0x18,_FUN_0c63c094,uVar19,iVar14,0);
            }
            goto LAB_0c63bc88;
          }
          iVar3 = *piVar18;
        }
        puVar9 = (undefined4 *)FUN_0c1245bc();
        FUN_0c130d20(3,0x2cc0e4c8,*puVar9);
        iStack_74 = *piVar18;
LAB_0c63bc68:
        uStack_58 = FUN_0c22987c();
LAB_0c63bc78:
        uStack_50 = 1;
        FUN_0c2297a0(*(undefined4 *)(iStack_74 + 0x14),&uStack_58,uRam2ccdb904);
LAB_0c63bc88:
        uVar19 = FUN_0c223b84(piVar18 + 2,&UNK_0c6fb2e1,
                              piVar18[*(short *)((int)piVar18 + 0x192) * 3 + 0x65],
                              piVar18[*(short *)((int)piVar18 + 0x192) * 3 + 0x65] >> 0x1f,0);
      }
    }
    else {
      uVar19 = 0xffffff76;
    }
    FUN_0c130d20(6,0x2cc0e514,uVar19);
    break;
  case 4:
    uVar19 = FUN_0c63b6e8(puVar9,*(undefined4 *)(iVar16 + 0x98));
    FUN_0c130d20(6,0x2cc0e584,uVar19);
    break;
  case 5:
    uStack_38 = FUN_0c22987c();
    uStack_30 = 0;
    FUN_0c2297a0(puVar9[5],&uStack_38,uRam2ccdb904);
    uStack_38._0_4_ = 0;
    uStack_38._4_4_ = 0;
    if (*(short *)(puVar9 + 1) == -1) {
LAB_0c63bbae:
      uVar19 = 0;
    }
    else {
      uVar19 = FUN_0c1101a4(*puVar9,0x3f02);
      if (-1 < (int)uVar19) {
        *(undefined2 *)(puVar9 + 1) = 0xffff;
        goto LAB_0c63bbae;
      }
      puVar5 = (undefined4 *)FUN_0c1245bc();
      FUN_0c130d20(3,0x2cc0e27c,*puVar5);
      *(undefined2 *)(puVar9 + 1) = 0xffff;
    }
    FUN_0c130d20(6,0x2cc0e56c,uVar19);
    break;
  case 6:
    if (*(char *)((int)puVar9 + 0x11) == '\0') {
      fVar21 = *(float *)(iVar16 + 0xa0) * 255.0;
      uVar22 = FPToFixed(*(float *)(iVar16 + 0xa0),0x20,0x20,0xe,0,3);
      uVar7 = *(undefined4 *)(iVar16 + 0x98);
      *(short *)((int)puVar9 + 6) = (short)uVar22 + 0x3fff;
      *(char *)(puVar9 + 2) = (0.0 < fVar21) * (char)(int)fVar21;
      uVar19 = FUN_0c63b168(puVar9,uVar7,0xffffffff,&uStack_48);
      uVar10 = (uint)uStack_48;
      iVar3 = (int)(uint)uStack_48 >> 0x1f;
      if (-1 < (int)uVar19) {
        *(uint *)(iVar16 + 0x9c) = (uint)uStack_48;
      }
      uStack_38 = FUN_0c22987c();
      uStack_30 = 1;
      if (iVar3 < 0) {
        FUN_0c2297a0(puVar9[5],&uStack_38,uRam2ccdb904);
      }
      else if (iVar3 < (int)(uint)(uVar10 < 100)) {
        FUN_0c130d20(6,0x2cc0e42c,100);
      }
      else {
        FUN_0c2297a0(puVar9[5],&uStack_38,uRam2ccdb904);
        FUN_0c223b84(puVar9 + 6,_FUN_0c63be64,uVar10,iVar3,0);
      }
    }
    else {
      uVar19 = 0xffffff76;
    }
    FUN_0c130d20(6,0x2cc0e59c,uVar19);
    break;
  case 7:
    func_0x0c4c8db0(piVar18 + 0x45,iVar16 + 0x98,0x7c);
    uVar19 = FUN_0c223b84(piVar18 + 2,&UNK_0c6fb7d9,0,0,piVar18[0x4c] + piVar18[0x4d],0);
    FUN_0c130d20(6,0x2cc0e530,uVar19);
    break;
  case 8:
    bVar12 = *(byte *)(iVar16 + 0x98);
    uStack_38._0_4_ = 0xe;
    iVar3 = (uint)((ulonglong)bVar12 * 0x202020204000 >> 0x27) + 0x3fff;
    uStack_38._4_4_ = iVar3;
    uVar19 = FUN_0c112640(*puVar9,&uStack_38,8);
    if ((int)uVar19 < 0) {
      puVar9 = (undefined4 *)FUN_0c1245bc();
      FUN_0c130d20(3,0x2cc0e3c4,*puVar9);
    }
    else {
      *(short *)((int)puVar9 + 6) = (short)iVar3;
      *(byte *)(puVar9 + 2) = bVar12;
    }
    FUN_0c130d20(6,0x2cc0e65c,uVar19);
    break;
  case 9:
    *(undefined4 *)(iVar16 + 0x98) = puVar9[3];
    FUN_0c130d20(6,0x2cc0e694);
    goto LAB_0c63b932;
  case 10:
    *(undefined1 *)(puVar9 + 4) = *(undefined1 *)(iVar16 + 0x98);
    uVar19 = FUN_0c31af80(0x2cc0e5b8);
    uVar19 = uVar19 & (int)uVar19 >> 0x1f;
    FUN_0c130d20(6,0x2cc0e5d0,uVar19);
    break;
  case 0xb:
    uVar2 = FUN_0c31afe0(0x2cc0e5b8,*(undefined1 *)(puVar9 + 4));
    *(undefined1 *)(puVar9 + 4) = uVar2;
    *(undefined1 *)(iVar16 + 0x98) = uVar2;
    FUN_0c130d20(6,0x2cc0e5ec);
    goto LAB_0c63b932;
  case 0xc:
    uVar19 = FUN_0c1101a4(*puVar9,0x3f05,iVar16 + 0x98);
    if ((int)uVar19 < 0) {
      puVar9 = (undefined4 *)FUN_0c1245bc();
      FUN_0c130d20(3,0x2cc0e6b4,*puVar9);
    }
    break;
  case 0xd:
    uVar19 = FUN_0c1101a4(*puVar9,0x3f06,iVar16 + 0x98);
    if ((int)uVar19 < 0) {
      puVar9 = (undefined4 *)FUN_0c1245bc();
      FUN_0c130d20(3,0x2cc0e6dc,*puVar9);
    }
    break;
  case 0xe:
    cVar6 = *(char *)(iVar16 + 0x98);
    *(char *)((int)puVar9 + 0x11) = cVar6;
    if (cVar6 != '\0') {
      cVar6 = '\x01';
    }
    uVar19 = FUN_0c31ae44(0x2cc0e624,cVar6);
    FUN_0c130d20(6,0x2cc0e640,uVar19);
    break;
  case 0xf:
    *(undefined1 *)(iVar16 + 0x98) = *(undefined1 *)((int)puVar9 + 0x11);
    FUN_0c130d20(6,0x2cc0e608,0);
LAB_0c63b932:
    uVar19 = 0;
    break;
  case 0x10:
    uVar19 = FUN_0c63b4ac(puVar9,*(undefined4 *)(iVar16 + 0x98),iVar16 + 0x9c);
    FUN_0c130d20(6,0x2cc0e678,*(undefined4 *)(iVar16 + 0x9c));
    break;
  case 0x11:
    uVar19 = FUN_0c1101a4(*puVar9,*(undefined4 *)(iVar16 + 0x98),iVar16 + 0x9c);
    if ((int)uVar19 < 0) {
      puVar9 = (undefined4 *)FUN_0c1245bc();
      FUN_0c130d20(3,0x2cc0e710,*puVar9);
    }
    break;
  default:
    goto LAB_0c63bec0;
  }
LAB_0c63b8d4:
  *(uint *)(iVar16 + 0x90) = uVar19;
  if (*(char *)(iVar16 + 0x96) != '\0') {
    iVar16 = FUN_0c13d64c(*(undefined4 *)(iVar15 + 0x8c),iVar16 + 0x90,*(char *)(iVar16 + 0x96),0);
    if (iVar16 < 0) {
      puVar9 = (undefined4 *)FUN_0c1245bc();
      FUN_0c130d20(3,0x2cb5f708,*puVar9);
    }
  }
LAB_0c63b81a:
  if ((param_3 & 4) != 0 || param_2 != 0) {
    FUN_0c130d20(6,0x2cc0e740);
    FUN_0c21c868(param_1);
    FUN_0c0f9e48(*(undefined4 *)(iVar15 + 0x8c));
    FUN_0c21b874(iVar15,&UNK_0c6fb15d);
  }
  return;
}


