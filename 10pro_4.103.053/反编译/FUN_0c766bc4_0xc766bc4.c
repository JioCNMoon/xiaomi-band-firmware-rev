// FUN_0c766bc4 @ 0xc766bc4  (thumb)

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Instruction at (ram,0x0ca56ea8) overlaps instruction at (ram,0x0ca56ea6)
    */
/* WARNING: Removing unreachable block (ram,0x0c7664ec) */

uint * FUN_0c766bc4(uint *param_1)

{
  byte *pbVar1;
  short sVar2;
  undefined2 uVar3;
  byte bVar4;
  uint *puVar5;
  undefined4 uVar6;
  int iVar7;
  uint *puVar8;
  uint *puVar9;
  uint uVar10;
  uint uVar11;
  ushort uVar12;
  uint *puVar13;
  uint uVar14;
  uint *puVar15;
  undefined4 unaff_r4;
  char *pcVar16;
  undefined4 unaff_r5;
  undefined4 uVar17;
  undefined4 uVar18;
  uint *unaff_r6;
  int iVar19;
  int iVar20;
  uint uVar21;
  uint uVar22;
  uint *puVar23;
  char cVar24;
  char cVar25;
  bool bVar26;
  undefined8 uVar27;
  uint uStack_38;
  undefined4 uStack_34;
  int iStack_30;
  uint uStack_2c;
  uint uStack_28;
  
  if ((char)*param_1 != '\0') {
    return param_1;
  }
  pcVar16 = (char *)param_1[0x45];
  if (*pcVar16 != '\x17') {
    puVar8 = (uint *)FUN_0ca4ef40(3,0,0x2cc44740,0x2cc8b690,0x2cddbe98);
    return puVar8;
  }
  if (pcVar16[1] == '\x03') {
    uVar22 = (uint)(ushort)puRam2010e020[0x1c];
    uVar11 = (uint)*(ushort *)(pcVar16 + 0x10);
    FUN_0ca4ef40(6,0,0x2cc8ba94,0x2cc8b690,0x2cddbe98,uVar11,uVar22);
    if (*(ushort *)(pcVar16 + 0x10) == 0) {
      FUN_0ca4ef40(3,0,0x2cc8bac8,0x2cc8b690,0x2cddbe98,uVar11,uVar22);
      FUN_0ca57f88(puRam2010e020[0x1d]);
      puVar8 = puRam2010e020;
      *(undefined2 *)(puRam2010e020 + 0x1c) = 0;
      *(undefined1 *)((int)puVar8 + 0x6e) = 1;
      *(undefined2 *)(puVar8 + 0x1b) = 0xff;
      *(undefined2 *)(puVar8 + 0x1e) = 0x100;
      puVar8[0x1d] = 0;
      return (uint *)0xff;
    }
    uVar21 = ps_record_2(1,(uint)*(ushort *)(pcVar16 + 0x10) * 0x188);
    if (uVar21 == 0) {
      puVar8 = (uint *)FUN_0ca4ef40(3,0,0x2cc8baf8,0x2cc8b690,0x2cddbe98,uVar11,uVar22);
      return puVar8;
    }
    uVar11 = (uint)(ushort)puRam2010e020[0x1c];
    FUN_0ca4ef40(6,0,0x2cc8bb10,0x2cc8b690,0x2cddbe98,uVar11,uVar22);
    puVar8 = puRam2010e020;
    if ((short)puRam2010e020[0x1c] != 0) {
      uVar11 = (uint)*(byte *)((int)puRam2010e020 + 0x6d) * 0x188 + puRam2010e020[0x1d] + 1;
      FUN_0ca4ef40(6,0,0x2cc8bb34,0x2cc8b690,0x2cddbe98,uVar11,uVar22);
      if (*(short *)(pcVar16 + 0x10) != 0) {
        uVar14 = 0;
        uStack_2c = uVar21;
        do {
          iVar20 = *(int *)(pcVar16 + 0x14) + uVar14 * 0x2c;
          uVar11 = *(uint *)(iVar20 + 4);
          FUN_0ca4ef40(6,0,0x2cc8bb74,0x2cc8b690,0x2cddbe98,uVar11);
          uVar17 = *(undefined4 *)(iVar20 + 4);
          bVar4 = *(byte *)((int)puRam2010e020 + 0x6d);
          uVar21 = puRam2010e020[0x1d];
          uVar6 = func_0x0c5975d8(uVar17);
          iVar20 = FUN_0ca4eea8(uVar17,(uint)bVar4 * 0x188 + uVar21 + 1,uVar6);
          uVar21 = uStack_2c;
          if (iVar20 == 0) goto LAB_0c767236;
          uVar14 = uVar14 + 1 & 0xff;
        } while (uVar14 < *(ushort *)(pcVar16 + 0x10));
      }
      FUN_0ca4ef40(6,0,0x2cc8bb50,0x2cc8b690,0x2cddbe98,uVar11);
      FUN_0c767a38(2,0);
LAB_0c767236:
      FUN_0ca57f88(puRam2010e020[0x1d]);
      puVar8 = puRam2010e020;
      puRam2010e020[0x1d] = 0;
    }
    uVar3 = *(undefined2 *)(pcVar16 + 0x10);
    puVar8[0x1d] = uVar21;
    *(undefined2 *)(puVar8 + 0x1c) = uVar3;
    if (*(short *)(pcVar16 + 0x10) != 0) {
      uVar21 = 0;
      uStack_2c = 0;
      do {
        cVar24 = *(char *)(*(int *)(pcVar16 + 0x14) + uVar21 * 0x2c);
        iVar20 = *(int *)(pcVar16 + 0x14) + uVar21 * 0x2c;
        if ((cVar24 == '\x04') || (cVar24 == '\x02')) {
          FUN_0ca4ef40(6,0,0x2cc8ba1c,0x2cc8b690,0x2cddbe98,uVar11,uVar22);
          if ((short)puRam2010e020[0x1c] != 0) {
            uVar12 = (short)puRam2010e020[0x1c] - 1;
            uVar11 = (uint)uVar12;
            *(ushort *)(puRam2010e020 + 0x1c) = uVar12;
            FUN_0ca4ef40(6,0,0x2cc8bb9c,0x2cc8b690,0x2cddbe98,uVar11);
          }
        }
        else {
          iVar19 = uStack_2c * 0x188;
          *(char *)(puRam2010e020[0x1d] + iVar19) = cVar24;
          if (*(int *)(iVar20 + 8) != 0) {
            FUN_0ca4ecfc(puRam2010e020[0x1d] + iVar19 + 0x41,*(int *)(iVar20 + 8),0x40);
          }
          if (*(int *)(iVar20 + 4) != 0) {
            FUN_0ca4ecfc(puRam2010e020[0x1d] + iVar19 + 1,*(int *)(iVar20 + 4),0x40);
          }
          iVar7 = puRam2010e020[0x1d] + iVar19;
          uStack_38 = iVar7 + 0x41;
          iVar7 = iVar7 + 1;
          uVar22 = (uint)*(byte *)(puRam2010e020[0x1d] + iVar19);
          uVar11 = uVar21;
          FUN_0ca4ef40(6,0,0x2cc8bbc0,0x2cc8b690,0x2cddbe98,uVar21,uVar22,iVar7);
          sVar2 = *(short *)(iVar20 + 0xc);
          if (sVar2 == 4) {
            uVar14 = puRam2010e020[0x1d];
            iVar7 = iVar20 + 0x10;
            if (*(int *)(iVar20 + 0x28) != 0) {
              iStack_30 = iVar20 + 0x10;
              FUN_0c766b0c();
              iVar7 = iStack_30;
            }
            FUN_0c76696c(*(undefined4 *)(iVar20 + 4),iVar7,iVar19 + uVar14 + 0x82);
          }
          else if (sVar2 == 5) {
            uVar14 = puRam2010e020[0x1d];
            *(undefined1 *)(uVar14 + iVar19 + 0x82) = *(undefined1 *)(iVar20 + 0x10);
            if (*(char *)(iVar20 + 0x11) != '\0') {
              FUN_0ca4ecfc(uVar14 + iVar19 + 0x83,*(undefined4 *)(iVar20 + 0x14),0x40);
            }
          }
          else if (sVar2 == 6) {
            iVar19 = iVar19 + puRam2010e020[0x1d];
            uVar22 = (uint)*(byte *)(iVar20 + 0x10);
            FUN_0ca4ef40(6,0,0x2cc8b980,0x2cc8b690,0x2cddbe38,*(undefined1 *)(iVar19 + 0x82),uVar22,
                         iVar7);
            *(undefined1 *)(iVar19 + 0x83) = *(undefined1 *)(iVar20 + 0x11);
            *(undefined1 *)(iVar19 + 0x82) = *(undefined1 *)(iVar20 + 0x10);
            uVar11 = *(uint *)(iVar20 + 4);
            FUN_0ca4ef40(6,0,0x2cc8bc20,0x2cc8b690,0x2cddbe98,uVar11);
            FUN_0c767a38(1,*(undefined4 *)(iVar20 + 4));
          }
          else {
            FUN_0ca4ef40(3,0,0x2cc8b9d4,0x2cc8b690,0x2cddbe98,uVar11,uVar22,iVar7);
          }
          uStack_2c = uStack_2c + 1 & 0xff;
        }
        uVar21 = uVar21 + 1 & 0xff;
      } while (uVar21 < *(ushort *)(pcVar16 + 0x10));
    }
  }
  else {
    if (pcVar16[1] != '\x04') {
      puVar8 = (uint *)FUN_0ca4ef40(3,0,0x2cc8bc54,0x2cc8b690,0x2cddbe98);
      return puVar8;
    }
    if ((short)puRam2010e020[0x1c] != 0) {
      uVar11 = 0;
      uStack_2c = 0;
      do {
        iVar19 = uVar11 * 0x188;
        uVar17 = *(undefined4 *)(pcVar16 + 0x14);
        iVar20 = puRam2010e020[0x1d] + iVar19 + 1;
        uVar6 = func_0x0c5975d8(iVar20);
        iVar20 = FUN_0ca4eea8(iVar20,uVar17,uVar6);
        uVar22 = uStack_2c;
        if (iVar20 == 0) {
          uStack_38 = (uint)(byte)pcVar16[0x10];
          uVar6 = *(undefined4 *)(pcVar16 + 0x18);
          uVar14 = *(uint *)(pcVar16 + 0x14);
          FUN_0ca4ef40(6,0,0x2cc8b938,0x2cc8b690,0x2cddbe98,uVar11,uVar14,uVar6);
          uVar10 = *(uint *)(pcVar16 + 0x18);
          uVar21 = puRam2010e020[0x1d] + iVar19;
          iVar20 = 0;
          if (uVar10 == 0) {
            sVar2 = *(short *)(pcVar16 + 0x1c);
            if (sVar2 == 5) {
              uVar22 = uVar14;
              if (pcVar16[0x21] == '\0') goto LAB_0c7672b4;
LAB_0c7672f2:
              uVar18 = *(undefined4 *)(pcVar16 + 0x24);
              uVar17 = func_0x0c5975d8(uVar21 + 0x83);
              iVar7 = FUN_0ca4eea8(uVar18,uVar21 + 0x83,uVar17);
              if (iVar7 != 0) {
                iVar20 = 5;
              }
              goto LAB_0c766d46;
            }
            if (sVar2 == 6) {
              uVar22 = (uint)(byte)pcVar16[0x20];
              iVar20 = 0;
              if (*(byte *)(uVar21 + 0x82) != uVar22) {
                iVar20 = 5;
              }
              goto LAB_0c766d78;
            }
            if (sVar2 != 4) goto LAB_0c76713e;
          }
          else {
            uStack_2c = uVar10;
            uVar17 = func_0x0c5975d8(uVar10);
            iVar7 = FUN_0ca4eea8(uVar21 + 0x41,uStack_2c,uVar17);
            if (iVar7 != 0) {
              iVar20 = 1;
              goto LAB_0c766d46;
            }
            sVar2 = *(short *)(pcVar16 + 0x1c);
            if (sVar2 == 5) {
              if (pcVar16[0x21] != '\0') goto LAB_0c7672f2;
              iVar7 = *(int *)(pcVar16 + 0x18);
              uVar21 = puRam2010e020[0x1d];
              uVar22 = uVar14;
              if (iVar7 == 0) goto LAB_0c7672b4;
              goto LAB_0c766d4e;
            }
            if (sVar2 == 6) {
              pbVar1 = (byte *)(uVar21 + 0x82);
              iVar7 = *(int *)(pcVar16 + 0x18);
              uVar22 = (uint)(byte)pcVar16[0x20];
              uVar21 = puRam2010e020[0x1d] + iVar19;
              if (*pbVar1 != uVar22) {
                iVar20 = 5;
              }
              if (iVar7 != 0) goto LAB_0c766d50;
              goto LAB_0c766d78;
            }
            if (sVar2 != 4) goto LAB_0c766d46;
          }
          iVar20 = *(int *)(pcVar16 + 0x38);
          if ((iVar20 == 0) || ((short)puRam2010e020[0x1c] == 0)) goto LAB_0c766cf6;
          goto LAB_0c766cb6;
        }
        uVar11 = uVar11 + 1 & 0xff;
      } while (uVar11 < (ushort)puRam2010e020[0x1c]);
    }
    uVar11 = (uint)(byte)pcVar16[0x10];
    uVar17 = *(undefined4 *)(pcVar16 + 0x18);
    uVar6 = *(undefined4 *)(pcVar16 + 0x14);
    FUN_0ca4ef40(6,0,0x2cc8b8f8,0x2cc8b690,0x2cddbe98,uVar6,uVar17,uVar11);
    puVar8 = puRam2010e020;
    if ((pcVar16[0x10] == '\x04') || (pcVar16[0x10] == '\x02')) {
      puVar8 = (uint *)FUN_0ca4ef40(6,0,0x2cc8ba1c,0x2cc8b690,0x2cddbe98,uVar6,uVar17,uVar11);
      return puVar8;
    }
    uVar22 = (uint)(byte)(short)puRam2010e020[0x1c];
    if ((short)puRam2010e020[0x1c] == 0) {
      uVar21 = ps_record_2(1);
      puVar8[0x1d] = uVar21;
    }
    else {
      uVar21 = norflash_calib_magic_word_valid_3(puRam2010e020[0x1d],uVar22 * 0x188 + 0x188);
      puVar9 = puRam2010e020;
      puVar8[0x1d] = uVar21;
      uVar21 = puVar9[0x1d];
    }
    if (uVar21 == 0) {
      FUN_0ca4ef40(3,0,0x2cc8ba40,0x2cc8b690,0x2cddbe7c,uVar6,uVar17,uVar11);
    }
    else {
      iVar20 = uVar22 * 0x188;
      func_0x0c596e18(uVar21 + iVar20,0);
      *(char *)(puRam2010e020[0x1d] + iVar20) = pcVar16[0x10];
      if (*(int *)(pcVar16 + 0x14) != 0) {
        FUN_0ca4ecfc(puRam2010e020[0x1d] + iVar20 + 1,*(int *)(pcVar16 + 0x14),0x40);
      }
      if (*(int *)(pcVar16 + 0x18) != 0) {
        FUN_0ca4ecfc(puRam2010e020[0x1d] + iVar20 + 0x41,*(int *)(pcVar16 + 0x18),0x40);
      }
      puVar8 = puRam2010e020;
      sVar2 = *(short *)(pcVar16 + 0x1c);
      if (sVar2 == 4) {
        uVar11 = puRam2010e020[0x1d];
        if (*(int *)(pcVar16 + 0x38) != 0) {
          FUN_0ca4ef40(6,0,0x2cc8ba64,0x2cc8b690,0x2cddbe7c,*(int *)(pcVar16 + 0x38));
          FUN_0c766b0c(*(undefined4 *)(pcVar16 + 0x38));
        }
        FUN_0c76696c(*(undefined4 *)(pcVar16 + 0x14),pcVar16 + 0x20,iVar20 + uVar11 + 0x82);
        puVar8 = puRam2010e020;
      }
      else if (sVar2 == 5) {
        uVar11 = puRam2010e020[0x1d];
        *(char *)(uVar11 + iVar20 + 0x82) = pcVar16[0x20];
        if (pcVar16[0x21] != '\0') {
          FUN_0ca4ecfc(uVar11 + iVar20 + 0x83,*(undefined4 *)(pcVar16 + 0x24),0x40);
          puVar8 = puRam2010e020;
        }
      }
      else if (sVar2 == 6) {
        iVar20 = iVar20 + puRam2010e020[0x1d];
        FUN_0ca4ef40(6,0,0x2cc8b980,0x2cc8b690,0x2cddbe38,*(undefined1 *)(iVar20 + 0x82),
                     pcVar16[0x20]);
        puVar8 = puRam2010e020;
        *(char *)(iVar20 + 0x83) = pcVar16[0x21];
        *(char *)(iVar20 + 0x82) = pcVar16[0x20];
      }
      else {
        FUN_0ca4ef40(3,0,0x2cc8b9d4,0x2cc8b690,0x2cddbe7c);
        puVar8 = puRam2010e020;
      }
      *(short *)(puVar8 + 0x1c) = (short)puVar8[0x1c] + 1;
    }
  }
  iVar20 = 0;
  goto FUN_0c7664e4;
  while (uVar22 = uVar22 + 1 & 0xff, uVar21 = uStack_2c, uVar22 < (ushort)puRam2010e020[0x1c]) {
LAB_0c766cb6:
    uStack_2c = uVar21;
    uVar21 = puRam2010e020[0x1d];
    uVar17 = func_0x0c5975d8(iVar20);
    iVar7 = FUN_0ca4eea8(uVar22 * 0x188 + uVar21 + 1,iVar20,uVar17);
    if ((iVar7 == 0) && ((byte)puRam2010e020[0x1b] != uVar22)) goto LAB_0c767348;
  }
LAB_0c766cf6:
  if (*(char *)(uVar21 + 0x82) == pcVar16[0x20]) {
    iVar7 = *(int *)(pcVar16 + 0x30);
    iVar20 = *(int *)(pcVar16 + 0x24);
    if (iVar7 == 0) {
LAB_0c766d28:
      if (iVar20 != 0) {
        uVar17 = func_0x0c5975d8(iVar20);
        iVar20 = FUN_0ca4eea8(uVar21 + 0x88,iVar20,uVar17);
        if (iVar20 != 0) goto LAB_0c767162;
      }
      iVar20 = 4;
    }
    else {
      uVar17 = func_0x0c5975d8(iVar7);
      iVar7 = FUN_0ca4eea8(uVar21 + 200,iVar7,uVar17);
      if (iVar7 == 0) goto LAB_0c766d28;
LAB_0c767162:
      iVar20 = 3;
    }
  }
  else {
LAB_0c767348:
    iVar20 = 2;
  }
LAB_0c766d46:
  iVar7 = *(int *)(pcVar16 + 0x18);
  uVar22 = uVar14;
  if (iVar7 != 0) {
    uVar21 = puRam2010e020[0x1d];
LAB_0c766d4e:
    uVar21 = uVar21 + iVar19;
LAB_0c766d50:
    uVar22 = uVar14;
    FUN_0ca4ecfc(uVar21 + 0x41,iVar7,0x40);
  }
  sVar2 = *(short *)(pcVar16 + 0x1c);
  if (sVar2 == 4) {
    uVar11 = puRam2010e020[0x1d];
    if (*(int *)(pcVar16 + 0x38) != 0) {
      FUN_0c766b0c();
    }
    FUN_0c76696c(*(undefined4 *)(pcVar16 + 0x14),pcVar16 + 0x20,uVar11 + iVar19 + 0x82);
  }
  else if (sVar2 == 5) {
LAB_0c7672b4:
    uVar11 = puRam2010e020[0x1d];
    *(char *)(uVar11 + iVar19 + 0x82) = pcVar16[0x20];
    if (pcVar16[0x21] != '\0') {
      FUN_0ca4ecfc(uVar11 + iVar19 + 0x83,*(undefined4 *)(pcVar16 + 0x24),0x40);
    }
  }
  else {
    uVar14 = uVar22;
    if (sVar2 != 6) {
LAB_0c76713e:
      puVar8 = (uint *)FUN_0ca4ef40(3,0,0x2cc8b9d4,0x2cc8b690,0x2cddbe98,uVar11,uVar14,uVar6);
      return puVar8;
    }
    uVar22 = (uint)(byte)pcVar16[0x20];
    uVar21 = puRam2010e020[0x1d] + iVar19;
LAB_0c766d78:
    FUN_0ca4ef40(6,0,0x2cc8b980,0x2cc8b690,0x2cddbe38,*(undefined1 *)(uVar21 + 0x82),uVar22,uVar6);
    *(char *)(uVar21 + 0x83) = pcVar16[0x21];
    *(char *)(uVar21 + 0x82) = pcVar16[0x20];
    FUN_0ca4ef40(6,0,0x2cc8b9a0,0x2cc8b690,0x2cddbe98,*(undefined4 *)(pcVar16 + 0x14));
    FUN_0c767a38(1,*(undefined4 *)(pcVar16 + 0x14));
  }
  puVar8 = (uint *)FUN_0ca4ef40(6,0,0x2cc8b9f8,0x2cc8b690,0x2cddbe98,iVar20,uVar22,uVar6);
  if (iVar20 == 0) {
    return puVar8;
  }
FUN_0c7664e4:
  *(undefined1 *)(puRam2010e020 + 0x1f) = 3;
  puVar8 = puRam2010e020;
  if (puRam2010e020 == (uint *)0x0) {
    return (uint *)0x0;
  }
  if (puRam2010e020 == (uint *)0x0) {
    return puRam2010e020;
  }
  uVar11 = puRam2010e020[5];
  puRam2010e020[5] = uVar11 + 1;
  puVar9 = puVar8 + 3;
  puVar13 = (uint *)*puVar9;
  puVar5 = puVar8;
  puVar15 = (uint *)*puVar13;
  if (puVar13 != puVar9) {
    do {
      if (((char)puVar13[4] == '\0') && ((code *)puVar13[2] != (code *)0x0)) {
        puVar5 = (uint *)(*(code *)puVar13[2])(0,iVar20,puVar13[3]);
      }
      bVar26 = puVar15 != puVar9;
      puVar13 = puVar15;
      puVar15 = (uint *)*puVar15;
    } while (bVar26);
    uVar11 = puVar8[5] - 1;
  }
  puVar8[5] = uVar11;
  if ((int)uVar11 < 1) {
    if ((char)puVar8[6] != '\0') {
      puVar5 = (uint *)puVar8[3];
      puVar15 = (uint *)*puVar5;
      puVar13 = puVar5;
      while (puVar23 = puVar15, puVar13 != puVar9) {
        if ((char)puVar13[4] == '\0') {
          puVar5 = puVar13;
          puVar15 = (uint *)*puVar23;
          puVar13 = puVar23;
        }
        else {
          puVar5 = (uint *)puVar13[1];
          puVar23[1] = (uint)puVar5;
          *puVar5 = *puVar13;
          puVar5 = (uint *)FUN_0ca57f88();
          puVar15 = (uint *)*puVar23;
          puVar13 = puVar23;
        }
      }
      *(undefined1 *)(puVar8 + 6) = 0;
    }
    if (*(char *)((int)puVar8 + 0x19) != '\0') {
      if ((code *)puVar8[2] != (code *)0x0) {
        (*(code *)puVar8[2])(puVar8);
      }
      puVar13 = (uint *)puVar8[3];
      iVar20 = (int)puVar13 - (int)puVar9;
      puVar15 = (uint *)*puVar13;
      puVar5 = puRam20133f48;
      while (puVar23 = puVar15, puRam20133f48 = puVar5, puVar13 != puVar9) {
        puVar5 = (uint *)puVar13[1];
        puVar23[1] = (uint)puVar5;
        *puVar5 = *puVar13;
        FUN_0ca57f88();
        iVar20 = (int)puVar23 - (int)puVar9;
        puVar15 = (uint *)*puVar23;
        puVar5 = puRam20133f48;
        puVar13 = puVar23;
      }
      cVar25 = SBORROW4((int)puVar13,(int)puVar9);
      cVar24 = iVar20 < 0;
      uVar11 = 0x20133f48;
      if (puVar8 == (uint *)0x0) {
        return puVar5;
      }
      puVar9 = (uint *)&stack0xfffffff0;
      iVar20 = FUN_0ca57a5c();
      if (iVar20 == 0) {
        uVar6 = 0xca56dc5;
        uVar27 = FUN_0ca3dfe4(0x2ccfdb70,0x140,0);
        iVar20 = (int)((ulonglong)uVar27 >> 0x20);
        puVar13 = (uint *)uVar27;
        if (cVar24 != cVar25) goto code_r0x0ca56e66;
        puVar23 = &uStack_28;
        puVar15 = (uint *)(puVar13[1] & 0xfffffffc);
        uStack_28 = uVar11;
        if ((puVar13[1] & 1) == 0) {
          if ((uint *)0xf < puVar15) {
            puVar8 = (uint *)puVar13[3];
            puVar5 = (uint *)puVar8[2];
            if (puVar5 != puVar13) goto LAB_0ca56e2e;
            puVar8 = (uint *)puVar8[1];
            if (puVar15 < (uint *)((uint)puVar8 & 0xfffffffc)) goto LAB_0ca56e36;
            puVar8 = (uint *)puVar5[2];
            if (puVar8 != (uint *)0x0) goto LAB_0ca56e3e;
LAB_0ca56e04:
            iVar20 = (int)((ulonglong)uVar27 >> 0x20);
            *(int *)(iVar20 + 0x14) = *(int *)(iVar20 + 0x14) + (int)puVar15;
            *(int *)(iVar20 + 4) = *(int *)(iVar20 + 4) + 1;
            puVar8 = *(uint **)((int)uVar27 + 4);
            if (*(uint **)(iVar20 + 0xc) < puVar8) {
              *(uint **)(iVar20 + 0xc) = puVar15;
            }
            return puVar8;
          }
          FUN_0ca3dfe4(0x2ccfdb94,0x49);
        }
        else if ((uint *)0x7 < puVar15) {
          puVar8 = (uint *)(*(int *)(iVar20 + 8) + 1);
          *(uint **)(iVar20 + 8) = puVar8;
          *(int *)(iVar20 + 0x10) = *(int *)(iVar20 + 0x10) + (int)puVar15;
          return puVar8;
        }
        do {
          FUN_0ca3dfe4(0x2ccfdb94,0x41,0);
LAB_0ca56e2e:
          FUN_0ca3dfe4(0x2ccfdb94,0x4a);
LAB_0ca56e36:
          uVar27 = FUN_0ca3dfe4(0x2ccfdb94,0x4c);
LAB_0ca56e3e:
          unaff_r6 = (uint *)puVar8[3];
          cVar24 = SBORROW4((int)unaff_r6,(int)puVar5);
          if (unaff_r6 == puVar5) {
            if (puVar8[1] < 4) goto LAB_0ca56e04;
            puVar8 = (uint *)(puVar8[1] & 0xfffffffc);
            cVar24 = SBORROW4((int)puVar8,(int)puVar15);
            if (puVar15 <= puVar8) goto LAB_0ca56e04;
            FUN_0ca3dfe4(0x2ccfdb94,0x50);
          }
          cVar25 = '\0';
          uVar6 = 0xca56e63;
          uVar27 = FUN_0ca3dfe4(0x2ccfdb94);
          puVar9 = puVar23;
          if (cVar25 != cVar24) {
                    /* WARNING: Bad instruction - Truncating control flow here */
            halt_baddata();
          }
code_r0x0ca56e66:
          iVar20 = (int)((ulonglong)uVar27 >> 0x20);
          puVar13 = (uint *)uVar27;
          *(undefined4 *)((int)puVar9 + -4) = uVar6;
          *(uint **)((int)puVar9 + -8) = puVar9;
          *(uint **)((int)puVar9 + -0xc) = unaff_r6;
          *(uint **)((int)puVar9 + -0x10) = puVar5;
          *(uint **)((int)puVar9 + -0x14) = puVar8;
          puVar8 = (uint *)0x0;
          puVar23 = (uint *)((int)puVar9 + -0x50);
          *(undefined4 *)((int)puVar9 + -0x4c) = 0;
          *(undefined4 *)((int)puVar9 + -0x48) = 0;
          *(undefined4 *)((int)puVar9 + -0x44) = 0;
          *(undefined4 *)((int)puVar9 + -0x40) = 0;
          *(undefined4 *)((int)puVar9 + -0x3c) = 0;
          *(undefined4 *)((int)puVar9 + -0x38) = 0;
          *(undefined4 *)((int)puVar9 + -0x50) = 0;
          FUN_0ca56f38(iVar20);
          FUN_0ca572b0(iVar20,0xca56dc9,(undefined1 *)((int)puVar9 + -0x50));
          iVar19 = *(int *)(iVar20 + 0x14);
          *(int *)((int)puVar9 + -0x40) = *(int *)((int)puVar9 + -0x40) + 0x170;
          iVar7 = *(int *)(iVar20 + 0x18);
          uVar6 = *(undefined4 *)(iVar20 + 0x164);
          *(int *)((int)puVar9 + -0x50) = iVar19 + 0x170;
          *(int *)((int)puVar9 + -0x38) = iVar7 + 0x170;
          FUN_0ca56148((undefined1 *)((int)puVar9 + -0x34),uVar6);
          puVar15 = (uint *)(*(int *)((int)puVar9 + -0x40) + *(int *)((int)puVar9 + -0x3c));
          cVar24 = SBORROW4((int)puVar15,(int)*(uint **)((int)puVar9 + -0x50));
          *(int *)((int)puVar9 + -0x40) =
               *(int *)((int)puVar9 + -0x40) - *(int *)((int)puVar9 + -0x20);
          *(int *)((int)puVar9 + -0x3c) =
               *(int *)((int)puVar9 + -0x20) + *(int *)((int)puVar9 + -0x3c);
          if (puVar15 == *(uint **)((int)puVar9 + -0x50)) {
            uVar11 = *(uint *)((int)puVar9 + -0x4c);
            uVar22 = *(uint *)((int)puVar9 + -0x48);
            uVar21 = *(uint *)((int)puVar9 + -0x44);
            *puVar13 = *(uint *)((int)puVar9 + -0x50);
            puVar13[1] = uVar11;
            puVar13[2] = uVar22;
            puVar13[3] = uVar21;
            uVar11 = *(uint *)((int)puVar9 + -0x3c);
            uVar22 = *(uint *)((int)puVar9 + -0x38);
            puVar13[4] = *(uint *)((int)puVar9 + -0x40);
            puVar13[5] = uVar11;
            puVar13[6] = uVar22;
            return puVar13;
          }
          uVar17 = 0xca56ef3;
          uVar6 = FUN_0ca3dfe4(0x2ccfdb94,0x9a,0);
          puVar5 = (uint *)0x0;
          if (cVar24 == '\0') {
            *(undefined4 *)((int)puVar9 + -0x54) = uVar17;
            *(undefined1 **)((int)puVar9 + -0x58) = (undefined1 *)((int)puVar9 + -0x50);
            *(undefined4 *)((int)puVar9 + -0x5c) = 0;
            FUN_0ca5553c(uVar6,(undefined1 *)((int)puVar9 + -0x7c));
            *(undefined4 *)((int)puVar9 + -0x88) = *(undefined4 *)((int)puVar9 + -0x6c);
            *(undefined4 *)((int)puVar9 + -0x8c) = *(undefined4 *)((int)puVar9 + -0x78);
            *(undefined4 *)((int)puVar9 + -0x90) = *(undefined4 *)((int)puVar9 + -0x74);
            *(undefined4 *)((int)puVar9 + -0x94) = *(undefined4 *)((int)puVar9 + -0x7c);
            *(undefined4 *)((int)puVar9 + -0x98) = *(undefined4 *)((int)puVar9 + -0x70);
            puVar8 = (uint *)FUN_0ca4ef40(0x1804,0,0x2ccfdbbc,0x2ce2808c);
            return puVar8;
          }
        } while( true );
      }
      if ((puVar5[0x59] == 0) || (puVar9 = (uint *)FUN_0ca55ee0(), (int)puVar9 < 0)) {
        iVar20 = FUN_0ca42594(puVar5);
        if (iVar20 < 0) {
          uVar22 = 0;
          puVar9 = (uint *)FUN_0ca3dfe4(0x2ccfdb70,0x8e);
        }
        else {
          FUN_0ca5690c(puVar5,puVar8);
          uVar22 = puVar8[-1];
          unaff_r6 = (uint *)(uVar22 & 1);
          if (unaff_r6 == (uint *)0x0) {
            func_0x0cbbb510(&uStack_38,0,0x20);
            FUN_0c9e8620(0,&uStack_38,8,0);
            uVar11 = 0x2ce28000;
            FUN_0c9ef2d8(0x1800,0,0x3947d9b5,0x2ce28000,puVar8,uStack_38,uStack_34,iStack_30,
                         uStack_2c,uStack_28,unaff_r4,unaff_r4,unaff_r5);
            iVar20 = FUN_0ca42720(puVar5);
            if (iVar20 < 0) goto LAB_0ca56cc4;
            puVar8 = (uint *)FUN_0ca3dfe4(0x2ccfdb70,0xae,0x2cbbc434);
            return puVar8;
          }
          puVar8[-1] = uVar22 & 0xfffffffe;
          uVar22 = uVar22 & 0xfffffffc;
          puVar9 = puVar8 + -2;
          puVar5[7] = puVar5[7] - uVar22;
          puVar13 = (uint *)((int)puVar9 + uVar22);
          uVar11 = puVar13[1];
          if ((int)(uVar11 << 0x1e) < 0) goto LAB_0ca56cce;
          unaff_r6 = (uint *)(uVar11 << 0x1f);
          if ((int)unaff_r6 < 0) {
            *puVar13 = uVar22;
            puVar13[1] = uVar11 | 2;
          }
          else {
            uVar11 = uVar11 & 0xfffffffc;
            unaff_r6 = (uint *)((int)puVar13 + uVar11);
            if (-1 < (int)(unaff_r6[1] << 0x1e)) goto LAB_0ca56cd8;
            if (*(uint *)((int)puVar13 + uVar11) != uVar11) goto LAB_0ca56cd8;
            uVar21 = puVar13[3];
            if (uVar21 == 0) goto LAB_0ca56d04;
            uVar14 = puVar13[2];
            *(uint *)(uVar21 + 8) = uVar14;
            if (uVar14 != 0) {
              *(uint *)(uVar14 + 0xc) = puVar13[3];
            }
            uVar22 = uVar22 + uVar11;
            puVar8[-1] = puVar8[-1] & 3 | uVar22;
            *unaff_r6 = uVar22;
            puVar13 = unaff_r6;
          }
          if ((int)(puVar8[-1] << 0x1e) < 0) {
            puVar9 = (uint *)((int)puVar9 - puVar8[-2]);
            uVar11 = puVar9[1];
            unaff_r6 = (uint *)(uVar11 << 0x1f);
            if ((int)unaff_r6 < 0) goto LAB_0ca56ce2;
            if (puVar8[-2] != (uVar11 & 0xfffffffc)) goto LAB_0ca56ce2;
            uVar21 = puVar9[3];
            if (uVar21 == 0) goto LAB_0ca56d0c;
            uVar14 = puVar9[2];
            *(uint *)(uVar21 + 8) = uVar14;
            if (uVar14 != 0) {
              *(uint *)(uVar14 + 0xc) = puVar9[3];
            }
            uVar22 = uVar22 + (uVar11 & 0xfffffffc);
            puVar9[1] = puVar9[1] & 3 | uVar22;
            *puVar13 = uVar22;
          }
          uVar22 = puVar9[1];
          uVar21 = uVar22 & 0xfffffffc;
          uVar11 = uVar22;
          if (uVar21 < 0x10) goto LAB_0ca56cec;
          uVar11 = uVar22 << 0x1f;
          if ((int)uVar11 < 0) goto LAB_0ca56cf8;
          if (uVar21 < 0x400000) {
            iVar19 = (0x1f - LZCOUNT(uVar22 >> 4)) * 0x10;
            iVar20 = iVar19 + 0x2c;
          }
          else {
            iVar20 = 0x14c;
            iVar19 = 0x120;
          }
          uVar11 = iVar19 + (int)puVar5;
          uVar27 = CONCAT44(iVar20 + (int)puVar5,puVar9);
          uVar14 = iVar20 + (int)puVar5;
          uVar10 = *(uint *)(uVar11 + 0x34);
          if (*(uint *)(uVar11 + 0x34) == 0) {
            uVar21 = 0;
            goto LAB_0ca56d14;
          }
          do {
            uVar22 = uVar10;
            uVar11 = *(uint *)(uVar22 + 4);
            if ((uVar11 == 0) || (uVar11 = uVar11 & 0xfffffffc, uVar21 <= uVar11)) {
              *(uint **)(uVar14 + 8) = puVar9;
              puVar9[2] = uVar22;
              puVar9[3] = uVar14;
              *(uint **)(uVar22 + 0xc) = puVar9;
              goto LAB_0ca56be2;
            }
            uVar11 = *(uint *)(uVar22 + 8);
            uVar14 = uVar22;
            uVar10 = uVar11;
          } while (uVar11 != 0);
        }
        *(uint **)(uVar22 + 8) = puVar9;
        puVar9[2] = uVar11;
        puVar9[3] = uVar22;
LAB_0ca56be2:
        while (puVar9 = (uint *)FUN_0ca42720(puVar5), (int)puVar9 < 0) {
          FUN_0ca3dfe4(0x2ccfdb70,0x105,0);
LAB_0ca56cc4:
          FUN_0ca3dfe4(0x2ccfdb70,0xad,unaff_r6);
LAB_0ca56cce:
          FUN_0ca3dfe4(0x2ccfdb70,0xbc,0);
LAB_0ca56cd8:
          FUN_0ca3dfe4(0x2ccfdb70,200,0);
LAB_0ca56ce2:
          FUN_0ca3dfe4(0x2ccfdb70,0xec,0);
LAB_0ca56cec:
          FUN_0ca3dfe4(0x2ccfdb04,0x169,0);
LAB_0ca56cf8:
          uVar21 = 0;
          FUN_0ca3dfe4(0x2ccfdb04,0x16a);
LAB_0ca56d04:
          FUN_0ca3dfe4(0x2ccfdb70,0xcf);
LAB_0ca56d0c:
          uVar27 = FUN_0ca3dfe4(0x2ccfdb70,0xf2);
LAB_0ca56d14:
          iVar20 = (int)uVar27;
          *(int *)(uVar11 + 0x34) = iVar20;
          *(uint *)(iVar20 + 8) = uVar21;
          *(int *)(iVar20 + 0xc) = (int)((ulonglong)uVar27 >> 0x20);
        }
      }
      return puVar9;
    }
  }
  return puVar5;
}


