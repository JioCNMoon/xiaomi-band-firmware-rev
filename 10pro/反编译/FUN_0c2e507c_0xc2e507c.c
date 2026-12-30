// FUN_0c2e507c @ 0xc2e507c  (thumb)

void FUN_0c2e507c(float param_1,float param_2,int param_3,int param_4,int param_5,int param_6,
                 undefined4 param_7,undefined4 param_8,undefined4 param_9,undefined4 param_10,
                 undefined4 param_11)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  float fVar4;
  char cVar5;
  uint uVar6;
  uint uVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  
  uVar6 = (uint)(*(int *)(param_3 + 0x18) << 0x1c) >> 0x1e;
  if (param_6 == 2) {
    if (uVar6 == 2) {
      uVar7 = 1;
      uVar6 = 3;
    }
    else {
      if (uVar6 != 3) goto LAB_0c2e50a8;
      uVar7 = 0;
      uVar6 = 2;
    }
  }
  else {
LAB_0c2e50a8:
    uVar7 = uVar6 - 2 & 0xff;
  }
  iVar2 = FUN_0c2dc57c(uVar6,param_6);
  fVar8 = (float)FUN_0c2dd720(param_4,2);
  fVar9 = (float)FUN_0c2dd720(param_4,0);
  cVar5 = *(char *)(param_4 + 0x210);
  fVar14 = *(float *)(param_4 + 0x20c);
  if ((cVar5 == '\x03') || (cVar5 == '\0')) {
LAB_0c2e50ea:
    iVar3 = FUN_0c2dd238(param_4,2);
    if ((iVar3 == 0) || (iVar3 = FUN_0c2dd350(param_4,2), iVar3 == 0)) {
      fVar14 = NAN;
    }
    else {
      fVar15 = *(float *)(param_3 + 0x1d8);
      fVar12 = (float)FUN_0c2de628(param_3,2);
      fVar13 = (float)FUN_0c2de720(param_3,2);
      fVar10 = (float)FUN_0c2dcf50(param_1,param_4,2);
      fVar11 = (float)FUN_0c2dd0c4(param_1,param_4,2);
      fVar14 = *(float *)(param_4 + 0xc4);
      if (fVar14 == NAN) {
        fVar4 = 0.0;
      }
      else {
        fVar4 = fRam2ccfe470;
        cVar5 = cRam2ccfe474;
        if (fVar14 == NAN) {
LAB_0c2e595e:
          if (cVar5 != '\x01') {
            if (cVar5 == '\x02') goto LAB_0c2e55ec;
            fVar4 = NAN;
          }
        }
        else {
          if (fVar14 == NAN) {
            fVar4 = 0.0;
          }
          else {
            fVar4 = fRam2ccfe478;
            cVar5 = cRam2ccfe47c;
            if (NAN(fVar14)) goto LAB_0c2e595e;
            fVar4 = (float)(((uint)fVar14 & 0xbfffffff) + 0x20000000);
            if (-1 < (int)fVar14 << 1) goto LAB_0c2e55f8;
          }
LAB_0c2e55ec:
          fVar4 = param_1 * fVar4 * 0.01;
        }
      }
LAB_0c2e55f8:
      fVar14 = *(float *)(param_4 + 0xcc);
      fVar12 = (fVar15 - (fVar12 + fVar13)) - (fVar10 + fVar11);
      if (fVar14 == NAN) {
        fVar13 = 0.0;
LAB_0c2e586e:
        fVar14 = fVar13;
        if (fVar12 == fVar13 || fVar12 < fVar13 != (NAN(fVar12) || NAN(fVar13))) goto LAB_0c2e5640;
      }
      else {
        fVar13 = fRam2ccfe470;
        cVar5 = cRam2ccfe474;
        if (fVar14 == NAN) {
LAB_0c2e5978:
          if (cVar5 == '\x01') {
LAB_0c2e5862:
            if (fVar13 != 0.0 && fVar13 < 0.0 == NAN(fVar13)) goto LAB_0c2e586e;
            goto LAB_0c2e5634;
          }
          if (cVar5 == '\x02') {
LAB_0c2e5856:
            fVar13 = param_1 * fVar13 * 0.01;
            goto LAB_0c2e5862;
          }
        }
        else {
          if (fVar14 != NAN) {
            fVar13 = fRam2ccfe478;
            cVar5 = cRam2ccfe47c;
            if (NAN(fVar14)) goto LAB_0c2e5978;
            fVar13 = (float)(((uint)fVar14 & 0xbfffffff) + 0x20000000);
            if ((int)fVar14 << 1 < 0) goto LAB_0c2e5856;
            goto LAB_0c2e5862;
          }
          fVar13 = param_1 * 0.0 * 0.01;
LAB_0c2e5634:
          if (fVar13 == 0.0) goto LAB_0c2e586e;
        }
LAB_0c2e5640:
        if ((fVar4 != 0.0 && fVar4 < 0.0 == NAN(fVar4)) || (fVar14 = fVar12, fVar4 == 0.0)) {
          iVar3 = (uint)(fVar12 < fVar4) << 0x1f;
          if (-1 < iVar3) {
            fVar13 = fVar12;
          }
          fVar14 = fVar13;
          if (iVar3 < 0) {
            fVar14 = fVar4;
          }
        }
      }
      fVar12 = (float)FUN_0c2dea60(param_1,param_4,2);
      fVar13 = (float)FUN_0c2debe0(param_1,param_4,2);
      fVar14 = (float)FUN_0c2dc5a0(fVar14,fVar12 + fVar13);
    }
    cVar5 = *(char *)(param_4 + 0x218);
    fVar12 = *(float *)(param_4 + 0x214);
    if (cVar5 != '\x03') goto LAB_0c2e5108;
LAB_0c2e518a:
    iVar3 = FUN_0c2dd238(param_4,0);
    if ((iVar3 != 0) && (iVar3 = FUN_0c2dd350(param_4,0), iVar3 != 0)) {
      fVar12 = *(float *)(param_3 + 0x1dc);
      fVar13 = (float)FUN_0c2de628(param_3,0);
      fVar10 = (float)FUN_0c2de720(param_3,0);
      fVar12 = fVar12 - (fVar13 + fVar10);
      fVar10 = (float)FUN_0c2dcf50(param_2,param_4,0);
      fVar11 = (float)FUN_0c2dd0c4(param_2,param_4,0);
      fVar13 = *(float *)(param_4 + 200);
      fVar10 = fVar12 - (fVar11 + fVar10);
      if (fVar13 == NAN) {
        fVar13 = *(float *)(param_4 + 0xd0);
        if (fVar13 != NAN) {
          fVar11 = 0.0;
          goto LAB_0c2e5738;
        }
        if (fVar10 != 0.0 && fVar10 < 0.0 == NAN(fVar10)) {
          fVar13 = 0.0;
          goto LAB_0c2e5782;
        }
        fVar11 = 0.0;
LAB_0c2e5770:
        iVar3 = (uint)(fVar10 < fVar11) << 0x1f;
        if (-1 < iVar3) {
          fVar12 = fVar10;
        }
        fVar13 = fVar12;
        if (iVar3 < 0) {
          fVar13 = fVar11;
        }
      }
      else {
        fVar11 = fRam2ccfe470;
        cVar5 = cRam2ccfe474;
        if (fVar13 == NAN) {
LAB_0c2e5906:
          if (cVar5 != '\x01') {
            if (cVar5 != '\x02') {
              fVar13 = *(float *)(param_4 + 0xd0);
              if (fVar13 == NAN) {
                fVar13 = (float)((uint)(fVar10 == 0.0 || fVar10 < 0.0 != NAN(fVar10)) * (int)fVar10)
                ;
                goto LAB_0c2e5782;
              }
              fVar11 = NAN;
              goto LAB_0c2e5738;
            }
LAB_0c2e5720:
            fVar11 = param_2 * fVar11 * 0.01;
          }
        }
        else {
          if (fVar13 == NAN) {
            fVar11 = 0.0;
            goto LAB_0c2e5720;
          }
          fVar11 = fRam2ccfe478;
          cVar5 = cRam2ccfe47c;
          if (NAN(fVar13)) goto LAB_0c2e5906;
          fVar11 = (float)(((uint)fVar13 & 0xbfffffff) + 0x20000000);
          if ((int)fVar13 << 1 < 0) goto LAB_0c2e5720;
        }
        fVar13 = *(float *)(param_4 + 0xd0);
        if (fVar13 == NAN) {
          fVar12 = 0.0;
LAB_0c2e58b4:
          fVar13 = fVar12;
          if (fVar10 == fVar12 || fVar10 < fVar12 != (NAN(fVar10) || NAN(fVar12)))
          goto LAB_0c2e5764;
        }
        else {
LAB_0c2e5738:
          fVar12 = fRam2ccfe470;
          cVar5 = cRam2ccfe474;
          if (fVar13 == NAN) {
LAB_0c2e5944:
            if (cVar5 == '\x01') {
LAB_0c2e58a8:
              if (fVar12 != 0.0 && fVar12 < 0.0 == NAN(fVar12)) goto LAB_0c2e58b4;
              goto LAB_0c2e5758;
            }
            if (cVar5 == '\x02') {
LAB_0c2e589c:
              fVar12 = param_2 * fVar12 * 0.01;
              goto LAB_0c2e58a8;
            }
          }
          else {
            if (fVar13 != NAN) {
              fVar12 = fRam2ccfe478;
              cVar5 = cRam2ccfe47c;
              if (NAN(fVar13)) goto LAB_0c2e5944;
              fVar12 = (float)(((uint)fVar13 & 0xbfffffff) + 0x20000000);
              if ((int)fVar13 << 1 < 0) goto LAB_0c2e589c;
              goto LAB_0c2e58a8;
            }
            fVar12 = param_2 * 0.0 * 0.01;
LAB_0c2e5758:
            if (fVar12 == 0.0) goto LAB_0c2e58b4;
          }
LAB_0c2e5764:
          if ((fVar11 != 0.0 && fVar11 < 0.0 == NAN(fVar11)) || (fVar13 = fVar10, fVar11 == 0.0))
          goto LAB_0c2e5770;
        }
      }
LAB_0c2e5782:
      fVar12 = (float)FUN_0c2dea60(param_1,param_4,0);
      fVar10 = (float)FUN_0c2debe0(param_1,param_4,0);
      fVar12 = (float)FUN_0c2dc5a0(fVar13,fVar12 + fVar10);
      goto LAB_0c2e5120;
    }
    if (NAN(fVar14)) {
      fVar12 = NAN;
      goto joined_r0x0c2e5430;
    }
    fVar13 = *(float *)(param_4 + 0xd4);
    if (!NAN(fVar13)) goto LAB_0c2e51b4;
    fVar12 = NAN;
  }
  else {
    if (cVar5 == '\x01') {
      if ((!NAN(fVar14)) && ((int)((uint)(fVar14 < 0.0) << 0x1f) < 0)) goto LAB_0c2e50ea;
    }
    else if (cVar5 == '\x02') {
      if ((!NAN(fVar14)) && (((int)((uint)(fVar14 < 0.0) << 0x1f) < 0 || (NAN(param_1)))))
      goto LAB_0c2e50ea;
      fVar14 = param_1 * fVar14 * 0.01;
    }
    else {
      fVar14 = NAN;
    }
    cVar5 = *(char *)(param_4 + 0x218);
    fVar14 = fVar14 + fVar8;
    fVar12 = *(float *)(param_4 + 0x214);
    if (cVar5 == '\x03') goto LAB_0c2e518a;
LAB_0c2e5108:
    if (cVar5 == '\0') goto LAB_0c2e518a;
    if (cVar5 == '\x01') {
      if ((!NAN(fVar12)) && ((int)((uint)(fVar12 < 0.0) << 0x1f) < 0)) goto LAB_0c2e518a;
    }
    else if (cVar5 == '\x02') {
      if ((!NAN(fVar12)) && (((int)((uint)(fVar12 < 0.0) << 0x1f) < 0 || (NAN(param_2)))))
      goto LAB_0c2e518a;
      fVar12 = param_2 * fVar12 * 0.01;
    }
    else {
      fVar12 = NAN;
    }
    fVar12 = fVar9 + fVar12;
LAB_0c2e5120:
    if ((NAN(fVar14) == NAN(fVar12)) || (fVar13 = *(float *)(param_4 + 0xd4), NAN(fVar13))) {
LAB_0c2e5410:
      if (NAN(fVar14)) {
joined_r0x0c2e5430:
        if (((1 < uVar7) && (param_5 != 0)) && (!NAN(param_1))) {
          bVar1 = param_1 < 0.0 == NAN(param_1);
          fVar14 = (float)((uint)(param_1 != 0.0 && bVar1) * (int)param_1 +
                          (uint)(param_1 == 0.0 || !bVar1) * (int)fVar14);
        }
        goto LAB_0c2e5332;
      }
    }
    else {
      if (NAN(fVar14)) {
        fVar14 = fVar8 + (fVar12 - fVar9) * fVar13;
        goto LAB_0c2e5410;
      }
      if (!NAN(fVar12)) goto LAB_0c2e51cc;
LAB_0c2e51b4:
      fVar12 = (fVar14 - fVar8) / fVar13 + fVar9;
    }
    if (!NAN(fVar12)) goto LAB_0c2e51cc;
  }
