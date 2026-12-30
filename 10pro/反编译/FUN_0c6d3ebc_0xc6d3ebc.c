// FUN_0c6d3ebc @ 0xc6d3ebc  (thumb)

float FUN_0c6d3ebc(float param_1,float param_2,float param_3,char *param_4)

{
  bool bVar1;
  int iVar2;
  float *pfVar3;
  uint uVar4;
  int iVar5;
  char cVar6;
  char *pcVar7;
  char *pcVar8;
  float *pfVar9;
  undefined4 uVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  undefined8 uVar15;
  float *pfStack_44;
  
  if (param_4 == (char *)0x0) {
    FUN_0c36f218(4,0x2cc20004,0x2cc2005c,(int)cRam2cd5489c,0x2cc20004);
    return 0.0;
  }
  if ((int)((uint)(param_3 < 1.0) << 0x1f) < 0) {
    *(int *)(param_4 + 0x104) = *(int *)(param_4 + 0x104) + 1;
  }
  else if ((int)((uint)(param_3 < 6.0) << 0x1f) < 0) {
    *(int *)(param_4 + 0x108) = *(int *)(param_4 + 0x108) + 1;
  }
  else {
    *(int *)(param_4 + 0x10c) = *(int *)(param_4 + 0x10c) + 1;
  }
  FUN_0c6950e8(param_1,*(undefined4 *)(param_4 + 0x110));
  FUN_0c6950e8(param_2,*(undefined4 *)(param_4 + 0x114));
  FUN_0c6950e8(*(undefined4 *)(param_4 + 0x118));
  iVar2 = *(int *)(param_4 + 0x110);
  if (*(int *)(iVar2 + 4) < 3) {
    return 0.0;
  }
  iVar5 = 0;
  pcVar7 = param_4;
  pcVar8 = param_4 + 0x2c;
  while( true ) {
    uVar10 = FUN_0c6952cc(iVar2,iVar5);
    *(undefined4 *)(pcVar7 + 8) = uVar10;
    uVar10 = FUN_0c6952cc(*(undefined4 *)(param_4 + 0x114),iVar5);
    *(undefined4 *)(pcVar7 + 0xc) = uVar10;
    uVar10 = FUN_0c6952cc(*(undefined4 *)(param_4 + 0x118),iVar5);
    *(undefined4 *)(pcVar7 + 0x10) = uVar10;
    uVar10 = FUN_0c6952cc(*(undefined4 *)(param_4 + 0x118),iVar5);
    iVar5 = iVar5 + 1;
    *(undefined4 *)pcVar8 = uVar10;
    pcVar8 = pcVar8 + 4;
    pcVar7 = pcVar7 + 0xc;
    if (iVar5 == 3) break;
    iVar2 = *(int *)(param_4 + 0x110);
  }
  iVar2 = *(int *)(param_4 + 0x11c);
  *(int *)(param_4 + 4) = *(int *)(param_4 + 4) + 1;
  cVar6 = *param_4;
  pfVar9 = (float *)(param_4 + 0x38);
  if ((*(char *)(iVar2 + 0x1e4) == '\0') && (cVar6 == '\0')) {
    fVar11 = 0.0;
    pfVar3 = pfVar9;
    do {
      fVar14 = *pfVar3;
      pfVar3 = pfVar3 + 1;
      fVar11 = fVar11 + fVar14;
    } while (pfVar3 != (float *)(param_4 + 0xf8));
    if (fVar11 == 0.0 || fVar11 < 0.0 != NAN(fVar11)) {
      pfVar3 = (float *)(uint)(fVar11 != -1e-05 && fVar11 < -1e-05 == NAN(fVar11));
    }
    else {
      iVar5 = (uint)(fVar11 < 1e-05) << 0x1f;
      if (iVar5 < 0) {
        pfVar3 = (float *)0x1;
      }
      if (-1 < iVar5) {
        pfVar3 = (float *)0x0;
      }
    }
    if (pfVar3 == (float *)0x0) {
      fVar14 = fVar11 - *(float *)(param_4 + 0xf8);
      if (fVar14 == 0.0 || fVar14 < 0.0 != NAN(fVar14)) {
        bVar1 = 0x7fffffff < (uint)(fVar14 < -0.0001) << 0x1f;
      }
      else if (fVar14 == 0.0001 || fVar14 < 0.0001 != NAN(fVar14)) {
        bVar1 = false;
      }
      else {
        bVar1 = true;
      }
      iVar5 = (int)cRam2cd5489a;
      FUN_0c67ddfc();
      if (bVar1) {
        FUN_0c67ddfc(fVar11);
        cVar6 = '\0';
        FUN_0c36f218(2,0x2cc20004,0x2cc2000c,iVar5,0x2cc20004);
        iVar2 = *(int *)(param_4 + 0x11c);
        *param_4 = '\0';
      }
      else {
        FUN_0c36f218(2,0x2cc20004,0x2cc20070,iVar5,0x2cc20004);
        fVar11 = *(float *)(param_4 + 0xfc);
        if (fVar11 == 0.0 || fVar11 < 0.0 != NAN(fVar11)) {
          fVar11 = *(float *)(param_4 + 0x100);
          if (fVar11 == 0.0 || fVar11 < 0.0 != NAN(fVar11)) {
            iVar2 = *(int *)(param_4 + 0x11c);
            cVar6 = '\0';
            goto LAB_0c6d47a2;
          }
          pcVar7 = param_4 + 0xb8;
        }
        else {
          pcVar7 = param_4 + 0x78;
        }
        start_btmsg_client(iVar2 + 0x20,pcVar7,0x40);
        fVar11 = *(float *)(iVar2 + 0x20);
        if (fVar11 != 0.0 && fVar11 < 0.0 == NAN(fVar11)) {
          uVar15 = FUN_0c67ddfc(fVar11);
          FUN_0c36f218(2,0x2cc20004,0x2cc20080,iVar5,0x2cc20004,0,uVar15);
        }
        fVar11 = *(float *)(iVar2 + 0x24);
        if (fVar11 != 0.0 && fVar11 < 0.0 == NAN(fVar11)) {
          uVar15 = FUN_0c67ddfc(fVar11);
          FUN_0c36f218(2,0x2cc20004,0x2cc20080,iVar5,0x2cc20004,1,uVar15);
        }
        fVar11 = *(float *)(iVar2 + 0x28);
        if (fVar11 != 0.0 && fVar11 < 0.0 == NAN(fVar11)) {
          uVar15 = FUN_0c67ddfc(fVar11);
          FUN_0c36f218(2,0x2cc20004,0x2cc20080,iVar5,0x2cc20004,2,uVar15);
        }
        fVar11 = *(float *)(iVar2 + 0x2c);
        if (fVar11 != 0.0 && fVar11 < 0.0 == NAN(fVar11)) {
          uVar15 = FUN_0c67ddfc(fVar11);
          FUN_0c36f218(2,0x2cc20004,0x2cc20080,iVar5,0x2cc20004,3,uVar15);
        }
        fVar11 = *(float *)(iVar2 + 0x30);
        if (fVar11 != 0.0 && fVar11 < 0.0 == NAN(fVar11)) {
          uVar15 = FUN_0c67ddfc(fVar11);
          FUN_0c36f218(2,0x2cc20004,0x2cc20080,iVar5,0x2cc20004,4,uVar15);
        }
        fVar11 = *(float *)(iVar2 + 0x34);
        if (fVar11 != 0.0 && fVar11 < 0.0 == NAN(fVar11)) {
          uVar15 = FUN_0c67ddfc(fVar11);
          FUN_0c36f218(2,0x2cc20004,0x2cc20080,iVar5,0x2cc20004,5,uVar15);
        }
        fVar11 = *(float *)(iVar2 + 0x38);
        if (fVar11 != 0.0 && fVar11 < 0.0 == NAN(fVar11)) {
          uVar15 = FUN_0c67ddfc(fVar11);
          FUN_0c36f218(2,0x2cc20004,0x2cc20080,iVar5,0x2cc20004,6,uVar15);
        }
        fVar11 = *(float *)(iVar2 + 0x3c);
        if (fVar11 != 0.0 && fVar11 < 0.0 == NAN(fVar11)) {
          uVar15 = FUN_0c67ddfc(fVar11);
          FUN_0c36f218(2,0x2cc20004,0x2cc20080,iVar5,0x2cc20004,7,uVar15);
        }
        fVar11 = *(float *)(iVar2 + 0x40);
        if (fVar11 != 0.0 && fVar11 < 0.0 == NAN(fVar11)) {
          uVar15 = FUN_0c67ddfc(fVar11);
          FUN_0c36f218(2,0x2cc20004,0x2cc20080,iVar5,0x2cc20004,8,uVar15);
        }
        fVar11 = *(float *)(iVar2 + 0x44);
        if (fVar11 != 0.0 && fVar11 < 0.0 == NAN(fVar11)) {
          uVar15 = FUN_0c67ddfc(fVar11);
          FUN_0c36f218(2,0x2cc20004,0x2cc20080,iVar5,0x2cc20004,9,uVar15);
        }
        fVar11 = *(float *)(iVar2 + 0x48);
        if (fVar11 != 0.0 && fVar11 < 0.0 == NAN(fVar11)) {
          uVar15 = FUN_0c67ddfc(fVar11);
          FUN_0c36f218(2,0x2cc20004,0x2cc20080,iVar5,0x2cc20004,10,uVar15);
        }
        fVar11 = *(float *)(iVar2 + 0x4c);
        if (fVar11 != 0.0 && fVar11 < 0.0 == NAN(fVar11)) {
          uVar15 = FUN_0c67ddfc(fVar11);
          FUN_0c36f218(2,0x2cc20004,0x2cc20080,iVar5,0x2cc20004,0xb,uVar15);
        }
        fVar11 = *(float *)(iVar2 + 0x50);
        if (fVar11 != 0.0 && fVar11 < 0.0 == NAN(fVar11)) {
          uVar15 = FUN_0c67ddfc(fVar11);
          FUN_0c36f218(2,0x2cc20004,0x2cc20080,iVar5,0x2cc20004,0xc,uVar15);
        }
        fVar11 = *(float *)(iVar2 + 0x54);
        if (fVar11 != 0.0 && fVar11 < 0.0 == NAN(fVar11)) {
          uVar15 = FUN_0c67ddfc(fVar11);
          FUN_0c36f218(2,0x2cc20004,0x2cc20080,iVar5,0x2cc20004,0xd,uVar15);
        }
        fVar11 = *(float *)(iVar2 + 0x58);
        if (fVar11 != 0.0 && fVar11 < 0.0 == NAN(fVar11)) {
          uVar15 = FUN_0c67ddfc(fVar11);
          FUN_0c36f218(2,0x2cc20004,0x2cc20080,iVar5,0x2cc20004,0xe,uVar15);
        }
        fVar11 = *(float *)(iVar2 + 0x5c);
        if (fVar11 != 0.0 && fVar11 < 0.0 == NAN(fVar11)) {
          uVar15 = FUN_0c67ddfc(fVar11);
          FUN_0c36f218(2,0x2cc20004,0x2cc20080,iVar5,0x2cc20004,0xf,uVar15);
        }
        cVar6 = '\x01';
        iVar2 = *(int *)(param_4 + 0x11c);
        *param_4 = '\x01';
      }
    }
    else {
LAB_0c6d47a2:
      *param_4 = cVar6;
    }
  }
  pfStack_44 = (float *)(param_4 + 0xf8);
  fVar11 = (float)FUN_0c6d4cd0(param_4 + 8,param_4 + 0x2c,iVar2,cVar6);
  fVar14 = 0.0;
  pfVar3 = pfVar9;
  do {
    fVar12 = *pfVar3;
    pfVar3 = pfVar3 + 1;
    fVar14 = fVar14 + fVar12;
  } while (pfVar3 != pfStack_44);
  if (fVar14 == 0.0 || fVar14 < 0.0 != NAN(fVar14)) {
    pfVar3 = (float *)(uint)(fVar14 != -1e-05 && fVar14 < -1e-05 == NAN(fVar14));
  }
  else {
    iVar2 = (uint)(fVar14 < 1e-05) << 0x1f;
    if (iVar2 < 0) {
      pfVar3 = (float *)0x1;
    }
    if (-1 < iVar2) {
      pfVar3 = (float *)0x0;
    }
  }
  fVar12 = param_1;
  if (pfVar3 == (float *)0x0) {
    fVar13 = fVar14 - *(float *)(param_4 + 0xf8);
    if (fVar13 == 0.0 || fVar13 < 0.0 != NAN(fVar13)) {
      bVar1 = 0x7fffffff < (uint)(fVar13 < -0.0001) << 0x1f;
    }
    else if (fVar13 == 0.0001 || fVar13 < 0.0001 != NAN(fVar13)) {
      bVar1 = false;
    }
    else {
      bVar1 = true;
    }
    if (bVar1) {
      iVar2 = (int)cRam2cd5489a;
      FUN_0c67ddfc(*(float *)(param_4 + 0xf8));
      FUN_0c67ddfc(fVar14);
      FUN_0c36f218(2,0x2cc20004,0x2cc2000c,iVar2,0x2cc20004);
      goto LAB_0c6d414c;
    }
    iVar2 = *(int *)(param_4 + 0x11c);
    if ((*(char *)(iVar2 + 0x1e4) == '\0') || (param_4[1] != '\0')) {
      if ((fVar11 != 60.0 && fVar11 < 60.0 == NAN(fVar11)) &&
         ((int)((uint)(fVar11 < 200.0) << 0x1f) < 0)) {
        if (param_4[0x148] == '\0') {
          fVar14 = *(float *)(param_4 + 0x120);
        }
        else {
          fVar14 = param_1;
          if ((*(uint *)(param_4 + 4) < 3) && (-1 < (int)((uint)(param_2 < 1.5) << 0x1f))) {
            iVar2 = (uint)(param_1 < fVar11) << 0x1f;
            fVar14 = 1.5;
            if (-1 < iVar2) {
              fVar14 = fVar11;
            }
            if (iVar2 < 0) {
              fVar14 = param_1;
            }
          }
          *(float *)(param_4 + 0x120) = fVar14;
          param_4[0x148] = '\0';
        }
        fVar14 = fVar14 - *(float *)(param_4 + 0x138);
        uVar4 = (uint)(byte)param_4[0x134];
        if (fVar14 == 0.0 || fVar14 < 0.0 != NAN(fVar14)) {
          fVar14 = -fVar14;
        }
        fVar12 = (float)(longlong)(int)uVar4;
        if (fVar12 != fVar14 && fVar12 < fVar14 == (NAN(fVar12) || NAN(fVar14))) {
          *(float *)(param_4 + 0x120) = *(float *)(param_4 + 0x138);
        }
        *(float *)(param_4 + 0x124) = *(float *)(param_4 + 0x124) + *(float *)(param_4 + 0x128);
        FUN_0c6d3ca8(param_1,fVar11,param_2,param_4 + 0x120);
        fVar14 = *(float *)(param_4 + 0x120) - *(float *)(param_4 + 0x138);
        if (fVar14 == 0.0 || fVar14 < 0.0 != NAN(fVar14)) {
          uVar4 = (uint)(fVar14 != -6.0 && fVar14 < -6.0 == NAN(fVar14));
        }
        else {
          iVar2 = (uint)(fVar14 < 6.0) << 0x1f;
          if (iVar2 < 0) {
            uVar4 = 1;
          }
          if (-1 < iVar2) {
            uVar4 = 0;
          }
        }
        fVar12 = *(float *)(param_4 + 0x138);
        if (uVar4 == 0) {
          fVar12 = *(float *)(param_4 + 0x120) + *(float *)(param_4 + 0x140);
        }
      }
      goto LAB_0c6d4160;
    }
LAB_0c6d4260:
    fVar11 = (float)(*(uint *)(param_4 + 0x104) + *(uint *)(param_4 + 0x108) +
                    *(uint *)(param_4 + 0x10c));
    fVar14 = (float)*(uint *)(param_4 + 0x104) / fVar11;
    iVar2 = iVar2 + 0x20;
    if (fVar14 == 0.7 || fVar14 < 0.7 != NAN(fVar14)) {
      fVar14 = (float)*(uint *)(param_4 + 0x108) / fVar11;
      if (fVar14 == 0.7 || fVar14 < 0.7 != NAN(fVar14)) {
        fVar11 = (float)*(uint *)(param_4 + 0x10c) / fVar11;
        if (fVar11 == 0.7 || fVar11 < 0.7 != NAN(fVar11)) {
          start_btmsg_client(param_4 + 0x78,iVar2,0x40);
          param_4[0xfc] = '\0';
          param_4[0xfd] = '\0';
          param_4[0xfe] = -0x80;
          param_4[0xff] = '?';
        }
        else {
          start_btmsg_client(param_4 + 0xb8,iVar2,0x40);
          param_4[0x100] = '\0';
          param_4[0x101] = '\0';
          param_4[0x102] = -0x80;
          param_4[0x103] = '?';
        }
      }
      else {
        start_btmsg_client(param_4 + 0x78,iVar2,0x40);
        param_4[0xfc] = '\0';
        param_4[0xfd] = '\0';
        param_4[0xfe] = -0x80;
        param_4[0xff] = '?';
      }
    }
    else {
      start_btmsg_client(pfVar9,iVar2,0x40);
    }
    fVar11 = 0.0;
    param_4[0xf8] = '\0';
    param_4[0xf9] = '\0';
    param_4[0xfa] = '\0';
    param_4[0xfb] = '\0';
    pfVar3 = pfVar9;
    do {
      fVar14 = *pfVar3;
      pfVar3 = pfVar3 + 1;
      fVar11 = fVar11 + fVar14;
      *(float *)(param_4 + 0xf8) = fVar11;
    } while (pfVar3 != pfStack_44);
    iVar2 = 0;
    do {
      fVar11 = *pfVar9;
      pfVar9 = pfVar9 + 1;
      if (fVar11 != 0.0 && fVar11 < 0.0 == NAN(fVar11)) {
        uVar15 = FUN_0c67ddfc(fVar11);
        FUN_0c36f218(2,0x2cc20004,0x2cc20094,(int)cRam2cd5489a,0x2cc20004,iVar2,uVar15);
      }
      iVar2 = iVar2 + 1;
    } while (iVar2 != 0x33);
    fVar11 = *(float *)(param_4 + 0xfc);
    iVar2 = *(int *)(param_4 + 0x11c);
    param_4[1] = '\x01';
    if (fVar11 == 0.0 || fVar11 < 0.0 != NAN(fVar11)) {
      fVar11 = *(float *)(param_4 + 0x100);
      if (fVar11 != 0.0 && fVar11 < 0.0 == NAN(fVar11)) {
        FUN_0c36f218(2,0x2cc20004,0x2cc200bc,(int)cRam2cd5489a,0x2cc20004);
        start_btmsg_client(iVar2 + 0x20,param_4 + 0xb8,0x40);
      }
    }
    else {
      FUN_0c36f218(2,0x2cc20004,0x2cc200a8,(int)cRam2cd5489a,0x2cc20004);
      start_btmsg_client(iVar2 + 0x20,param_4 + 0x78,0x40);
    }
    fVar11 = *(float *)(iVar2 + 0x20);
    if (fVar11 != 0.0 && fVar11 < 0.0 == NAN(fVar11)) {
      iVar5 = (int)cRam2cd5489a;
      uVar15 = FUN_0c67ddfc(fVar11);
      FUN_0c36f218(2,0x2cc20004,0x2cc200cc,iVar5,0x2cc20004,0,uVar15);
    }
    fVar11 = *(float *)(iVar2 + 0x24);
    if (fVar11 != 0.0 && fVar11 < 0.0 == NAN(fVar11)) {
      iVar5 = (int)cRam2cd5489a;
      uVar15 = FUN_0c67ddfc(fVar11);
      FUN_0c36f218(2,0x2cc20004,0x2cc200cc,iVar5,0x2cc20004,1,uVar15);
    }
    fVar11 = *(float *)(iVar2 + 0x28);
    if (fVar11 != 0.0 && fVar11 < 0.0 == NAN(fVar11)) {
      iVar5 = (int)cRam2cd5489a;
      uVar15 = FUN_0c67ddfc(fVar11);
      FUN_0c36f218(2,0x2cc20004,0x2cc200cc,iVar5,0x2cc20004,2,uVar15);
    }
    fVar11 = *(float *)(iVar2 + 0x2c);
    if (fVar11 != 0.0 && fVar11 < 0.0 == NAN(fVar11)) {
      iVar5 = (int)cRam2cd5489a;
      uVar15 = FUN_0c67ddfc(fVar11);
      FUN_0c36f218(2,0x2cc20004,0x2cc200cc,iVar5,0x2cc20004,3,uVar15);
    }
    fVar11 = *(float *)(iVar2 + 0x30);
    if (fVar11 != 0.0 && fVar11 < 0.0 == NAN(fVar11)) {
      iVar5 = (int)cRam2cd5489a;
      uVar15 = FUN_0c67ddfc(fVar11);
      FUN_0c36f218(2,0x2cc20004,0x2cc200cc,iVar5,0x2cc20004,4,uVar15);
    }
    fVar11 = *(float *)(iVar2 + 0x34);
    if (fVar11 != 0.0 && fVar11 < 0.0 == NAN(fVar11)) {
      iVar5 = (int)cRam2cd5489a;
      uVar15 = FUN_0c67ddfc(fVar11);
      FUN_0c36f218(2,0x2cc20004,0x2cc200cc,iVar5,0x2cc20004,5,uVar15);
    }
    fVar11 = *(float *)(iVar2 + 0x38);
    if (fVar11 != 0.0 && fVar11 < 0.0 == NAN(fVar11)) {
      iVar5 = (int)cRam2cd5489a;
      uVar15 = FUN_0c67ddfc(fVar11);
      FUN_0c36f218(2,0x2cc20004,0x2cc200cc,iVar5,0x2cc20004,6,uVar15);
    }
    fVar11 = *(float *)(iVar2 + 0x3c);
    if (fVar11 != 0.0 && fVar11 < 0.0 == NAN(fVar11)) {
      iVar5 = (int)cRam2cd5489a;
      uVar15 = FUN_0c67ddfc(fVar11);
      FUN_0c36f218(2,0x2cc20004,0x2cc200cc,iVar5,0x2cc20004,7,uVar15);
    }
    fVar11 = *(float *)(iVar2 + 0x40);
    if (fVar11 != 0.0 && fVar11 < 0.0 == NAN(fVar11)) {
      iVar5 = (int)cRam2cd5489a;
      uVar15 = FUN_0c67ddfc(fVar11);
      FUN_0c36f218(2,0x2cc20004,0x2cc200cc,iVar5,0x2cc20004,8,uVar15);
    }
    fVar11 = *(float *)(iVar2 + 0x44);
    if (fVar11 != 0.0 && fVar11 < 0.0 == NAN(fVar11)) {
      iVar5 = (int)cRam2cd5489a;
      uVar15 = FUN_0c67ddfc(fVar11);
      FUN_0c36f218(2,0x2cc20004,0x2cc200cc,iVar5,0x2cc20004,9,uVar15);
    }
    fVar11 = *(float *)(iVar2 + 0x48);
    if (fVar11 != 0.0 && fVar11 < 0.0 == NAN(fVar11)) {
      iVar5 = (int)cRam2cd5489a;
      uVar15 = FUN_0c67ddfc(fVar11);
      FUN_0c36f218(2,0x2cc20004,0x2cc200cc,iVar5,0x2cc20004,10,uVar15);
    }
    fVar11 = *(float *)(iVar2 + 0x4c);
    if (fVar11 != 0.0 && fVar11 < 0.0 == NAN(fVar11)) {
      iVar5 = (int)cRam2cd5489a;
      uVar15 = FUN_0c67ddfc(fVar11);
      FUN_0c36f218(2,0x2cc20004,0x2cc200cc,iVar5,0x2cc20004,0xb,uVar15);
    }
    fVar11 = *(float *)(iVar2 + 0x50);
    if (fVar11 != 0.0 && fVar11 < 0.0 == NAN(fVar11)) {
      iVar5 = (int)cRam2cd5489a;
      uVar15 = FUN_0c67ddfc(fVar11);
      FUN_0c36f218(2,0x2cc20004,0x2cc200cc,iVar5,0x2cc20004,0xc,uVar15);
    }
    fVar11 = *(float *)(iVar2 + 0x54);
    if (fVar11 != 0.0 && fVar11 < 0.0 == NAN(fVar11)) {
      iVar5 = (int)cRam2cd5489a;
      uVar15 = FUN_0c67ddfc(fVar11);
      FUN_0c36f218(2,0x2cc20004,0x2cc200cc,iVar5,0x2cc20004,0xd,uVar15);
    }
    fVar11 = *(float *)(iVar2 + 0x58);
    if (fVar11 != 0.0 && fVar11 < 0.0 == NAN(fVar11)) {
      iVar5 = (int)cRam2cd5489a;
      uVar15 = FUN_0c67ddfc(fVar11);
      FUN_0c36f218(2,0x2cc20004,0x2cc200cc,iVar5,0x2cc20004,0xe,uVar15);
    }
    fVar11 = *(float *)(iVar2 + 0x5c);
    if (fVar11 != 0.0 && fVar11 < 0.0 == NAN(fVar11)) {
      iVar2 = (int)cRam2cd5489a;
      uVar15 = FUN_0c67ddfc(fVar11);
      FUN_0c36f218(2,0x2cc20004,0x2cc200cc,iVar2,0x2cc20004,0xf,uVar15);
    }
  }
  else {
LAB_0c6d414c:
    iVar2 = *(int *)(param_4 + 0x11c);
    if ((*(char *)(iVar2 + 0x1e4) != '\0') && (param_4[1] == '\0')) goto LAB_0c6d4260;
  }
  fVar11 = 0.0;
LAB_0c6d4160:
  fVar14 = fVar12 - param_1;
  if (fVar14 == 0.0 || fVar14 < 0.0 != NAN(fVar14)) {
    bVar1 = fVar14 <= -10.0;
  }
  else if (fVar14 < 10.0 == NAN(fVar14)) {
    bVar1 = true;
  }
  else {
    bVar1 = false;
  }
  if (bVar1) {
    iVar2 = (int)cRam2cd5489a;
    FUN_0c67ddfc(param_3);
    FUN_0c67ddfc(param_2);
    FUN_0c67ddfc(fVar12);
    FUN_0c67ddfc(param_1);
    FUN_0c67ddfc(fVar11);
    FUN_0c36f218(2,0x2cc20004,0x2cc200e0,iVar2,0x2cc20004);
    return fVar12;
  }
  return fVar12;
}


