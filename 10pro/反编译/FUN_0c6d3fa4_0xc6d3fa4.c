// FUN_0c6d3fa4 @ 0xc6d3fa4  (thumb)

float FUN_0c6d3fa4(void)

{
  bool bVar1;
  int iVar2;
  undefined1 *puVar3;
  float *pfVar4;
  uint uVar5;
  int unaff_r5;
  undefined1 *unaff_r7;
  float *unaff_r8;
  int unaff_r9;
  char in_ZR;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  ulonglong unaff_d8;
  undefined8 unaff_d9;
  
  if (in_ZR != '\0') {
    unaff_d8 = unaff_d8 & 0xffffffff00000000;
    pfVar4 = unaff_r8;
    do {
      fVar6 = *pfVar4;
      pfVar4 = pfVar4 + 1;
      fVar6 = (float)unaff_d8 + fVar6;
      unaff_d8 = CONCAT44((int)(unaff_d8 >> 0x20),fVar6);
    } while (pfVar4 != (float *)(unaff_r7 + 0xf8));
    if (fVar6 == 0.0 || fVar6 < 0.0 != NAN(fVar6)) {
      pfVar4 = (float *)(uint)(fVar6 != -1e-05 && fVar6 < -1e-05 == NAN(fVar6));
    }
    else {
      iVar2 = (uint)(fVar6 < 1e-05) << 0x1f;
      if (iVar2 < 0) {
        pfVar4 = (float *)0x1;
      }
      if (-1 < iVar2) {
        pfVar4 = (float *)0x0;
      }
    }
    if (pfVar4 == (float *)0x0) {
      fVar10 = fVar6 - *(float *)(unaff_r7 + 0xf8);
      if (fVar10 == 0.0 || fVar10 < 0.0 != NAN(fVar10)) {
        iVar2 = (uint)(fVar10 < -0.0001) << 0x1f;
        if (iVar2 < 0) {
          unaff_r5 = 1;
        }
        if (-1 < iVar2) {
          unaff_r5 = 0;
        }
      }
      else if (fVar10 == 0.0001 || fVar10 < 0.0001 != NAN(fVar10)) {
        unaff_r5 = 0;
      }
      else {
        unaff_r5 = 1;
      }
      iVar2 = (int)cRam2cd5489a;
      FUN_0c67ddfc();
      if (unaff_r5 == 0) {
        FUN_0c36f218(2,0x2cc20004,0x2cc20070,iVar2);
        fVar6 = *(float *)(unaff_r7 + 0xfc);
        if (fVar6 == 0.0 || fVar6 < 0.0 != NAN(fVar6)) {
          fVar6 = *(float *)(unaff_r7 + 0x100);
          if (fVar6 == 0.0 || fVar6 < 0.0 != NAN(fVar6)) {
            unaff_r5 = 0;
            goto LAB_0c6d47a2;
          }
          puVar3 = unaff_r7 + 0xb8;
        }
        else {
          puVar3 = unaff_r7 + 0x78;
        }
        start_btmsg_client(unaff_r9 + 0x20,puVar3,0x40);
        fVar6 = *(float *)(unaff_r9 + 0x20);
        if (fVar6 != 0.0 && fVar6 < 0.0 == NAN(fVar6)) {
          FUN_0c67ddfc(fVar6);
          FUN_0c36f218(2,0x2cc20004,0x2cc20080,iVar2);
        }
        fVar6 = *(float *)(unaff_r9 + 0x24);
        if (fVar6 != 0.0 && fVar6 < 0.0 == NAN(fVar6)) {
          FUN_0c67ddfc(fVar6);
          FUN_0c36f218(2,0x2cc20004,0x2cc20080,iVar2);
        }
        fVar6 = *(float *)(unaff_r9 + 0x28);
        if (fVar6 != 0.0 && fVar6 < 0.0 == NAN(fVar6)) {
          FUN_0c67ddfc(fVar6);
          FUN_0c36f218(2,0x2cc20004,0x2cc20080,iVar2);
        }
        fVar6 = *(float *)(unaff_r9 + 0x2c);
        if (fVar6 != 0.0 && fVar6 < 0.0 == NAN(fVar6)) {
          FUN_0c67ddfc(fVar6);
          FUN_0c36f218(2,0x2cc20004,0x2cc20080,iVar2);
        }
        fVar6 = *(float *)(unaff_r9 + 0x30);
        if (fVar6 != 0.0 && fVar6 < 0.0 == NAN(fVar6)) {
          FUN_0c67ddfc(fVar6);
          FUN_0c36f218(2,0x2cc20004,0x2cc20080,iVar2);
        }
        fVar6 = *(float *)(unaff_r9 + 0x34);
        if (fVar6 != 0.0 && fVar6 < 0.0 == NAN(fVar6)) {
          FUN_0c67ddfc(fVar6);
          FUN_0c36f218(2,0x2cc20004,0x2cc20080,iVar2);
        }
        fVar6 = *(float *)(unaff_r9 + 0x38);
        if (fVar6 != 0.0 && fVar6 < 0.0 == NAN(fVar6)) {
          FUN_0c67ddfc(fVar6);
          FUN_0c36f218(2,0x2cc20004,0x2cc20080,iVar2);
        }
        fVar6 = *(float *)(unaff_r9 + 0x3c);
        if (fVar6 != 0.0 && fVar6 < 0.0 == NAN(fVar6)) {
          FUN_0c67ddfc(fVar6);
          FUN_0c36f218(2,0x2cc20004,0x2cc20080,iVar2);
        }
        fVar6 = *(float *)(unaff_r9 + 0x40);
        if (fVar6 != 0.0 && fVar6 < 0.0 == NAN(fVar6)) {
          FUN_0c67ddfc(fVar6);
          FUN_0c36f218(2,0x2cc20004,0x2cc20080,iVar2);
        }
        fVar6 = *(float *)(unaff_r9 + 0x44);
        if (fVar6 != 0.0 && fVar6 < 0.0 == NAN(fVar6)) {
          FUN_0c67ddfc(fVar6);
          FUN_0c36f218(2,0x2cc20004,0x2cc20080,iVar2);
        }
        fVar6 = *(float *)(unaff_r9 + 0x48);
        if (fVar6 != 0.0 && fVar6 < 0.0 == NAN(fVar6)) {
          FUN_0c67ddfc(fVar6);
          FUN_0c36f218(2,0x2cc20004,0x2cc20080,iVar2);
        }
        fVar6 = *(float *)(unaff_r9 + 0x4c);
        if (fVar6 != 0.0 && fVar6 < 0.0 == NAN(fVar6)) {
          FUN_0c67ddfc(fVar6);
          FUN_0c36f218(2,0x2cc20004,0x2cc20080,iVar2);
        }
        fVar6 = *(float *)(unaff_r9 + 0x50);
        if (fVar6 != 0.0 && fVar6 < 0.0 == NAN(fVar6)) {
          FUN_0c67ddfc(fVar6);
          FUN_0c36f218(2,0x2cc20004,0x2cc20080,iVar2);
        }
        fVar6 = *(float *)(unaff_r9 + 0x54);
        if (fVar6 != 0.0 && fVar6 < 0.0 == NAN(fVar6)) {
          FUN_0c67ddfc(fVar6);
          FUN_0c36f218(2,0x2cc20004,0x2cc20080,iVar2);
        }
        fVar6 = *(float *)(unaff_r9 + 0x58);
        if (fVar6 != 0.0 && fVar6 < 0.0 == NAN(fVar6)) {
          FUN_0c67ddfc(fVar6);
          FUN_0c36f218(2,0x2cc20004,0x2cc20080,iVar2);
        }
        fVar6 = *(float *)(unaff_r9 + 0x5c);
        if (fVar6 != 0.0 && fVar6 < 0.0 == NAN(fVar6)) {
          FUN_0c67ddfc(fVar6);
          FUN_0c36f218(2,0x2cc20004,0x2cc20080,iVar2);
        }
        *unaff_r7 = 1;
      }
      else {
        FUN_0c67ddfc(fVar6);
        FUN_0c36f218(2,0x2cc20004,0x2cc2000c,iVar2);
        *unaff_r7 = 0;
      }
    }
    else {
LAB_0c6d47a2:
      *unaff_r7 = (char)unaff_r5;
    }
  }
  fVar6 = (float)FUN_0c6d4cd0(unaff_r7 + 8);
  fVar10 = 0.0;
  pfVar4 = unaff_r8;
  do {
    fVar7 = *pfVar4;
    pfVar4 = pfVar4 + 1;
    fVar10 = fVar10 + fVar7;
  } while (pfVar4 != (float *)(unaff_r7 + 0xf8));
  if (fVar10 == 0.0 || fVar10 < 0.0 != NAN(fVar10)) {
    pfVar4 = (float *)(uint)(fVar10 != -1e-05 && fVar10 < -1e-05 == NAN(fVar10));
  }
  else {
    iVar2 = (uint)(fVar10 < 1e-05) << 0x1f;
    if (iVar2 < 0) {
      pfVar4 = (float *)0x1;
    }
    if (-1 < iVar2) {
      pfVar4 = (float *)0x0;
    }
  }
  fVar9 = (float)unaff_d9;
  fVar7 = fVar9;
  if (pfVar4 == (float *)0x0) {
    fVar8 = fVar10 - *(float *)(unaff_r7 + 0xf8);
    if (fVar8 == 0.0 || fVar8 < 0.0 != NAN(fVar8)) {
      bVar1 = 0x7fffffff < (uint)(fVar8 < -0.0001) << 0x1f;
    }
    else if (fVar8 == 0.0001 || fVar8 < 0.0001 != NAN(fVar8)) {
      bVar1 = false;
    }
    else {
      bVar1 = true;
    }
    if (bVar1) {
      FUN_0c67ddfc(*(float *)(unaff_r7 + 0xf8));
      FUN_0c67ddfc(fVar10);
      FUN_0c36f218(2,0x2cc20004,0x2cc2000c);
      goto LAB_0c6d414c;
    }
    iVar2 = *(int *)(unaff_r7 + 0x11c);
    if ((*(char *)(iVar2 + 0x1e4) == '\0') || (unaff_r7[1] != '\0')) {
      if ((fVar6 != 60.0 && fVar6 < 60.0 == NAN(fVar6)) &&
         ((int)((uint)(fVar6 < 200.0) << 0x1f) < 0)) {
        if (unaff_r7[0x148] == '\0') {
          fVar10 = *(float *)(unaff_r7 + 0x120);
        }
        else {
          fVar10 = fVar9;
          if ((*(uint *)(unaff_r7 + 4) < 3) &&
             (-1 < (int)((uint)((float)((ulonglong)unaff_d9 >> 0x20) < 1.5) << 0x1f))) {
            iVar2 = (uint)(fVar9 < fVar6) << 0x1f;
            fVar10 = 1.5;
            if (-1 < iVar2) {
              fVar10 = fVar6;
            }
            if (iVar2 < 0) {
              fVar10 = fVar9;
            }
          }
          *(float *)(unaff_r7 + 0x120) = fVar10;
          unaff_r7[0x148] = 0;
        }
        fVar10 = fVar10 - *(float *)(unaff_r7 + 0x138);
        uVar5 = (uint)(byte)unaff_r7[0x134];
        if (fVar10 == 0.0 || fVar10 < 0.0 != NAN(fVar10)) {
          fVar10 = -fVar10;
        }
        fVar7 = (float)(longlong)(int)uVar5;
        if (fVar7 != fVar10 && fVar7 < fVar10 == (NAN(fVar7) || NAN(fVar10))) {
          *(float *)(unaff_r7 + 0x120) = *(float *)(unaff_r7 + 0x138);
        }
        *(float *)(unaff_r7 + 0x124) = *(float *)(unaff_r7 + 0x124) + *(float *)(unaff_r7 + 0x128);
        FUN_0c6d3ca8(unaff_r7 + 0x120);
        fVar10 = *(float *)(unaff_r7 + 0x120) - *(float *)(unaff_r7 + 0x138);
        if (fVar10 == 0.0 || fVar10 < 0.0 != NAN(fVar10)) {
          uVar5 = (uint)(fVar10 != -6.0 && fVar10 < -6.0 == NAN(fVar10));
        }
        else {
          iVar2 = (uint)(fVar10 < 6.0) << 0x1f;
          if (iVar2 < 0) {
            uVar5 = 1;
          }
          if (-1 < iVar2) {
            uVar5 = 0;
          }
        }
        fVar7 = *(float *)(unaff_r7 + 0x138);
        if (uVar5 == 0) {
          fVar7 = *(float *)(unaff_r7 + 0x120) + *(float *)(unaff_r7 + 0x140);
        }
      }
      goto LAB_0c6d4160;
    }
LAB_0c6d4260:
    fVar6 = (float)(*(uint *)(unaff_r7 + 0x104) + *(uint *)(unaff_r7 + 0x108) +
                   *(uint *)(unaff_r7 + 0x10c));
    fVar10 = (float)*(uint *)(unaff_r7 + 0x104) / fVar6;
    iVar2 = iVar2 + 0x20;
    if (fVar10 == 0.7 || fVar10 < 0.7 != NAN(fVar10)) {
      fVar10 = (float)*(uint *)(unaff_r7 + 0x108) / fVar6;
      if (fVar10 == 0.7 || fVar10 < 0.7 != NAN(fVar10)) {
        fVar6 = (float)*(uint *)(unaff_r7 + 0x10c) / fVar6;
        if (fVar6 == 0.7 || fVar6 < 0.7 != NAN(fVar6)) {
          start_btmsg_client(unaff_r7 + 0x78,iVar2,0x40);
          *(undefined4 *)(unaff_r7 + 0xfc) = 0x3f800000;
        }
        else {
          start_btmsg_client(unaff_r7 + 0xb8,iVar2,0x40);
          *(undefined4 *)(unaff_r7 + 0x100) = 0x3f800000;
        }
      }
      else {
        start_btmsg_client(unaff_r7 + 0x78,iVar2,0x40);
        *(undefined4 *)(unaff_r7 + 0xfc) = 0x3f800000;
      }
    }
    else {
      start_btmsg_client();
    }
    fVar6 = 0.0;
    *(undefined4 *)(unaff_r7 + 0xf8) = 0;
    pfVar4 = unaff_r8;
    do {
      fVar10 = *pfVar4;
      pfVar4 = pfVar4 + 1;
      fVar6 = fVar6 + fVar10;
      *(float *)(unaff_r7 + 0xf8) = fVar6;
    } while (pfVar4 != (float *)(unaff_r7 + 0xf8));
    iVar2 = 0;
    do {
      fVar6 = *unaff_r8;
      unaff_r8 = unaff_r8 + 1;
      if (fVar6 != 0.0 && fVar6 < 0.0 == NAN(fVar6)) {
        FUN_0c67ddfc(fVar6);
        FUN_0c36f218(2,0x2cc20004,0x2cc20094,(int)cRam2cd5489a);
      }
      iVar2 = iVar2 + 1;
    } while (iVar2 != 0x33);
    fVar6 = *(float *)(unaff_r7 + 0xfc);
    iVar2 = *(int *)(unaff_r7 + 0x11c);
    unaff_r7[1] = 1;
    if (fVar6 == 0.0 || fVar6 < 0.0 != NAN(fVar6)) {
      fVar6 = *(float *)(unaff_r7 + 0x100);
      if (fVar6 != 0.0 && fVar6 < 0.0 == NAN(fVar6)) {
        FUN_0c36f218(2,0x2cc20004,0x2cc200bc);
        start_btmsg_client(iVar2 + 0x20,unaff_r7 + 0xb8,0x40);
      }
    }
    else {
      FUN_0c36f218(2,0x2cc20004,0x2cc200a8);
      start_btmsg_client(iVar2 + 0x20,unaff_r7 + 0x78,0x40);
    }
    fVar6 = *(float *)(iVar2 + 0x20);
    if (fVar6 != 0.0 && fVar6 < 0.0 == NAN(fVar6)) {
      FUN_0c67ddfc(fVar6);
      FUN_0c36f218(2,0x2cc20004,0x2cc200cc);
    }
    fVar6 = *(float *)(iVar2 + 0x24);
    if (fVar6 != 0.0 && fVar6 < 0.0 == NAN(fVar6)) {
      FUN_0c67ddfc(fVar6);
      FUN_0c36f218(2,0x2cc20004,0x2cc200cc);
    }
    fVar6 = *(float *)(iVar2 + 0x28);
    if (fVar6 != 0.0 && fVar6 < 0.0 == NAN(fVar6)) {
      FUN_0c67ddfc(fVar6);
      FUN_0c36f218(2,0x2cc20004,0x2cc200cc);
    }
    fVar6 = *(float *)(iVar2 + 0x2c);
    if (fVar6 != 0.0 && fVar6 < 0.0 == NAN(fVar6)) {
      FUN_0c67ddfc(fVar6);
      FUN_0c36f218(2,0x2cc20004,0x2cc200cc);
    }
    fVar6 = *(float *)(iVar2 + 0x30);
    if (fVar6 != 0.0 && fVar6 < 0.0 == NAN(fVar6)) {
      FUN_0c67ddfc(fVar6);
      FUN_0c36f218(2,0x2cc20004,0x2cc200cc);
    }
    fVar6 = *(float *)(iVar2 + 0x34);
    if (fVar6 != 0.0 && fVar6 < 0.0 == NAN(fVar6)) {
      FUN_0c67ddfc(fVar6);
      FUN_0c36f218(2,0x2cc20004,0x2cc200cc);
    }
    fVar6 = *(float *)(iVar2 + 0x38);
    if (fVar6 != 0.0 && fVar6 < 0.0 == NAN(fVar6)) {
      FUN_0c67ddfc(fVar6);
      FUN_0c36f218(2,0x2cc20004,0x2cc200cc);
    }
    fVar6 = *(float *)(iVar2 + 0x3c);
    if (fVar6 != 0.0 && fVar6 < 0.0 == NAN(fVar6)) {
      FUN_0c67ddfc(fVar6);
      FUN_0c36f218(2,0x2cc20004,0x2cc200cc);
    }
    fVar6 = *(float *)(iVar2 + 0x40);
    if (fVar6 != 0.0 && fVar6 < 0.0 == NAN(fVar6)) {
      FUN_0c67ddfc(fVar6);
      FUN_0c36f218(2,0x2cc20004,0x2cc200cc);
    }
    fVar6 = *(float *)(iVar2 + 0x44);
    if (fVar6 != 0.0 && fVar6 < 0.0 == NAN(fVar6)) {
      FUN_0c67ddfc(fVar6);
      FUN_0c36f218(2,0x2cc20004,0x2cc200cc);
    }
    fVar6 = *(float *)(iVar2 + 0x48);
    if (fVar6 != 0.0 && fVar6 < 0.0 == NAN(fVar6)) {
      FUN_0c67ddfc(fVar6);
      FUN_0c36f218(2,0x2cc20004,0x2cc200cc);
    }
    fVar6 = *(float *)(iVar2 + 0x4c);
    if (fVar6 != 0.0 && fVar6 < 0.0 == NAN(fVar6)) {
      FUN_0c67ddfc(fVar6);
      FUN_0c36f218(2,0x2cc20004,0x2cc200cc);
    }
    fVar6 = *(float *)(iVar2 + 0x50);
    if (fVar6 != 0.0 && fVar6 < 0.0 == NAN(fVar6)) {
      FUN_0c67ddfc(fVar6);
      FUN_0c36f218(2,0x2cc20004,0x2cc200cc);
    }
    fVar6 = *(float *)(iVar2 + 0x54);
    if (fVar6 != 0.0 && fVar6 < 0.0 == NAN(fVar6)) {
      FUN_0c67ddfc(fVar6);
      FUN_0c36f218(2,0x2cc20004,0x2cc200cc);
    }
    fVar6 = *(float *)(iVar2 + 0x58);
    if (fVar6 != 0.0 && fVar6 < 0.0 == NAN(fVar6)) {
      FUN_0c67ddfc(fVar6);
      FUN_0c36f218(2,0x2cc20004,0x2cc200cc);
    }
    fVar6 = *(float *)(iVar2 + 0x5c);
    if (fVar6 != 0.0 && fVar6 < 0.0 == NAN(fVar6)) {
      FUN_0c67ddfc(fVar6);
      FUN_0c36f218(2,0x2cc20004,0x2cc200cc);
    }
  }
  else {
LAB_0c6d414c:
    iVar2 = *(int *)(unaff_r7 + 0x11c);
    if ((*(char *)(iVar2 + 0x1e4) != '\0') && (unaff_r7[1] == '\0')) goto LAB_0c6d4260;
  }
  fVar6 = 0.0;
LAB_0c6d4160:
  fVar9 = fVar7 - fVar9;
  if (fVar9 == 0.0 || fVar9 < 0.0 != NAN(fVar9)) {
    bVar1 = fVar9 <= -10.0;
  }
  else if (fVar9 < 10.0 == NAN(fVar9)) {
    bVar1 = true;
  }
  else {
    bVar1 = false;
  }
  if (!bVar1) {
    return fVar7;
  }
  iVar2 = (int)cRam2cd5489a;
  FUN_0c67ddfc((int)(unaff_d8 >> 0x20));
  FUN_0c67ddfc();
  FUN_0c67ddfc(fVar7);
  FUN_0c67ddfc();
  FUN_0c67ddfc(fVar6);
  FUN_0c36f218(2,0x2cc20004,0x2cc200e0,iVar2);
  return fVar7;
}