LAB_0c2e5332:
  FUN_0c2e33c4(fVar14,fVar12,fVar14,param_4,param_6);
  fVar8 = *(float *)(param_4 + 0x1d8);
  fVar14 = (float)FUN_0c2dd720(param_1,param_4,2);
  fVar14 = fVar14 + fVar8;
  fVar8 = *(float *)(param_4 + 0x1dc);
  fVar12 = (float)FUN_0c2dd720(param_1,param_4,0);
  fVar12 = fVar12 + fVar8;
LAB_0c2e51cc:
  FUN_0c2e33c4(fVar14,fVar12,fVar14,param_4,param_6,1,1,1,1,param_7,param_8,param_9,param_10,
               param_11);
  iVar3 = FUN_0c2dd350(param_4,uVar6);
  if ((iVar3 == 0) || (iVar3 = FUN_0c2dd238(param_4,uVar6), iVar3 != 0)) {
    iVar3 = FUN_0c2dd238(param_4,uVar6);
    if ((iVar3 == 0) && ((*(uint *)(param_3 + 0x18) & 0x70) == 0x10)) {
      FUN_0c2ddc84((*(float *)(param_3 + (uint)*(byte *)(uVar6 + 0x2ccfe488) * 4 + 0x1d8) -
                   *(float *)(param_4 + (uint)*(byte *)(uVar6 + 0x2ccfe488) * 4 + 0x1d8)) * 0.5,
                   param_4,*(undefined1 *)(uVar6 + 0x2ccfe490));
    }
    else {
      iVar3 = FUN_0c2dd238(param_4,uVar6);
      if ((iVar3 == 0) && ((*(uint *)(param_3 + 0x18) & 0x70) == 0x20)) {
        FUN_0c2ddc84(*(float *)(param_3 + (uint)*(byte *)(uVar6 + 0x2ccfe488) * 4 + 0x1d8) -
                     *(float *)(param_4 + (uint)*(byte *)(uVar6 + 0x2ccfe488) * 4 + 0x1d8),param_4,
                     *(undefined1 *)(uVar6 + 0x2ccfe490));
      }
    }
  }
  else {
    fVar12 = *(float *)(param_4 + (uint)*(byte *)(uVar6 + 0x2ccfe488) * 4 + 0x1d8);
    fVar13 = *(float *)(param_3 + (uint)*(byte *)(uVar6 + 0x2ccfe488) * 4 + 0x1d8);
    fVar8 = (float)FUN_0c2de720(param_3,uVar6);
    fVar9 = (float)FUN_0c2dd5c4(param_1,param_4,uVar6);
    fVar14 = param_1;
    if (1 < uVar7) {
      fVar14 = param_2;
    }
    fVar14 = (float)FUN_0c2dd0c4(fVar14,param_4,uVar6);
    FUN_0c2ddc84((((fVar13 - fVar12) - fVar8) - fVar9) - fVar14,param_4,
                 *(undefined1 *)(uVar6 + 0x2ccfe490));
  }
  iVar3 = FUN_0c2dd350(param_4,iVar2);
  if ((iVar3 != 0) && (iVar3 = FUN_0c2dd238(param_4,iVar2), iVar3 == 0)) {
    fVar12 = *(float *)(param_3 + (uint)*(byte *)(iVar2 + 0x2ccfe488) * 4 + 0x1d8);
    fVar9 = *(float *)(param_4 + (uint)*(byte *)(iVar2 + 0x2ccfe488) * 4 + 0x1d8);
    fVar14 = (float)FUN_0c2de720(param_3,iVar2);
    fVar8 = (float)FUN_0c2dd5c4(param_1,param_4,iVar2);
    if (1 < uVar7) {
      param_2 = param_1;
    }
    fVar13 = (float)FUN_0c2dd0c4(param_2,param_4,iVar2);
    FUN_0c2ddc84((((fVar12 - fVar9) - fVar14) - fVar8) - fVar13,param_4,
                 *(undefined1 *)(iVar2 + 0x2ccfe490));
    return;
  }
  iVar3 = FUN_0c2dd238(param_4,iVar2);
  if (iVar3 == 0) {
    uVar6 = *(uint *)(param_4 + 0x18) << 0x10;
    if ((*(uint *)(param_4 + 0x18) & 0xe000) == 0) {
      uVar6 = *(int *)(param_3 + 0x18) << 0x13;
    }
    if (uVar6 >> 0x1d == 2) {
      FUN_0c2ddc84((*(float *)(param_3 + (uint)*(byte *)(iVar2 + 0x2ccfe488) * 4 + 0x1d8) -
                   *(float *)(param_4 + (uint)*(byte *)(iVar2 + 0x2ccfe488) * 4 + 0x1d8)) * 0.5,
                   param_4,*(undefined1 *)(iVar2 + 0x2ccfe490));
      return;
    }
  }
  iVar3 = FUN_0c2dd238(param_4,iVar2);
  if (iVar3 == 0) {
    uVar6 = *(uint *)(param_4 + 0x18) << 0x10;
    if ((*(uint *)(param_4 + 0x18) & 0xe000) == 0) {
      uVar6 = *(int *)(param_3 + 0x18) << 0x13;
    }
    if (((uint)(*(int *)(param_3 + 0x18) << 0xc) >> 0x1e == 2) != (uVar6 >> 0x1d == 3)) {
      FUN_0c2ddc84(*(float *)(param_3 + (uint)*(byte *)(iVar2 + 0x2ccfe488) * 4 + 0x1d8) -
                   *(float *)(param_4 + (uint)*(byte *)(iVar2 + 0x2ccfe488) * 4 + 0x1d8),param_4,
                   *(undefined1 *)(iVar2 + 0x2ccfe490));
    }
  }
  return;
}


