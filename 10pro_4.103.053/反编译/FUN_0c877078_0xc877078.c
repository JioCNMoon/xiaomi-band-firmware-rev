// FUN_0c877078 @ 0xc877078  (thumb)

void FUN_0c877078(int param_1,int param_2)

{
  int iVar1;
  byte bVar2;
  ushort uVar3;
  ushort uVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  uint uVar9;
  int iVar10;
  int iVar11;
  undefined4 uVar12;
  undefined4 uVar13;
  undefined4 uVar14;
  undefined4 uVar15;
  undefined4 uVar16;
  undefined4 uVar17;
  int iVar18;
  int iVar19;
  int iVar20;
  uint uVar21;
  int *piVar22;
  int iVar23;
  uint uVar24;
  int iVar25;
  int iVar26;
  int iVar27;
  int iVar28;
  uint uVar29;
  bool bVar30;
  float fVar31;
  float fVar32;
  float fVar33;
  int iVar34;
  int iStack_2f4;
  uint uStack_2b4;
  int iStack_2ac;
  undefined4 uStack_2a8;
  int iStack_2a4;
  undefined4 uStack_2a0;
  int iStack_29c;
  undefined4 uStack_298;
  undefined4 uStack_294;
  undefined4 uStack_290;
  int iStack_28c;
  int iStack_288;
  int iStack_284;
  int iStack_280;
  int iStack_27c;
  int iStack_278;
  int iStack_274;
  int iStack_270;
  undefined1 auStack_26c [16];
  int iStack_25c;
  int iStack_250;
  undefined1 uStack_24c;
  uint3 uStack_24b;
  undefined1 auStack_1b0 [12];
  uint uStack_1a4;
  int iStack_1a0;
  int iStack_194;
  undefined1 uStack_190;
  uint3 uStack_18f;
  int aiStack_f4 [4];
  int iStack_e4;
  int iStack_d8;
  byte bStack_d4;
  uint3 uStack_d3;
  
  piVar22 = (int *)(param_2 + 0x18);
  iVar5 = func_0x0c595ef8(&iStack_2ac,param_1 + 0x1c,piVar22);
  if (iVar5 != 0) {
    iStack_29c = *piVar22;
    uStack_298 = *(undefined4 *)(param_2 + 0x1c);
    uStack_294 = *(undefined4 *)(param_2 + 0x20);
    uStack_290 = *(undefined4 *)(param_2 + 0x24);
    *piVar22 = iStack_2ac;
    *(undefined4 *)(param_2 + 0x1c) = uStack_2a8;
    *(int *)(param_2 + 0x20) = iStack_2a4;
    *(undefined4 *)(param_2 + 0x24) = uStack_2a0;
    iVar5 = func_0x0c596100(param_1,0,0x12);
    aiStack_f4[0] = iVar5;
    iVar6 = func_0x0c596100(param_1,0,0x10);
    aiStack_f4[0] = iVar6;
    iVar7 = func_0x0c596890(param_1);
    uVar3 = *(ushort *)(param_1 + 0xb4);
    iVar8 = func_0x0c5976c0(param_1);
    iVar23 = param_1 + 0x34;
    uVar4 = *(ushort *)(param_1 + 0xb6);
    uVar9 = func_0x0c595b18(iVar23);
    if (uVar9 != 0) {
      iVar7 = (int)(iVar7 * (uint)uVar3) >> 8;
      aiStack_f4[0] = func_0x0c596100(param_1,0,0x15);
      iVar1 = (int)(aiStack_f4[0] * (uint)*(ushort *)(param_1 + 0xb4)) >> 8;
      uVar24 = (uint)((int)(iVar7 - iVar1 * (*(ushort *)(param_1 + 0xb2) - 1)) /
                     (int)(uint)*(ushort *)(param_1 + 0xb2)) / uVar9;
      aiStack_f4[0] = func_0x0c596100(param_1,0x50000,0x15);
      if (uVar9 == 1) {
        iVar25 = 0;
      }
      else {
        iVar25 = (int)(aiStack_f4[0] * (uint)*(ushort *)(param_1 + 0xb4)) >> 8;
      }
      iVar10 = func_0x0c5960f0(param_1);
      iVar11 = func_0x0c596060(param_1);
      func_0x0c597368(auStack_26c);
      iStack_25c = param_2;
      func_0x0c596640(param_1,0x50000,auStack_26c);
      uVar12 = func_0x0c5977c8(param_2);
      uVar13 = func_0x0c5977c8(param_2);
      uVar14 = func_0x0c5977c8(param_2);
      uVar15 = func_0x0c597618(0);
      uVar16 = func_0x0c597618(0);
      uVar17 = func_0x0c597618(0);
      func_0x0c596640(param_1,0x50000,auStack_26c);
      func_0x0c597368(auStack_1b0);
      iStack_1a0 = param_2;
      func_0x0c596640(param_1,0x80000,auStack_1b0);
      func_0x0c597368(aiStack_f4);
      iStack_e4 = param_2;
      func_0x0c596640(param_1,0xd0000,aiStack_f4);
      fVar32 = (float)FixedToFP(uVar24,0x20,0x20,1,0,0);
      fVar32 = fVar32 / 255.0;
      iVar34 = *(int *)(param_1 + 0x28);
      iStack_194 = (int)((float)(longlong)iStack_194 * fVar32);
      iStack_250 = (int)((float)(longlong)iStack_250 * fVar32);
      iStack_d8 = (int)((float)(longlong)iStack_d8 * fVar32);
      iStack_280 = iVar34;
      iStack_270 = iVar34;
      iVar18 = func_0x0c5961e0(iVar23);
      if (iVar18 != 0) {
        iVar8 = (int)(iVar8 * (uint)uVar4) >> 8;
        iStack_2f4 = -1;
LAB_0c8772bc:
        do {
          uVar9 = *(byte *)(iVar18 + 0xc0) & 1;
          if ((*(byte *)(iVar18 + 0xc0) & 1) == 0) {
            iStack_2f4 = iStack_2f4 + 1;
            uVar21 = (uint)*(ushort *)(param_1 + 0xb2);
            if (uVar21 != 0) {
              uVar29 = uVar9;
              uStack_2b4 = uVar9;
              do {
                iVar27 = (int)uStack_2b4 / (int)uVar21 + *(int *)(param_1 + 0x1c) + (iVar5 - iVar10)
                         + iStack_2f4 * uVar24;
                bVar30 = (int)((uint)*(byte *)(param_1 + 0xb8) << 0x1c) < 0;
                if (bVar30) {
                  uVar29 = 0;
                }
                if (!bVar30) {
                  uVar29 = (uint)*(ushort *)(iVar18 + 0xbe);
                }
                iVar28 = ((uVar24 + iVar27) - iVar25) + -1;
                iStack_28c = iVar27;
                iStack_284 = iVar28;
                uStack_1a4 = uVar9;
                if (iStack_2ac <= iVar28) {
                  if (iStack_2a4 < iVar27) break;
                  uVar29 = (uVar29 + uVar9) - uVar21 * ((uVar29 + uVar9) / uVar21);
                  uStack_24b = *(uint3 *)(iVar18 + 8);
                  iVar20 = param_1 + ((int)((uint)*(byte *)(iVar18 + 0xc0) << 0x1b) >> 0x1f) * -4;
                  iVar20 = func_0x0c596828(*(undefined4 *)(*(int *)(iVar18 + 4) + uVar29 * 4),
                                           *(undefined4 *)(iVar20 + 0x8c),
                                           *(undefined4 *)(iVar20 + 0x94),0,iVar8);
                  iVar20 = (iVar8 - iVar20) + *(int *)(param_1 + 0x20) + (iVar6 - iVar11);
                  if (iVar34 <= iVar20) {
                    iVar20 = iVar34;
                  }
                  iVar26 = *(int *)(param_1 + 0x20) + (iVar6 - iVar11);
                  iVar19 = iVar28 - iVar27;
                  iStack_288 = iVar20;
                  iStack_27c = iVar27;
                  iStack_278 = iVar26;
                  iStack_274 = iVar28;
                  if (*(char *)(param_1 + 0xc1) == '\x01') {
                    FUN_0c875e08((float)(longlong)iStack_194,uVar16,&iStack_27c);
                  }
                  else {
                    fVar31 = (float)(longlong)iStack_194;
                    fVar33 = ((float)(longlong)iVar28 - (float)(longlong)iVar27) * 0.5;
                    fVar32 = ((float)(longlong)iVar34 - (float)(longlong)iVar26) * 0.5;
                    if ((int)((uint)(fVar33 < fVar32) << 0x1f) < 0) {
                      fVar32 = fVar33;
                    }
                    bVar30 = fVar31 < fVar32 == (NAN(fVar31) || NAN(fVar32));
                    func_0x0c596648((float)(longlong)iVar27,(float)(longlong)iVar26,
                                    (float)(longlong)iVar19,(float)(longlong)(iVar34 - iVar26),
                                    (uint)(fVar31 != fVar32 && bVar30) * (int)fVar32 +
                                    (uint)(fVar31 == fVar32 || !bVar30) * (int)fVar31,uVar16);
                  }
                  if (((int)((uint)*(byte *)(iVar18 + 0x10) << 0x1e) < 0) &&
                     ((*(byte *)(iVar18 + 0xbc) & 7) != 0)) {
                    if ((*(byte *)(iVar18 + 0xbc) & 7) == 1) {
                      func_0x0c595ae0(0,(float)(longlong)iVar26,0,(float)(longlong)iVar34,uVar12);
                    }
                    else {
                      func_0x0c595ae0((float)(longlong)iVar27,0,(float)(longlong)iVar28,0,uVar12);
                    }
                    func_0x0c5974d8(uVar12,iVar18 + 0x6b,*(undefined1 *)(iVar18 + 0xbb));
                    func_0x0c596088(uVar12,0);
                    func_0x0c596398(uVar12,uVar16);
                    func_0x0c597280(uVar12);
                    func_0x0c595e58(uVar16);
                  }
                  iVar26 = *(int *)(*(int *)(iVar18 + 4) + uVar29 * 4);
                  if ((iVar26 == 0x7fff) ||
                     (iVar26 == *(int *)(param_1 + ((int)((uint)*(byte *)(iVar18 + 0xc0) << 0x1b) >>
                                                   0x1f) * -4 + 0x8c))) {
                    if (2 < bStack_d4) {
                      fVar33 = ((float)(longlong)iVar28 - (float)(longlong)iVar27) * 0.5;
                      fVar32 = ((float)(longlong)iVar34 - (float)(longlong)(iVar34 - iVar19)) * 0.5;
                      fVar31 = (float)(longlong)iStack_d8;
                      if ((int)((uint)(fVar33 < fVar32) << 0x1f) < 0) {
                        fVar32 = fVar33;
                      }
                      bVar30 = fVar31 < fVar32 == (NAN(fVar31) || NAN(fVar32));
                      func_0x0c596648((float)(longlong)iVar27,(float)(longlong)(iVar34 - iVar19),
                                      (float)(longlong)iVar19,(float)(longlong)iVar19,
                                      (uint)(fVar31 != fVar32 && bVar30) * (int)fVar32 +
                                      (uint)(fVar31 == fVar32 || !bVar30) * (int)fVar31,uVar17);
                    }
                  }
                  else {
                    fVar32 = (float)(longlong)iStack_250;
                    if (*(char *)(param_1 + 0xc1) == '\x01') {
                      FUN_0c875e08(fVar32,uVar15,&iStack_28c);
                    }
                    else {
                      fVar33 = ((float)(longlong)iVar28 - (float)(longlong)iVar27) * 0.5;
                      fVar31 = ((float)(longlong)iVar34 - (float)(longlong)iVar20) * 0.5;
                      if ((int)((uint)(fVar33 < fVar31) << 0x1f) < 0) {
                        fVar31 = fVar33;
                      }
                      if (-1 < (int)((uint)(fVar31 < fVar32) << 0x1f)) {
                        fVar31 = fVar32;
                      }
                      func_0x0c596648((float)(longlong)iVar27,(float)(longlong)iVar20,
                                      (float)(longlong)iVar19,(float)(longlong)(iVar34 - iVar20),
                                      fVar31,uVar15);
                    }
                    if (((int)((uint)*(byte *)(iVar18 + 0x10) << 0x1e) < 0) &&
                       ((*(byte *)(iVar18 + 0x6a) & 7) != 0)) {
                      if ((*(byte *)(iVar18 + 0x6a) & 7) == 1) {
                        func_0x0c595ae0(0,(float)(longlong)iVar20,0,(float)(longlong)iVar34,uVar13);
                      }
                      else {
                        func_0x0c595ae0((float)(longlong)iVar27,0,(float)(longlong)iVar28,0,uVar13);
                      }
                      func_0x0c5974d8(uVar13,iVar18 + 0x19,*(undefined1 *)(iVar18 + 0x69));
                      func_0x0c596088(uVar13,0);
                      func_0x0c596398(uVar13,uVar15);
                      func_0x0c597280(uVar13);
                      func_0x0c595e58(uVar15);
                      uVar21 = (uint)*(ushort *)(param_1 + 0xb2);
                      goto LAB_0c8774ea;
                    }
                  }
                  uVar21 = (uint)*(ushort *)(param_1 + 0xb2);
                }
LAB_0c8774ea:
                uVar9 = uVar9 + 1;
                uStack_2b4 = uStack_2b4 + iVar7 + iVar1;
              } while ((uVar9 & 0xffff) < uVar21);
            }
            bVar2 = *(byte *)(iVar18 + 0xbc);
            if ((int)((uint)*(byte *)(iVar18 + 0x10) << 0x1e) < 0) {
              if ((bVar2 & 7) == 0) goto LAB_0c87782c;
LAB_0c8777f8:
              if ((*(byte *)(iVar18 + 0x6a) & 7) == 0) {
LAB_0c877800:
                func_0x0c595c10(uVar13,(uint)uStack_24b);
                func_0x0c595e98(uVar13,uStack_24c);
                goto LAB_0c877720;
              }
            }
            else {
              if ((bVar2 & 7) == 0) {
LAB_0c87782c:
                func_0x0c595c10(uVar12,(uint)uStack_18f);
                func_0x0c595e98(uVar12,uStack_190);
              }
              else {
                if ((bVar2 & 7) == 1) {
                  func_0x0c595ae0(0,(float)(longlong)*(int *)(param_1 + 0x20),0,
                                  (float)(longlong)*(int *)(param_1 + 0x28),uVar12);
                }
                else {
                  func_0x0c595ae0((float)(longlong)*(int *)(param_1 + 0x1c),0,
                                  (float)(longlong)*(int *)(param_1 + 0x24),0,uVar12);
                }
                func_0x0c5974d8(uVar12,iVar18 + 0x6b,*(undefined1 *)(iVar18 + 0xbb));
                func_0x0c596088(uVar12,0);
              }
              func_0x0c596398(uVar12,uVar16);
              func_0x0c597280(uVar12);
              func_0x0c595e58(uVar16);
              if ((int)((uint)*(byte *)(iVar18 + 0x10) << 0x1e) < 0) goto LAB_0c8777f8;
              if ((*(byte *)(iVar18 + 0x6a) & 7) == 0) goto LAB_0c877800;
              if ((*(byte *)(iVar18 + 0x6a) & 7) == 1) {
                func_0x0c595ae0(0,(float)(longlong)*(int *)(param_1 + 0x20),0,
                                (float)(longlong)*(int *)(param_1 + 0x28),uVar13);
              }
              else {
                func_0x0c595ae0((float)(longlong)*(int *)(param_1 + 0x1c),0,
                                (float)(longlong)*(int *)(param_1 + 0x24),0,uVar13);
              }
              func_0x0c5974d8(uVar13,iVar18 + 0x19,*(undefined1 *)(iVar18 + 0x69));
              func_0x0c596088(uVar13,0);
LAB_0c877720:
              func_0x0c596398(uVar13,uVar15);
              func_0x0c597280(uVar13);
              func_0x0c595e58(uVar15);
            }
            if (2 < bStack_d4) {
              func_0x0c595c10(uVar14,(uint)uStack_d3);
              func_0x0c595e98(uVar14,bStack_d4);
              func_0x0c596398(uVar14,uVar17);
              func_0x0c597280(uVar14);
              func_0x0c595e58(uVar17);
              iVar18 = func_0x0c596278(iVar23,iVar18);
              if (iVar18 == 0) break;
              goto LAB_0c8772bc;
            }
          }
          iVar18 = func_0x0c596278(iVar23,iVar18);
        } while (iVar18 != 0);
      }
      func_0x0c596c58(uVar17);
      func_0x0c596c58(uVar15);
      func_0x0c596c58(uVar16);
      func_0x0c5967b8(uVar12);
      func_0x0c5967b8(uVar13);
      func_0x0c5967b8(uVar14);
      *piVar22 = iStack_29c;
      *(undefined4 *)(param_2 + 0x1c) = uStack_298;
      *(undefined4 *)(param_2 + 0x20) = uStack_294;
      *(undefined4 *)(param_2 + 0x24) = uStack_290;
      return;
    }
  }
  return;
}


