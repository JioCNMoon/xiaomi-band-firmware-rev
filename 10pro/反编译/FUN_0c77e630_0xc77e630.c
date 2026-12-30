// FUN_0c77e630 @ 0xc77e630  (thumb)

void FUN_0c77e630(void)

{
  char cVar1;
  undefined2 uVar2;
  int iVar3;
  char *pcVar4;
  undefined4 *puVar5;
  undefined4 uVar6;
  undefined1 uVar7;
  uint uVar8;
  byte *pbVar9;
  undefined4 uVar10;
  int iVar11;
  undefined4 uVar12;
  uint uVar13;
  undefined4 uVar14;
  char *pcVar15;
  char *pcVar16;
  char cVar17;
  int iVar18;
  undefined4 *puVar19;
  char cVar20;
  undefined4 *puVar21;
  char cVar22;
  char *pcVar23;
  int iVar24;
  int *piVar25;
  undefined4 *puVar26;
  bool bVar27;
  byte *pbStack_30;
  undefined4 uStack_2c;
  
  pbStack_30 = (byte *)0x0;
  uStack_2c = 0;
  iVar18 = *piRam2013c488;
  iVar3 = *(int *)(iVar18 + 0x38);
  if ((int)((uint)*(ushort *)(iVar3 + 2) << 0x1d) < 0) {
    if ((*(byte *)(iVar3 + 0xc) & 0x40) == 0) {
      iVar11 = 0x46;
      iVar24 = 0x60;
    }
    else {
      iVar11 = 0x73;
      iVar24 = 0x8d;
    }
    if ((*(byte *)(iVar3 + 0xc) & 0x80) == 0) {
      iVar24 = iVar11;
    }
  }
  else {
    iVar24 = 0x33;
  }
  uVar13 = (uint)*(ushort *)(iVar3 + 0x16);
  if (3 < uVar13) {
    pcVar4 = (char *)(iVar3 + 0x18);
    do {
      uVar8 = (uint)*(ushort *)(pcVar4 + 1);
      uVar13 = uVar13 + (0xfffd - uVar8) & 0xffff;
      if (*pcVar4 == '\"') {
        FUN_0c77c588(pcVar4 + 3,uVar8,&pbStack_30);
        iVar18 = *piRam2013c488;
        if (pbStack_30 != (byte *)0x0) {
          if (*pbStack_30 == 1) {
            iVar3 = 0x23;
          }
          else if (*pbStack_30 - 2 < 2) {
            iVar3 = 0x1c;
          }
          else {
            iVar3 = 0;
          }
          pbVar9 = *(byte **)(pbStack_30 + -8);
          if (pbVar9 != (byte *)0x0) {
            if (*pbVar9 == 1) {
              iVar3 = iVar3 + 0x23;
            }
            else if (*pbVar9 - 2 < 2) {
              iVar3 = iVar3 + 0x1c;
            }
            pbVar9 = *(byte **)(pbVar9 + -8);
            if (pbVar9 != (byte *)0x0) {
              if (*pbVar9 == 1) {
                iVar3 = iVar3 + 0x23;
              }
              else if (*pbVar9 - 2 < 2) {
                iVar3 = iVar3 + 0x1c;
              }
              pbVar9 = *(byte **)(pbVar9 + -8);
              if (pbVar9 != (byte *)0x0) {
                if (*pbVar9 == 1) {
                  iVar3 = iVar3 + 0x23;
                }
                else if (*pbVar9 - 2 < 2) {
                  iVar3 = iVar3 + 0x1c;
                }
                pbVar9 = *(byte **)(pbVar9 + -8);
                if (pbVar9 != (byte *)0x0) {
                  if (*pbVar9 == 1) {
                    iVar3 = iVar3 + 0x23;
                  }
                  else if (*pbVar9 - 2 < 2) {
                    iVar3 = iVar3 + 0x1c;
                  }
                  pbVar9 = *(byte **)(pbVar9 + -8);
                  if (pbVar9 != (byte *)0x0) {
                    if (*pbVar9 == 1) {
                      iVar3 = iVar3 + 0x23;
                    }
                    else if (*pbVar9 - 2 < 2) {
                      iVar3 = iVar3 + 0x1c;
                    }
                    pbVar9 = *(byte **)(pbVar9 + -8);
                    if (pbVar9 != (byte *)0x0) {
                      if (*pbVar9 == 1) {
                        iVar3 = iVar3 + 0x23;
                      }
                      else if (*pbVar9 - 2 < 2) {
                        iVar3 = iVar3 + 0x1c;
                      }
                      if (*(byte **)(pbVar9 + -8) != (byte *)0x0) {
                        uVar13 = (uint)**(byte **)(pbVar9 + -8);
                        if (uVar13 == 1) {
                          iVar3 = iVar3 + 0x23;
                        }
                        else if (uVar13 - 2 < 2) {
                          iVar3 = iVar3 + 0x1c;
                        }
                      }
                    }
                  }
                }
              }
            }
          }
          iVar24 = iVar24 + 0x13 + iVar3;
        }
        break;
      }
      pcVar4 = pcVar4 + uVar8 + 3;
    } while (3 < uVar13);
  }
  if (*(int *)(iVar18 + 0x3c) != 0) {
    iVar24 = iVar24 + 0x23;
  }
  puVar5 = (undefined4 *)ctrl_data_init(iVar24);
  puVar21 = (undefined4 *)0x2cda0708;
  puVar26 = puVar5;
  do {
    puVar19 = puVar26;
    uVar6 = *puVar21;
    uVar10 = puVar21[1];
    uVar12 = puVar21[2];
    uVar14 = puVar21[3];
    bVar27 = puVar21 != (undefined4 *)0x2cda0728;
    puVar21 = puVar21 + 4;
    *puVar19 = uVar6;
    puVar19[1] = uVar10;
    puVar19[2] = uVar12;
    puVar19[3] = uVar14;
    puVar26 = puVar19 + 4;
  } while (bVar27);
  *(undefined2 *)(puVar19 + 4) = *(undefined2 *)puVar21;
  *(undefined1 *)((int)puVar19 + 0x12) = uRam2cda073a;
  piVar25 = piRam2013c488;
  *(char *)((int)puVar5 + 0x1d) =
       (char)((ushort)*(undefined2 *)(*(int *)(*piRam2013c488 + 0x38) + 10) >> 8);
  *(char *)(puVar5 + 7) = (char)*(undefined2 *)(*(int *)(*piVar25 + 0x38) + 10);
  *(undefined1 *)((int)puVar5 + 0x1e) = *(undefined1 *)(*(int *)(*piVar25 + 0x38) + 0xd);
  iVar3 = *piVar25;
  uVar13 = (uint)*(ushort *)(*(int *)(iVar3 + 0x38) + 2);
  if ((int)(uVar13 << 0x1a) < 0) {
    uVar7 = 3;
    *(undefined1 *)((int)puVar5 + 0x1f) = 1;
    iVar3 = *piVar25;
    uVar13 = (uint)*(ushort *)(*(int *)(iVar3 + 0x38) + 2);
  }
  else {
    uVar7 = 2;
  }
  if ((int)(uVar13 << 0x17) < 0) {
    *(undefined1 *)((int)puVar5 + 0x1f) = uVar7;
    iVar3 = *piVar25;
    uVar13 = (uint)*(ushort *)(*(int *)(iVar3 + 0x38) + 2);
  }
  uVar12 = uRam2cda0744;
  uVar10 = uRam2cda0740;
  uVar6 = uRam2cda073c;
  if ((int)(uVar13 << 0x1d) < 0) {
    *(undefined4 *)((int)puVar5 + 0x3f) = uRam2cda0748;
    uVar2 = uRam2cda074c;
    *(undefined4 *)((int)puVar5 + 0x37) = uVar10;
    *(undefined2 *)((int)puVar5 + 0x43) = uVar2;
    uVar7 = uRam2cda074e;
    *(undefined4 *)((int)puVar5 + 0x33) = uVar6;
    *(undefined4 *)((int)puVar5 + 0x3b) = uVar12;
    *(undefined1 *)((int)puVar5 + 0x45) = uVar7;
    iVar3 = *piVar25;
    uVar13 = (uint)*(byte *)(*(int *)(iVar3 + 0x38) + 0xc);
    if ((int)(uVar13 << 0x19) < 0) {
      puVar21 = (undefined4 *)0x2cda0750;
      puVar26 = (undefined4 *)((int)puVar5 + 0x46);
      do {
        puVar19 = puVar26;
        uVar6 = *puVar21;
        uVar10 = puVar21[1];
        uVar12 = puVar21[2];
        uVar14 = puVar21[3];
        bVar27 = puVar21 != (undefined4 *)0x2cda0760;
        puVar21 = puVar21 + 4;
        *puVar19 = uVar6;
        puVar19[1] = uVar10;
        puVar19[2] = uVar12;
        puVar19[3] = uVar14;
        uVar7 = uRam2cda077c;
        uVar10 = uRam2cda0778;
        uVar6 = uRam2cda0774;
        puVar26 = puVar19 + 4;
      } while (bVar27);
      puVar19[4] = *puVar21;
      puVar19[5] = uVar6;
      puVar19[6] = uVar10;
      *(undefined1 *)(puVar19 + 7) = uVar7;
      iVar3 = *piVar25;
      pcVar4 = (char *)((int)puVar5 + 0x73);
      uVar13 = (uint)*(byte *)(*(int *)(iVar3 + 0x38) + 0xc);
    }
    else {
      pcVar4 = (char *)((int)puVar5 + 0x46);
    }
    uVar12 = uRam2cda078c;
    uVar10 = uRam2cda0788;
    uVar6 = uRam2cda0784;
    pcVar16 = pcVar4;
    if ((int)(uVar13 << 0x18) < 0) {
      pcVar16 = pcVar4 + 0x1a;
      *(undefined4 *)pcVar4 = uRam2cda0780;
      *(undefined4 *)(pcVar4 + 4) = uVar6;
      *(undefined4 *)(pcVar4 + 0xc) = uVar12;
      uVar2 = uRam2cda0798;
      uVar12 = uRam2cda0794;
      uVar6 = uRam2cda0790;
      *(undefined4 *)(pcVar4 + 8) = uVar10;
      *(undefined4 *)(pcVar4 + 0x10) = uVar6;
      *(undefined4 *)(pcVar4 + 0x14) = uVar12;
      *(undefined2 *)(pcVar4 + 0x18) = uVar2;
      iVar3 = *piVar25;
    }
  }
  else {
    pcVar16 = (char *)((int)puVar5 + 0x33);
  }
  *(undefined4 *)(iVar3 + 0x40) = 0;
  *(undefined4 *)(iVar3 + 0x44) = 0;
  *(undefined4 *)(iVar3 + 0x48) = 0;
  *(undefined4 *)(iVar3 + 0x4c) = 0;
  uVar12 = uRam2cda07a4;
  uVar10 = uRam2cda07a0;
  uVar6 = uRam2cda079c;
  if (pbStack_30 != (byte *)0x0) {
    cVar20 = '\x13';
    *(undefined4 *)(pcVar16 + 0xc) = uRam2cda07a8;
    uVar2 = uRam2cda07ac;
    *(undefined4 *)pcVar16 = uVar6;
    *(undefined2 *)(pcVar16 + 0x10) = uVar2;
    cVar22 = cRam2cda07ae;
    *(undefined4 *)(pcVar16 + 4) = uVar10;
    *(undefined4 *)(pcVar16 + 8) = uVar12;
    pcVar16[0x12] = cVar22;
    iVar3 = *piVar25 + 0x42;
    pcVar4 = (char *)FUN_0c72acd0(&pbStack_30);
    cVar22 = '\x15';
    pcVar16 = pcVar16 + 0x13;
    for (cVar17 = '\x12'; (pcVar4 != (char *)0x0 && (cVar17 != '2')); cVar17 = cVar17 + '\x04') {
      *(char *)(iVar3 + -1) = pcVar4[1];
      cVar1 = *pcVar4;
      *(char *)(iVar3 + -2) = cVar1;
      if (cVar1 == '\x02') {
        puVar26 = (undefined4 *)0x2cda07d4;
LAB_0c77e9e0:
        pcVar15 = pcVar16 + 0x1c;
        uVar6 = puVar26[1];
        uVar10 = puVar26[2];
        uVar12 = puVar26[3];
        *(undefined4 *)pcVar16 = *puVar26;
        *(undefined4 *)(pcVar16 + 4) = uVar6;
        *(undefined4 *)(pcVar16 + 8) = uVar10;
        *(undefined4 *)(pcVar16 + 0xc) = uVar12;
        uVar6 = puVar26[4];
        uVar10 = puVar26[5];
        uVar12 = puVar26[6];
        *pcVar16 = cVar17;
        *(undefined4 *)(pcVar16 + 0x10) = uVar6;
        *(undefined4 *)(pcVar16 + 0x18) = uVar12;
        pcVar16[0xc] = cVar20;
        *(undefined4 *)(pcVar16 + 0x14) = uVar10;
        pcVar16[0x13] = cVar22;
        pcVar16[0x1a] = pcVar4[1];
      }
      else {
        if (cVar1 == '\x03') {
          puVar26 = (undefined4 *)0x2cda07f0;
          goto LAB_0c77e9e0;
        }
        pcVar15 = pcVar16;
        if (cVar1 == '\x01') {
          puVar26 = (undefined4 *)0x2cda07b0;
          do {
            pcVar23 = pcVar15;
            uVar6 = *puVar26;
            uVar10 = puVar26[1];
            uVar12 = puVar26[2];
            *(undefined4 *)(pcVar23 + 0xc) = puVar26[3];
            puVar21 = puVar26 + 4;
            bVar27 = puVar26 != (undefined4 *)0x2cda07c0;
            *(undefined4 *)pcVar23 = uVar6;
            *(undefined4 *)(pcVar23 + 4) = uVar10;
            *(undefined4 *)(pcVar23 + 8) = uVar12;
            cVar1 = cRam2cda07d2;
            pcVar15 = pcVar23 + 0x10;
            puVar26 = puVar21;
          } while (bVar27);
          *(undefined2 *)(pcVar23 + 0x10) = *(undefined2 *)puVar21;
          pcVar23[0x12] = cVar1;
          *pcVar16 = cVar17;
          pcVar16[0xc] = cVar20;
          pcVar16[0x1a] = cVar22;
          pcVar16[0x13] = cVar17 + '\x02';
          pcVar15 = pcVar16 + 0x23;
          pcVar16[0x21] = pcVar4[1];
        }
      }
      status_init(pcVar4 + -8);
      pcVar4 = (char *)FUN_0c72acd0(&pbStack_30);
      cVar20 = cVar20 + '\x04';
      cVar22 = cVar22 + '\x04';
      iVar3 = iVar3 + 2;
      pcVar16 = pcVar15;
    }
    reset_setting(&pbStack_30);
    piVar25 = piRam2013c488;
  }
  if (*(int *)(*piVar25 + 0x3c) != 0) {
    puVar26 = (undefined4 *)0x2cda080c;
    pcVar4 = pcVar16;
    do {
      pcVar15 = pcVar4;
      uVar6 = *puVar26;
      uVar10 = puVar26[1];
      uVar12 = puVar26[2];
      uVar14 = puVar26[3];
      bVar27 = puVar26 != (undefined4 *)0x2cda081c;
      puVar26 = puVar26 + 4;
      *(undefined4 *)pcVar15 = uVar6;
      *(undefined4 *)(pcVar15 + 4) = uVar10;
      *(undefined4 *)(pcVar15 + 8) = uVar12;
      *(undefined4 *)(pcVar15 + 0xc) = uVar14;
      pcVar4 = pcVar15 + 0x10;
    } while (bVar27);
    *(undefined2 *)(pcVar15 + 0x10) = *(undefined2 *)puVar26;
    pcVar15[0x12] = cRam2cda082e;
    pcVar16[0x1c] = (char)*(undefined2 *)(*(int *)(*piVar25 + 0x3c) + 0x10);
    pcVar16[0x1e] = (char)((ushort)*(undefined2 *)(*(int *)(*piVar25 + 0x3c) + 10) >> 8);
    pcVar16[0x1d] = (char)*(undefined2 *)(*(int *)(*piVar25 + 0x3c) + 10);
    pcVar16[0x20] = (char)((ushort)*(undefined2 *)(*(int *)(*piVar25 + 0x3c) + 0xc) >> 8);
    pcVar16[0x1f] = (char)*(undefined2 *)(*(int *)(*piVar25 + 0x3c) + 0xc);
    pcVar16[0x22] = (char)((ushort)*(undefined2 *)(*(int *)(*piVar25 + 0x3c) + 0xe) >> 8);
    pcVar16[0x21] = (char)*(undefined2 *)(*(int *)(*piVar25 + 0x3c) + 0xe);
  }
  FUN_0c76476c(puVar5,iVar24,0,&UNK_0c83e541,0x14);
  return;
}


