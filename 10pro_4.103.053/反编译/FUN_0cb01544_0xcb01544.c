// FUN_0cb01544 @ 0xcb01544  (thumb)

undefined4 FUN_0cb01544(float *param_1,float *param_2)

{
  ushort uVar1;
  char *pcVar2;
  undefined4 uVar3;
  int iVar4;
  ushort *puVar5;
  float fVar6;
  undefined4 uVar7;
  byte bVar8;
  float fVar9;
  int iVar10;
  char cVar11;
  byte bVar12;
  uint uVar13;
  ushort *puVar14;
  float *pfVar15;
  bool bVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  float fVar21;
  undefined8 uVar22;
  undefined8 uVar23;
  undefined8 uVar24;
  undefined8 uVar25;
  float fStack_48;
  float fStack_44;
  float fStack_40;
  float fStack_3c;
  
  puVar5 = puRam201406f8;
  if (((param_1 == (float *)0x0) || (param_2 == (float *)0x0)) || (puRam201406f8 == (ushort *)0x0))
  {
LAB_0cb01556:
    uVar3 = 0x65;
  }
  else {
    if (*(int *)(puRam201406f8 + 0x1fc) == 0 && *(int *)(puRam201406f8 + 0x1fe) == 0) {
      fVar9 = param_1[2];
      *(float *)(puRam201406f8 + 0x1fc) = param_1[1];
      *(float *)(puVar5 + 0x1fe) = fVar9;
    }
    if (*param_2 != 0.0) {
      FUN_0cb024ec(*param_2,param_2[1],param_2[2]);
      iVar4 = FUN_0cb029b4();
      pcVar2 = pcRam201406f4;
      pcRam201406f4[1] = pcRam201406f4[1] - (char)iVar4;
      uVar13 = iVar4 + 1;
      if (uVar13 == 0) {
        pcRam201406f4[2] = '\0';
      }
      else {
        bVar16 = iVar4 == 1;
        if (bVar16) {
          uVar13 = (uint)(byte)pcRam201406f4[2];
          pcVar2 = pcRam201406f4;
        }
        cVar11 = (char)uVar13;
        if (bVar16) {
          cVar11 = cVar11 + '\x01';
        }
        if (bVar16) {
          pcVar2[2] = cVar11;
        }
      }
      iVar10 = (int)pcRam201406f4[1];
      if (*pcRam201406f4 == '\0') {
        if (iVar10 + 1 < 0 != SCARRY4(iVar10,1)) {
          pcRam201406f4[1] = '\0';
        }
        bVar12 = pcRam201406f4[2];
        bVar8 = bVar12;
        if (1 < bVar12) {
          bVar8 = 0;
        }
        if (1 < bVar12) {
          pcRam201406f4[1] = bVar8;
        }
        if (';' < pcRam201406f4[1]) {
          *pcRam201406f4 = '\x01';
          FUN_0cb01b0c();
          FUN_0c561638(2,0x2ce1afbf,0x2ce1afe6);
          pcRam201406f4[1] = '\0';
          FUN_0cb013a8();
          return 0x67;
        }
      }
      else if (iVar10 < 2) {
        if (iVar10 + 4 < 0 != SCARRY4(iVar10,4)) {
          *pcRam201406f4 = '\0';
          pcRam201406f4[1] = '\0';
          FUN_0c561638(2,0x2ce1afbf,0x2ce1afed);
          FUN_0cb01400(param_2[3],param_2[4]);
          FUN_0cb013a8();
          return 0x68;
        }
      }
      else {
        pcRam201406f4[1] = '\0';
      }
      puVar5 = puRam201406f8;
      if (0 < iVar4) {
        *(char *)((int)puRam201406f8 + 0x3f1) = *(char *)((int)puRam201406f8 + 0x3f1) + '\x01';
      }
      puVar5[1] = puVar5[1] + 1;
      if (*(char *)((int)puRam201406f8 + 0x3f1) == '\x03') {
        *(undefined1 *)((int)puRam201406f8 + 0x3f1) = 0;
        fVar9 = param_2[3];
        fVar6 = param_2[4];
        goto LAB_0cb01638;
      }
    }
    if (*param_1 != 0.0) {
      fVar9 = *param_1 - *(float *)(puRam201406f8 + 0x7e4);
      *param_1 = fVar9;
      if (((*(float *)(puRam201406f8 + 0x7e6) != 0.0) ||
          (*(int *)(puRam201406f8 + 0x7e8) != 0 || *(int *)(puRam201406f8 + 0x7ea) != 0)) &&
         ((fVar9 = fVar9 - *(float *)(puRam201406f8 + 0x7e6),
          fVar9 != 120000.0 && fVar9 < 120000.0 == NAN(fVar9) ||
          ((int)((uint)(fVar9 < -120000.0) << 0x1f) < 0)))) {
        FUN_0ca9d35c(*(undefined4 *)(puRam201406f8 + 0x7e4));
        FUN_0ca9d35c(fVar9);
        FUN_0c561638(2,0x2ce1afbf,0x2ce1aff5);
        *param_1 = *param_1 - fVar9;
        *(float *)(puRam201406f8 + 0x7e4) = *(float *)(puRam201406f8 + 0x7e4) + fVar9;
      }
      puVar5 = puRam201406f8;
      *(float *)(puRam201406f8 + 0x7e6) = *param_1;
      fVar9 = param_1[2];
      *(float *)(puVar5 + 0x7e8) = param_1[1];
      *(float *)(puVar5 + 0x7ea) = fVar9;
      fVar9 = (float)FUN_0cb01b38(*param_1);
      if ((*puRam201406f8 < 0x96) && (*(char *)((int)puRam201406f8 + 0xf99) == '\0')) {
        *puRam201406f8 = *puRam201406f8 + 1;
      }
      else {
        *(undefined1 *)((int)puRam201406f8 + 0xf99) = 1;
        uVar22 = FUN_0cb02a90(*param_1,-fVar9);
        if (((int)uVar22 == 0) && (0x15c < *puRam201406f8)) {
          fVar9 = param_1[1];
          fVar6 = param_1[2];
LAB_0cb01638:
          FUN_0cb01400(fVar9,fVar6);
          FUN_0cb013a8();
          return 0x66;
        }
        uVar1 = *puRam201406f8;
        *puRam201406f8 = uVar1 + 1;
        iVar4 = FUN_0cb01cb0(-fVar9,uVar1,(int)((ulonglong)uVar22 >> 0x20),param_1[1],param_1[2]);
        if ((byte)puRam201406f8[0x1f8] < 0x47) {
          if ((iVar4 == 0) || ((byte)puRam201406f8[0x1f8] != 0x46)) {
            if (*puRam201406f8 < 5000) goto LAB_0cb0174a;
          }
          else {
            bVar12 = 0;
            puVar5 = puRam201406f8 + 0x1b1;
            do {
              puVar5 = puVar5 + 1;
              if (0x41f < (ushort)(*puVar5 - 0x177)) {
                bVar12 = bVar12 + 1;
              }
            } while (puVar5 != puRam201406f8 + 0x1f7);
            if (bVar12 < 0xe) {
              fVar9 = (float)FUN_0cb02934(puRam201406f8 + 0x1b2,0x46);
              fVar6 = (float)FUN_0cb02930(puRam201406f8 + 0x1b2,(char)puRam201406f8[0x1f8]);
              fVar17 = (float)FUN_0cb028dc(puRam201406f8 + 0x1b2,(char)puRam201406f8[0x1f8]);
              fVar18 = (float)FUN_0cb02984(puRam201406f8 + 0x1b2,(char)puRam201406f8[0x1f8]);
              fVar21 = (fVar9 - 1.0537277) / 0.24575385;
              fVar20 = (fVar6 - 1.6760578) / 0.58426064;
              fVar6 = (fVar17 - 207.45358) / 132.54572;
              fVar17 = (fVar18 - 0.23475032) / 0.15535598;
              iVar4 = 0;
              fVar9 = 0.0;
              iVar10 = 0x2ce6e754;
              pfVar15 = (float *)0x2ce6e598;
              fStack_48 = fVar21;
              fStack_44 = fVar20;
              fStack_40 = fVar6;
              fStack_3c = fVar17;
              do {
                fVar18 = (float)FUN_0cb026b4(&fStack_48,iVar10,4);
                puVar5 = puRam201406f8;
                fVar19 = *pfVar15;
                pfVar15 = pfVar15 + 1;
                iVar4 = iVar4 + 1;
                fVar9 = fVar9 + fVar18 * fVar19;
                iVar10 = iVar10 + 0x10;
              } while (iVar4 != 0x6f);
              fVar9 = fVar9 - 1.0153815;
              if (fVar9 == 0.0 || fVar9 < 0.0 != NAN(fVar9)) {
                uVar3 = *(undefined4 *)(puRam201406f8 + 0x1fc);
                uVar7 = *(undefined4 *)(puRam201406f8 + 0x1fe);
                fVar6 = param_1[1];
                cVar11 = *(char *)((int)puRam201406f8 + 0x401) + '\x01';
                fVar9 = param_1[2];
                *(float *)(puRam201406f8 + 0x20d) = fVar6;
                *(float *)(puVar5 + 0x20f) = fVar9;
                *(undefined4 *)(puVar5 + 0x209) = uVar3;
                *(undefined4 *)(puVar5 + 0x20b) = uVar7;
                *(char *)((int)puVar5 + 0x401) = cVar11;
                if (cVar11 == '\x01') {
                  FUN_0c561638(2,0x2ce1afbf,0x2ce1b03e,puVar5,uVar3,uVar7,fVar6,fVar9);
                  *(undefined1 *)((int)puRam201406f8 + 0x401) = 0;
                }
                FUN_0cb01400(param_1[1],param_1[2]);
              }
              else {
                uVar1 = puRam201406f8[0x1f8];
                uVar22 = FUN_0ca9d35c(fVar17);
                uVar23 = FUN_0ca9d35c(fVar6);
                uVar24 = FUN_0ca9d35c(fVar20);
                uVar25 = FUN_0ca9d35c(fVar21);
                FUN_0c561638(2,0x2ce1afbf,0x2ce1b015,(char)uVar1,uVar25,uVar24,uVar23,uVar22);
                FUN_0c561638(2,0x2ce1afbf,0x2ce1b02c,*(undefined4 *)(puRam201406f8 + 0x1fe),
                             *(undefined4 *)(puRam201406f8 + 0x1fc),
                             *(undefined4 *)(puRam201406f8 + 0x1fe),param_1[1],param_1[2]);
                puVar5 = puRam201406f8;
                bVar12 = (byte)puRam201406f8[0x200];
                if (bVar12 == 0) {
                  fVar9 = param_1[1];
                  *(float *)(puRam201406f8 + 0x207) = param_1[2];
                  *(float *)(puVar5 + 0x205) = fVar9;
                  *(undefined4 *)(puVar5 + 0x201) = *(undefined4 *)(puVar5 + 0x1fc);
                  *(undefined4 *)(puVar5 + 0x203) = *(undefined4 *)(puVar5 + 0x1fe);
                  *(undefined1 *)(puVar5 + 0x200) = 1;
                }
                else {
                  uVar13 = *(uint *)(puRam201406f8 + 0x205);
                  iVar4 = *(int *)(puRam201406f8 + 0x207);
                  fVar9 = (float)FUN_0ca9dc2c(*(uint *)(puRam201406f8 + 0x1fc) - uVar13,
                                              (*(int *)(puRam201406f8 + 0x1fe) - iVar4) -
                                              (uint)(*(uint *)(puRam201406f8 + 0x1fc) < uVar13));
                  if (fVar9 == 2e+07 || fVar9 < 2e+07 != NAN(fVar9)) {
                    fVar9 = param_1[2];
                    *(float *)(puVar5 + 0x205) = param_1[1];
                    *(float *)(puVar5 + 0x207) = fVar9;
                    *(byte *)(puVar5 + 0x200) = bVar12 + 1;
                  }
                  else {
                    if (9 < bVar12) {
                      fVar9 = (float)FUN_0ca9dc2c(uVar13,iVar4);
                      FUN_0ca9de44(fVar9 + 6.1e+07);
                      FUN_0cb01400();
                    }
                    puVar14 = puRam201406f8;
                    uVar13 = *(uint *)(puRam201406f8 + 0x1fc);
                    puVar5 = puRam201406f8 + 0x1fe;
                    if ((byte)puRam201406f8[0x200] < 5) {
                      *(uint *)(puRam201406f8 + 0x201) = uVar13;
                      *(int *)(puVar14 + 0x203) = *(int *)puVar5;
                      fVar9 = param_1[1];
                      *(float *)(puVar14 + 0x207) = param_1[2];
                      cVar11 = '\x01';
                      *(float *)(puVar14 + 0x205) = fVar9;
                    }
                    else {
                      fVar9 = (float)FUN_0ca9dc2c(uVar13 - *(uint *)(puRam201406f8 + 0x205),
                                                  (*(int *)puVar5 - *(int *)(puRam201406f8 + 0x207))
                                                  - (uint)(uVar13 < *(uint *)(puRam201406f8 + 0x205)
                                                          ));
                      if (fVar9 != 3e+08 && fVar9 < 3e+08 == NAN(fVar9)) {
                        FUN_0cb01400(param_1[1],param_1[2]);
                      }
                      puVar14 = puRam201406f8;
                      fVar9 = param_1[1];
                      *(float *)(puRam201406f8 + 0x207) = param_1[2];
                      *(float *)(puVar14 + 0x205) = fVar9;
                      cVar11 = (char)puVar14[0x200] + '\x01';
                    }
                    *(char *)(puVar14 + 0x200) = cVar11;
                  }
                }
              }
              goto LAB_0cb0179c;
            }
          }
          FUN_0cb013a8();
          goto LAB_0cb01556;
        }
        FUN_0c561638(2,0x2ce1afbf,0x2ce1b006);
LAB_0cb0179c:
        FUN_0cb013a8();
      }
    }
LAB_0cb0174a:
    uVar3 = 100;
  }
  return uVar3;
}


