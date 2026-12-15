// FUN_0c343af4 @ 0xc343af4  (thumb)

void FUN_0c343af4(float param_1,float param_2,int param_3,int param_4,int param_5,int param_6,
                 undefined4 param_7,undefined4 param_8,undefined4 param_9,undefined4 param_10,
                 undefined4 param_11)

{
  bool bVar1;
  bool bVar2;
  int iVar3;
  int iVar4;
  float fVar5;
  undefined4 uVar6;
  char cVar7;
  uint uVar8;
  undefined4 uVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  uint uStack_5c;
  
  uVar8 = (uint)(*(int *)(param_3 + 0x18) << 0x1c) >> 0x1e;
  if (param_6 == 2) {
    if (uVar8 == 2) {
      uVar8 = 3;
      uStack_5c = 1;
    }
    else {
      if (uVar8 != 3) goto LAB_0c343b32;
      uStack_5c = 0;
      uVar8 = 2;
    }
  }
  else {
LAB_0c343b32:
    uStack_5c = uVar8 - 2 & 0xff;
  }
  iVar3 = FUN_0c33bb0c(uVar8,param_6);
  fVar10 = (float)FUN_0c33cc70(param_4,2);
  fVar11 = (float)FUN_0c33cc70(param_4,0);
  cVar7 = *(char *)(param_4 + 0x21c);
  fVar16 = *(float *)(param_4 + 0x218);
  if ((cVar7 == '\x03') || (cVar7 == '\0')) {
LAB_0c343b72:
    iVar4 = FUN_0c33c788(param_4,2);
    if ((iVar4 == 0) || (iVar4 = FUN_0c33c8a0(param_4,2), iVar4 == 0)) {
      fVar16 = NAN;
    }
    else {
      fVar17 = *(float *)(param_3 + 0x1e4);
      fVar14 = (float)FUN_0c33dbf0(param_3,2);
      fVar15 = (float)FUN_0c33dce8(param_3,2);
      fVar12 = (float)FUN_0c33c4a0(param_1,param_4,2);
      fVar13 = (float)FUN_0c33c614(param_1,param_4,2);
      fVar16 = *(float *)(param_4 + 0xd0);
      if (fVar16 == NAN) {
        fVar5 = 0.0;
      }
      else {
        fVar5 = fRam2cd9f530;
        cVar7 = cRam2cd9f534;
        if (fVar16 == NAN) {
LAB_0c3444a2:
          if (cVar7 != '\x01') {
            if (cVar7 == '\x02') goto LAB_0c344136;
            fVar5 = NAN;
          }
        }
        else {
          if (fVar16 == NAN) {
            fVar5 = 0.0;
          }
          else {
            fVar5 = fRam2cd9f538;
            cVar7 = cRam2cd9f53c;
            if (NAN(fVar16)) goto LAB_0c3444a2;
            fVar5 = (float)(((uint)fVar16 & 0xbfffffff) + 0x20000000);
            if (-1 < (int)fVar16 << 1) goto LAB_0c344142;
          }
LAB_0c344136:
          fVar5 = param_1 * fVar5 * 0.01;
        }
      }
LAB_0c344142:
      fVar16 = *(float *)(param_4 + 0xd8);
      fVar14 = (fVar17 - (fVar14 + fVar15)) - (fVar13 + fVar12);
      if (fVar16 == NAN) {
        fVar15 = 0.0;
LAB_0c3443b2:
        fVar16 = fVar15;
        if (fVar14 == fVar15 || fVar14 < fVar15 != (NAN(fVar14) || NAN(fVar15))) goto LAB_0c34418a;
      }
      else {
        fVar15 = fRam2cd9f530;
        cVar7 = cRam2cd9f534;
        if (fVar16 == NAN) {
LAB_0c3444bc:
          if (cVar7 == '\x01') {
LAB_0c3443a6:
            if (fVar15 != 0.0 && fVar15 < 0.0 == NAN(fVar15)) goto LAB_0c3443b2;
            goto LAB_0c34417e;
          }
          if (cVar7 == '\x02') {
LAB_0c34439a:
            fVar15 = param_1 * fVar15 * 0.01;
            goto LAB_0c3443a6;
          }
        }
        else {
          if (fVar16 != NAN) {
            fVar15 = fRam2cd9f538;
            cVar7 = cRam2cd9f53c;
            if (NAN(fVar16)) goto LAB_0c3444bc;
            fVar15 = (float)(((uint)fVar16 & 0xbfffffff) + 0x20000000);
            if ((int)fVar16 << 1 < 0) goto LAB_0c34439a;
            goto LAB_0c3443a6;
          }
          fVar15 = param_1 * 0.0 * 0.01;
LAB_0c34417e:
          if (fVar15 == 0.0) goto LAB_0c3443b2;
        }
LAB_0c34418a:
        if ((fVar5 != 0.0 && fVar5 < 0.0 == NAN(fVar5)) || (fVar16 = fVar14, fVar5 == 0.0)) {
          iVar4 = (uint)(fVar14 < fVar5) << 0x1f;
          if (-1 < iVar4) {
            fVar15 = fVar14;
          }
          fVar16 = fVar15;
          if (iVar4 < 0) {
            fVar16 = fVar5;
          }
        }
      }
      fVar14 = (float)FUN_0c33e040(param_1,param_4,2);
      fVar15 = (float)FUN_0c33e1c0(param_1,param_4,2);
      fVar16 = (float)FUN_0c33bb30(fVar16,fVar14 + fVar15);
    }
    cVar7 = *(char *)(param_4 + 0x224);
    fVar14 = *(float *)(param_4 + 0x220);
    if (cVar7 != '\x03') goto LAB_0c343b90;
LAB_0c343c12:
    iVar4 = FUN_0c33c788(param_4,0);
    if ((iVar4 != 0) && (iVar4 = FUN_0c33c8a0(param_4,0), iVar4 != 0)) {
      fVar14 = *(float *)(param_3 + 0x1e8);
      fVar15 = (float)FUN_0c33dbf0(param_3,0);
      fVar12 = (float)FUN_0c33dce8(param_3,0);
      fVar14 = fVar14 - (fVar15 + fVar12);
      fVar12 = (float)FUN_0c33c4a0(param_2,param_4,0);
      fVar13 = (float)FUN_0c33c614(param_2,param_4,0);
      fVar15 = *(float *)(param_4 + 0xd4);
      fVar12 = fVar14 - (fVar13 + fVar12);
      if (fVar15 == NAN) {
        fVar15 = *(float *)(param_4 + 0xdc);
        if (fVar15 != NAN) {
          fVar13 = 0.0;
          goto LAB_0c3442a0;
        }
        if (fVar12 != 0.0 && fVar12 < 0.0 == NAN(fVar12)) {
          fVar15 = 0.0;
          goto LAB_0c3442ea;
        }
        fVar13 = 0.0;
LAB_0c3442d8:
        iVar4 = (uint)(fVar12 < fVar13) << 0x1f;
        if (-1 < iVar4) {
          fVar14 = fVar12;
        }
        fVar15 = fVar14;
        if (iVar4 < 0) {
          fVar15 = fVar13;
        }
      }
      else {
        fVar13 = fRam2cd9f530;
        cVar7 = cRam2cd9f534;
        if (fVar15 == NAN) {
LAB_0c344456:
          if (cVar7 != '\x01') {
            if (cVar7 != '\x02') {
              fVar15 = *(float *)(param_4 + 0xdc);
              if (fVar15 == NAN) {
                fVar15 = (float)((uint)(fVar12 == 0.0 || fVar12 < 0.0 != NAN(fVar12)) * (int)fVar12)
                ;
                goto LAB_0c3442ea;
              }
              fVar13 = NAN;
              goto LAB_0c3442a0;
            }
LAB_0c344288:
            fVar13 = param_2 * fVar13 * 0.01;
          }
        }
        else {
          if (fVar15 == NAN) {
            fVar13 = 0.0;
            goto LAB_0c344288;
          }
          fVar13 = fRam2cd9f538;
          cVar7 = cRam2cd9f53c;
          if (NAN(fVar15)) goto LAB_0c344456;
          fVar13 = (float)(((uint)fVar15 & 0xbfffffff) + 0x20000000);
          if ((int)fVar15 << 1 < 0) goto LAB_0c344288;
        }
        fVar15 = *(float *)(param_4 + 0xdc);
        if (fVar15 == NAN) {
          fVar14 = 0.0;
LAB_0c3443f8:
          fVar15 = fVar14;
          if (fVar12 == fVar14 || fVar12 < fVar14 != (NAN(fVar12) || NAN(fVar14)))
          goto LAB_0c3442cc;
        }
        else {
LAB_0c3442a0:
          fVar14 = fRam2cd9f530;
          cVar7 = cRam2cd9f534;
          if (fVar15 == NAN) {
LAB_0c344488:
            if (cVar7 == '\x01') {
LAB_0c3443ec:
              if (fVar14 != 0.0 && fVar14 < 0.0 == NAN(fVar14)) goto LAB_0c3443f8;
              goto LAB_0c3442c0;
            }
            if (cVar7 == '\x02') {
LAB_0c3443e0:
              fVar14 = param_2 * fVar14 * 0.01;
              goto LAB_0c3443ec;
            }
          }
          else {
            if (fVar15 != NAN) {
              fVar14 = fRam2cd9f538;
              cVar7 = cRam2cd9f53c;
              if (NAN(fVar15)) goto LAB_0c344488;
              fVar14 = (float)(((uint)fVar15 & 0xbfffffff) + 0x20000000);
              if ((int)fVar15 << 1 < 0) goto LAB_0c3443e0;
              goto LAB_0c3443ec;
            }
            fVar14 = param_2 * 0.0 * 0.01;
LAB_0c3442c0:
            if (fVar14 == 0.0) goto LAB_0c3443f8;
          }
LAB_0c3442cc:
          if ((fVar13 != 0.0 && fVar13 < 0.0 == NAN(fVar13)) || (fVar15 = fVar12, fVar13 == 0.0))
          goto LAB_0c3442d8;
        }
      }
LAB_0c3442ea:
      fVar14 = (float)FUN_0c33e040(param_1,param_4,0);
      fVar12 = (float)FUN_0c33e1c0(param_1,param_4,0);
      fVar14 = (float)FUN_0c33bb30(fVar15,fVar14 + fVar12);
      goto LAB_0c343ba8;
    }
    if (NAN(fVar16)) {
      fVar14 = NAN;
LAB_0c343da4:
      uVar9 = 0;
      goto joined_r0x0c343e6a;
    }
    fVar15 = *(float *)(param_4 + 0xe0);
    if (!NAN(fVar15)) goto LAB_0c343c3c;
    fVar14 = NAN;
    uVar9 = 0;
    uVar6 = 1;
LAB_0c343e8e:
    FUN_0c341ffc(fVar16,fVar14,fVar16,param_4,param_6,uVar6,uVar9,0,6,param_7,param_8,param_9,
                 param_10,param_11);
    fVar10 = *(float *)(param_4 + 0x1e4);
    fVar16 = (float)FUN_0c33cc70(param_1,param_4,2);
    fVar16 = fVar16 + fVar10;
    fVar10 = *(float *)(param_4 + 0x1e8);
    fVar14 = (float)FUN_0c33cc70(param_1,param_4,0);
    fVar14 = fVar14 + fVar10;
  }
  else {
    if (cVar7 == '\x01') {
      if ((!NAN(fVar16)) && ((int)((uint)(fVar16 < 0.0) << 0x1f) < 0)) goto LAB_0c343b72;
    }
    else if (cVar7 == '\x02') {
      if ((!NAN(fVar16)) && (((int)((uint)(fVar16 < 0.0) << 0x1f) < 0 || (NAN(param_1)))))
      goto LAB_0c343b72;
      fVar16 = param_1 * fVar16 * 0.01;
    }
    else {
      fVar16 = NAN;
    }
    cVar7 = *(char *)(param_4 + 0x224);
    fVar16 = fVar16 + fVar10;
    fVar14 = *(float *)(param_4 + 0x220);
    if (cVar7 == '\x03') goto LAB_0c343c12;
LAB_0c343b90:
    if (cVar7 == '\0') goto LAB_0c343c12;
    if (cVar7 == '\x01') {
      if ((!NAN(fVar14)) && ((int)((uint)(fVar14 < 0.0) << 0x1f) < 0)) goto LAB_0c343c12;
    }
    else if (cVar7 == '\x02') {
      if ((!NAN(fVar14)) && (((int)((uint)(fVar14 < 0.0) << 0x1f) < 0 || (NAN(param_2)))))
      goto LAB_0c343c12;
      fVar14 = param_2 * fVar14 * 0.01;
    }
    else {
      fVar14 = NAN;
    }
    fVar14 = fVar11 + fVar14;
LAB_0c343ba8:
    if ((NAN(fVar16) == NAN(fVar14)) || (fVar15 = *(float *)(param_4 + 0xe0), NAN(fVar15))) {
LAB_0c343e4c:
      if (NAN(fVar16)) {
        if (NAN(fVar14)) goto LAB_0c343da4;
        uVar9 = 1;
joined_r0x0c343e6a:
        if (((uStack_5c < 2) || (param_5 == 0)) || (NAN(param_1))) {
          uVar6 = 0;
        }
        else {
          bVar1 = param_1 != 0.0;
          if (bVar1 && param_1 < 0.0 == NAN(param_1)) {
            uVar6 = 2;
          }
          else {
            uVar6 = 0;
          }
          bVar2 = param_1 < 0.0 == NAN(param_1);
          fVar16 = (float)((uint)(bVar1 && bVar2) * (int)param_1 +
                          (uint)(!bVar1 || !bVar2) * (int)fVar16);
        }
      }
      else {
LAB_0c343c48:
        if (!NAN(fVar14)) goto LAB_0c343c54;
        uVar9 = 0;
        uVar6 = 1;
      }
      goto LAB_0c343e8e;
    }
    if (NAN(fVar16)) {
      fVar16 = fVar10 + (fVar14 - fVar11) * fVar15;
      goto LAB_0c343e4c;
    }
    if (NAN(fVar14)) {
LAB_0c343c3c:
      fVar14 = (fVar16 - fVar10) / fVar15 + fVar11;
      goto LAB_0c343c48;
    }
  }
LAB_0c343c54:
  FUN_0c341ffc(fVar16,fVar14,fVar16,param_4,param_6,1,1,1,1,param_7,param_8,param_9,param_10,
               param_11);
  iVar4 = FUN_0c33c8a0(param_4,uVar8);
  if ((iVar4 == 0) || (iVar4 = FUN_0c33c788(param_4,uVar8), iVar4 != 0)) {
    iVar4 = FUN_0c33c788(param_4,uVar8);
    if ((iVar4 == 0) && ((*(uint *)(param_3 + 0x18) & 0x70) == 0x10)) {
      FUN_0c33d2c0((*(float *)(param_3 + (uint)*(byte *)(uVar8 + 0x2cd9f548) * 4 + 0x1e4) -
                   *(float *)(param_4 + (uint)*(byte *)(uVar8 + 0x2cd9f548) * 4 + 0x1e4)) * 0.5,
                   param_4,*(undefined1 *)(uVar8 + 0x2cd9f550));
    }
    else {
      iVar4 = FUN_0c33c788(param_4,uVar8);
      if ((iVar4 == 0) && ((*(uint *)(param_3 + 0x18) & 0x70) == 0x20)) {
        FUN_0c33d2c0(*(float *)(param_3 + (uint)*(byte *)(uVar8 + 0x2cd9f548) * 4 + 0x1e4) -
                     *(float *)(param_4 + (uint)*(byte *)(uVar8 + 0x2cd9f548) * 4 + 0x1e4),param_4,
                     *(undefined1 *)(uVar8 + 0x2cd9f550));
      }
      else {
        iVar4 = FUN_0c33bd6c(*(undefined4 *)(param_3 + 0x214),1);
        if ((iVar4 != 0) && (iVar4 = FUN_0c33c788(param_4,uVar8), iVar4 != 0)) {
          iVar4 = param_3 + (uint)*(byte *)(uVar8 + 0x2cd9f548) * 4;
          fVar16 = (float)FUN_0c33c4a0(*(undefined4 *)(iVar4 + 0x1e4),param_4,uVar8);
          fVar10 = (float)FUN_0c33dbf0(param_3,uVar8);
          fVar11 = (float)FUN_0c33c9b8(*(undefined4 *)(iVar4 + 0x1e4),param_4,uVar8);
          FUN_0c33d2c0(fVar11 + fVar10 + fVar16,param_4,*(undefined1 *)(uVar8 + 0x2cd9f550));
        }
      }
    }
  }
  else {
    fVar14 = *(float *)(param_3 + (uint)*(byte *)(uVar8 + 0x2cd9f548) * 4 + 0x1e4);
    fVar11 = *(float *)(param_4 + (uint)*(byte *)(uVar8 + 0x2cd9f548) * 4 + 0x1e4);
    fVar10 = (float)FUN_0c33dce8(param_3,uVar8);
    fVar16 = param_1;
    if (1 < uStack_5c) {
      fVar16 = param_2;
    }
    fVar15 = (float)FUN_0c33cb14(fVar16,param_4,uVar8);
    fVar16 = (float)FUN_0c33c614(fVar16,param_4,uVar8);
    FUN_0c33d2c0((((fVar14 - fVar11) - fVar10) - fVar15) - fVar16,param_4,
                 *(undefined1 *)(uVar8 + 0x2cd9f550));
  }
  iVar4 = FUN_0c33c8a0(param_4,iVar3);
  if ((iVar4 == 0) || (iVar4 = FUN_0c33c788(param_4,iVar3), iVar4 != 0)) {
    iVar4 = FUN_0c33c788(param_4,iVar3);
    if (iVar4 == 0) {
      uVar8 = *(uint *)(param_4 + 0x18) << 0x10;
      if ((*(uint *)(param_4 + 0x18) & 0xe000) == 0) {
        uVar8 = *(int *)(param_3 + 0x18) << 0x13;
      }
      if (uVar8 >> 0x1d == 2) {
        fVar16 = (*(float *)(param_3 + (uint)*(byte *)(iVar3 + 0x2cd9f548) * 4 + 0x1e4) -
                 *(float *)(param_4 + (uint)*(byte *)(iVar3 + 0x2cd9f548) * 4 + 0x1e4)) * 0.5;
        uVar8 = (uint)*(byte *)(iVar3 + 0x2cd9f550);
        goto code_r0x0c33d2c0;
      }
    }
    iVar4 = FUN_0c33c788(param_4,iVar3);
    if (iVar4 == 0) {
      uVar8 = *(uint *)(param_4 + 0x18) << 0x10;
      if ((*(uint *)(param_4 + 0x18) & 0xe000) == 0) {
        uVar8 = *(int *)(param_3 + 0x18) << 0x13;
      }
      if (((uint)(*(int *)(param_3 + 0x18) << 0xc) >> 0x1e == 2) != (uVar8 >> 0x1d == 3)) {
        uVar8 = (uint)*(byte *)(iVar3 + 0x2cd9f550);
        fVar16 = *(float *)(param_3 + (uint)*(byte *)(iVar3 + 0x2cd9f548) * 4 + 0x1e4) -
                 *(float *)(param_4 + (uint)*(byte *)(iVar3 + 0x2cd9f548) * 4 + 0x1e4);
        goto code_r0x0c33d2c0;
      }
    }
    iVar4 = FUN_0c33bd6c(*(undefined4 *)(param_3 + 0x214),1);
    if ((iVar4 == 0) || (iVar4 = FUN_0c33c788(param_4,iVar3), iVar4 == 0)) {
      return;
    }
    iVar4 = param_3 + (uint)*(byte *)(iVar3 + 0x2cd9f548) * 4;
    fVar10 = (float)FUN_0c33c4a0(*(undefined4 *)(iVar4 + 0x1e4),param_4,iVar3);
    fVar11 = (float)FUN_0c33dbf0(param_3,iVar3);
    fVar16 = (float)FUN_0c33c9b8(*(undefined4 *)(iVar4 + 0x1e4),param_4,iVar3);
    fVar16 = fVar16 + fVar11 + fVar10;
  }
  else {
    fVar11 = *(float *)(param_4 + (uint)*(byte *)(iVar3 + 0x2cd9f548) * 4 + 0x1e4);
    fVar14 = *(float *)(param_3 + (uint)*(byte *)(iVar3 + 0x2cd9f548) * 4 + 0x1e4);
    fVar10 = (float)FUN_0c33dce8(param_3,iVar3);
    if (uStack_5c < 2) {
      param_1 = param_2;
    }
    fVar15 = (float)FUN_0c33cb14(param_1,param_4,iVar3);
    fVar16 = (float)FUN_0c33c614(param_1,param_4,iVar3);
    fVar16 = (((fVar14 - fVar11) - fVar10) - fVar15) - fVar16;
  }
  uVar8 = (uint)*(byte *)(iVar3 + 0x2cd9f550);
code_r0x0c33d2c0:
  *(float *)(param_4 + uVar8 * 4 + 0xe4) = fVar16;
  return;
}


