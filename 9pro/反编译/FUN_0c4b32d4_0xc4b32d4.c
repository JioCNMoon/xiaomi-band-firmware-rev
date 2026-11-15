//  @ 0xc4b32d4  (thumb)

undefined4 FUN_0c4b32d4(float *param_1,float *param_2)

{
  ushort uVar1;
  char *pcVar2;
  int iVar3;
  undefined4 uVar4;
  ushort *puVar5;
  float fVar6;
  byte bVar7;
  float fVar8;
  int iVar9;
  char cVar10;
  byte bVar11;
  uint uVar12;
  ushort *puVar13;
  undefined4 uVar14;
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
  
  puVar5 = puRam200ec1e8;
  if (((param_1 == (float *)0x0) || (param_2 == (float *)0x0)) || (puRam200ec1e8 == (ushort *)0x0))
  {
LAB_0c4b34bc:
    uVar4 = 0x65;
  }
  else {
    if (*(int *)(puRam200ec1e8 + 0x1fc) == 0 && *(int *)(puRam200ec1e8 + 0x1fe) == 0) {
      fVar8 = param_1[2];
      *(float *)(puRam200ec1e8 + 0x1fc) = param_1[1];
      *(float *)(puVar5 + 0x1fe) = fVar8;
    }
    if (*param_2 != 0.0) {
      func_0x0c4b4204(*param_2,param_2[1],param_2[2]);
      iVar3 = func_0x0c4b46b8();
      pcVar2 = pcRam200ec1e4;
      pcRam200ec1e4[1] = pcRam200ec1e4[1] - (char)iVar3;
      uVar12 = iVar3 + 1;
      if (uVar12 == 0) {
        pcRam200ec1e4[2] = '\0';
      }
      else {
        bVar16 = iVar3 == 1;
        if (bVar16) {
          uVar12 = (uint)(byte)pcRam200ec1e4[2];
          pcVar2 = pcRam200ec1e4;
        }
        cVar10 = (char)uVar12;
        if (bVar16) {
          cVar10 = cVar10 + '\x01';
        }
        if (bVar16) {
          pcVar2[2] = cVar10;
        }
      }
      iVar9 = (int)pcRam200ec1e4[1];
      if (*pcRam200ec1e4 == '\0') {
        if (iVar9 + 1 < 0 != SCARRY4(iVar9,1)) {
          pcRam200ec1e4[1] = '\0';
        }
        bVar11 = pcRam200ec1e4[2];
        bVar7 = bVar11;
        if (1 < bVar11) {
          bVar7 = 0;
        }
        if (1 < bVar11) {
          pcRam200ec1e4[1] = bVar7;
        }
        if (';' < pcRam200ec1e4[1]) {
          *pcRam200ec1e4 = '\x01';
          func_0x0c4b37e4();
          func_0x0c18b3e0(2,0x2c75e40c,0x2c7adcd3);
          pcRam200ec1e4[1] = '\0';
          FUN_0c4b31cc();
          return 0x67;
        }
      }
      else if (iVar9 < 2) {
        if (iVar9 + 4 < 0 != SCARRY4(iVar9,4)) {
          *pcRam200ec1e4 = '\0';
          pcRam200ec1e4[1] = '\0';
          func_0x0c18b3e0(2,0x2c75e40c,0x2c7adcda);
          FUN_0c4b3138(param_2[3],param_2[4]);
          FUN_0c4b31cc();
          return 0x68;
        }
      }
      else {
        pcRam200ec1e4[1] = '\0';
      }
      puVar5 = puRam200ec1e8;
      if (0 < iVar3) {
        *(char *)((int)puRam200ec1e8 + 0x3f1) = *(char *)((int)puRam200ec1e8 + 0x3f1) + '\x01';
      }
      puVar5[1] = puVar5[1] + 1;
      if (*(char *)((int)puRam200ec1e8 + 0x3f1) == '\x03') {
        *(undefined1 *)((int)puRam200ec1e8 + 0x3f1) = 0;
        fVar8 = param_2[3];
        fVar6 = param_2[4];
        goto LAB_0c4b33ce;
      }
    }
    if (*param_1 != 0.0) {
      fVar8 = (float)func_0x0c4b3810();
      if ((*puRam200ec1e8 < 0x96) && (*(char *)((int)puRam200ec1e8 + 0xf99) == '\0')) {
        *puRam200ec1e8 = *puRam200ec1e8 + 1;
      }
      else {
        *(undefined1 *)((int)puRam200ec1e8 + 0xf99) = 1;
        uVar22 = func_0x0c4b4794(*param_1,-fVar8);
        if (((int)uVar22 == 0) && (0x15c < *puRam200ec1e8)) {
          fVar8 = param_1[1];
          fVar6 = param_1[2];
LAB_0c4b33ce:
          FUN_0c4b3138(fVar8,fVar6);
          FUN_0c4b31cc();
          return 0x66;
        }
        uVar1 = *puRam200ec1e8;
        *puRam200ec1e8 = uVar1 + 1;
        iVar3 = func_0x0c4b3988(-fVar8,uVar1,(int)((ulonglong)uVar22 >> 0x20),param_1[1],param_1[2])
        ;
        if ((byte)puRam200ec1e8[0x1f8] < 0x47) {
          if ((iVar3 == 0) || ((byte)puRam200ec1e8[0x1f8] != 0x46)) {
            if (*puRam200ec1e8 < 5000) goto LAB_0c4b3410;
          }
          else {
            bVar11 = 0;
            puVar5 = puRam200ec1e8 + 0x1b1;
            do {
              puVar5 = puVar5 + 1;
              if (0x41f < (ushort)(*puVar5 - 0x177)) {
                bVar11 = bVar11 + 1;
              }
            } while (puVar5 != puRam200ec1e8 + 0x1f7);
            if (bVar11 < 0xe) {
              fVar8 = (float)func_0x0c4b4634(puRam200ec1e8 + 0x1b2,0x46);
              fVar6 = (float)func_0x0c4b4630(puRam200ec1e8 + 0x1b2,(char)puRam200ec1e8[0x1f8]);
              fVar17 = (float)func_0x0c4b45d8(puRam200ec1e8 + 0x1b2,(char)puRam200ec1e8[0x1f8]);
              fVar18 = (float)func_0x0c4b4688(puRam200ec1e8 + 0x1b2,(char)puRam200ec1e8[0x1f8]);
              fVar21 = (fVar8 - 1.0537277) / 0.24575385;
              fVar20 = (fVar6 - 1.6760578) / 0.58426064;
              fVar6 = (fVar17 - 207.45358) / 132.54572;
              fVar17 = (fVar18 - 0.23475032) / 0.15535598;
              iVar3 = 0;
              fVar8 = 0.0;
              iVar9 = 0x2c7adeec;
              pfVar15 = (float *)0x2c7add30;
              fStack_48 = fVar21;
              fStack_44 = fVar20;
              fStack_40 = fVar6;
              fStack_3c = fVar17;
              do {
                fVar18 = (float)func_0x0c4b43cc(&fStack_48,iVar9,4);
                puVar5 = puRam200ec1e8;
                fVar19 = *pfVar15;
                pfVar15 = pfVar15 + 1;
                iVar3 = iVar3 + 1;
                fVar8 = fVar8 + fVar18 * fVar19;
                iVar9 = iVar9 + 0x10;
              } while (iVar3 != 0x6f);
              fVar8 = fVar8 - 1.0153815;
              if (fVar8 == 0.0 || fVar8 < 0.0 != NAN(fVar8)) {
                fVar6 = param_1[1];
                cVar10 = *(char *)((int)puRam200ec1e8 + 0x401) + '\x01';
                fVar8 = param_1[2];
                uVar4 = *(undefined4 *)(puRam200ec1e8 + 0x1fc);
                uVar14 = *(undefined4 *)(puRam200ec1e8 + 0x1fe);
                *(float *)(puRam200ec1e8 + 0x20d) = fVar6;
                *(float *)(puVar5 + 0x20f) = fVar8;
                *(undefined4 *)(puVar5 + 0x209) = uVar4;
                *(undefined4 *)(puVar5 + 0x20b) = uVar14;
                *(char *)((int)puVar5 + 0x401) = cVar10;
                if (cVar10 == '\x01') {
                  func_0x0c18b3e0(2,0x2c75e40c,0x2c7add1a,puVar5,uVar4,uVar14,fVar6,fVar8);
                  *(undefined1 *)((int)puRam200ec1e8 + 0x401) = 0;
                }
                FUN_0c4b3138(param_1[1],param_1[2]);
              }
              else {
                uVar1 = puRam200ec1e8[0x1f8];
                uVar22 = func_0x0c486028(fVar17);
                uVar23 = func_0x0c486028(fVar6);
                uVar24 = func_0x0c486028(fVar20);
                uVar25 = func_0x0c486028(fVar21);
                func_0x0c18b3e0(2,0x2c75e40c,0x2c7adcf1,(char)uVar1,uVar25,uVar24,uVar23,uVar22);
                func_0x0c18b3e0(2,0x2c75e40c,0x2c7add08,*(undefined4 *)(puRam200ec1e8 + 0x1fe),
                                *(undefined4 *)(puRam200ec1e8 + 0x1fc),
                                *(undefined4 *)(puRam200ec1e8 + 0x1fe),param_1[1],param_1[2]);
                puVar5 = puRam200ec1e8;
                bVar11 = (byte)puRam200ec1e8[0x200];
                if (bVar11 == 0) {
                  fVar8 = param_1[1];
                  *(float *)(puRam200ec1e8 + 0x207) = param_1[2];
                  *(float *)(puVar5 + 0x205) = fVar8;
                  *(undefined4 *)(puVar5 + 0x201) = *(undefined4 *)(puVar5 + 0x1fc);
                  *(undefined4 *)(puVar5 + 0x203) = *(undefined4 *)(puVar5 + 0x1fe);
                  *(undefined1 *)(puVar5 + 0x200) = 1;
                }
                else {
                  uVar12 = *(uint *)(puRam200ec1e8 + 0x205);
                  iVar3 = *(int *)(puRam200ec1e8 + 0x207);
                  fVar8 = (float)func_0x0c4868f8(*(uint *)(puRam200ec1e8 + 0x1fc) - uVar12,
                                                 (*(int *)(puRam200ec1e8 + 0x1fe) - iVar3) -
                                                 (uint)(*(uint *)(puRam200ec1e8 + 0x1fc) < uVar12));
                  if (fVar8 == 2e+07 || fVar8 < 2e+07 != NAN(fVar8)) {
                    fVar8 = param_1[2];
                    *(float *)(puVar5 + 0x205) = param_1[1];
                    *(float *)(puVar5 + 0x207) = fVar8;
                    *(byte *)(puVar5 + 0x200) = bVar11 + 1;
                  }
                  else {
                    if (9 < bVar11) {
                      fVar8 = (float)func_0x0c4868f8(uVar12,iVar3);
                      func_0x0c486ad4(fVar8 + 6.1e+07);
                      FUN_0c4b3138();
                    }
                    puVar13 = puRam200ec1e8;
                    uVar12 = *(uint *)(puRam200ec1e8 + 0x1fc);
                    puVar5 = puRam200ec1e8 + 0x1fe;
                    if ((byte)puRam200ec1e8[0x200] < 5) {
                      *(uint *)(puRam200ec1e8 + 0x201) = uVar12;
                      *(int *)(puVar13 + 0x203) = *(int *)puVar5;
                      fVar8 = param_1[1];
                      *(float *)(puVar13 + 0x207) = param_1[2];
                      cVar10 = '\x01';
                      *(float *)(puVar13 + 0x205) = fVar8;
                    }
                    else {
                      fVar8 = (float)func_0x0c4868f8(uVar12 - *(uint *)(puRam200ec1e8 + 0x205),
                                                     (*(int *)puVar5 -
                                                     *(int *)(puRam200ec1e8 + 0x207)) -
                                                     (uint)(uVar12 < *(uint *)(puRam200ec1e8 + 0x205
                                                                              )));
                      if (fVar8 != 3e+08 && fVar8 < 3e+08 == NAN(fVar8)) {
                        FUN_0c4b3138(param_1[1],param_1[2]);
                      }
                      puVar13 = puRam200ec1e8;
                      fVar8 = param_1[1];
                      *(float *)(puRam200ec1e8 + 0x207) = param_1[2];
                      *(float *)(puVar13 + 0x205) = fVar8;
                      cVar10 = (char)puVar13[0x200] + '\x01';
                    }
                    *(char *)(puVar13 + 0x200) = cVar10;
                  }
                }
              }
              goto LAB_0c4b347e;
            }
          }
          FUN_0c4b31cc();
          goto LAB_0c4b34bc;
        }
        func_0x0c18b3e0(2,0x2c75e40c,0x2c7adce2);
LAB_0c4b347e:
        FUN_0c4b31cc();
      }
    }
LAB_0c4b3410:
    uVar4 = 100;
  }
  return uVar4;
}


