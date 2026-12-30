// FUN_0c761594 @ 0xc761594  (thumb)

/* WARNING: Type propagation algorithm not settling */

void FUN_0c761594(int param_1,undefined4 param_2,undefined4 *param_3)

{
  undefined1 uVar1;
  char cVar2;
  char cVar3;
  ushort uVar4;
  undefined2 uVar5;
  ushort *puVar6;
  ushort *puVar7;
  int *piVar8;
  ushort uVar9;
  undefined4 uVar10;
  uint uVar11;
  undefined1 *puVar12;
  undefined4 uVar13;
  char cVar14;
  int *piVar15;
  uint uVar16;
  undefined4 *puVar17;
  undefined1 *puVar18;
  undefined4 uVar19;
  ushort uVar20;
  ushort *puVar21;
  int iVar22;
  int iVar23;
  uint uVar24;
  short sVar25;
  undefined1 *puVar26;
  uint uVar27;
  byte bVar28;
  
  piVar15 = piRam2013c3bc;
  if (param_1 != 0) {
    uVar20 = (ushort)*(byte *)(param_3 + 4);
    if (uVar20 == 0) {
      iVar22 = *piRam2013c3bc;
      uVar4 = *(ushort *)(iVar22 + 0x48);
      if (uVar4 == 0xffff) {
        uVar9 = 1;
      }
      else {
        uVar9 = uVar4 + 1;
      }
      for (iVar23 = *(int *)(iVar22 + 0x18); iVar23 != 0; iVar23 = *(int *)(iVar23 + -4)) {
        while (*(byte *)(iVar23 + 4) == uVar9) {
          uVar9 = uVar9 + 1;
          iVar23 = *(int *)(iVar22 + 0x18);
          if (uVar4 == uVar9) {
            *(byte *)(param_3 + 4) = *(byte *)(param_3 + 4);
            goto LAB_0c7615b0;
          }
        }
      }
      uVar20 = uVar9 & 0xff;
      *(ushort *)(iVar22 + 0x48) = uVar9;
      *(char *)(param_3 + 4) = (char)uVar9;
    }
LAB_0c7615b0:
    iVar23 = *piVar15;
    iVar22 = param_3[2];
    for (piVar15 = *(int **)(iVar23 + 0x18); piVar15 != (int *)0x0; piVar15 = (int *)piVar15[-1]) {
      if ((*(byte *)(piVar15 + 1) == uVar20) && (iVar22 == *piVar15)) goto LAB_0c7615d2;
    }
    if (iVar22 != 0) {
      piVar8 = (int *)FUN_0c72add4(8);
      FUN_0c72adf0(iVar23 + 0x18);
      *piVar8 = iVar22;
      piVar15 = piRam2013c3bc;
      *(char *)(piVar8 + 1) = (char)uVar20;
      iVar23 = *piVar15;
    }
LAB_0c7615d2:
    uVar20 = FUN_0c72adac(iVar23 + 0x10);
    if ((undefined1 *)*param_3 < (undefined1 *)param_3[1]) {
      uVar24 = uVar20 + 1 & 0xffff;
      puVar18 = (undefined1 *)*param_3;
      do {
        while( true ) {
          uVar11 = (uint)(byte)puVar18[3];
          iVar22 = *piRam2013c3bc;
          bVar28 = puVar18[uVar11 + 4];
          uVar27 = (uint)bVar28;
          puVar26 = puVar18 + uVar11 + 5;
          puVar17 = (undefined4 *)(puVar18 + 4);
          uVar20 = (ushort)uVar24;
          if (uVar27 != 0) break;
          puVar6 = (ushort *)FUN_0c72add4(uVar11 + 6);
          FUN_0c72adf0(iVar22 + 0x10,puVar6);
          uVar4 = *(ushort *)(puVar18 + 1);
          *puVar6 = uVar4;
          if (uVar11 == 0x10) {
            *puVar6 = uVar4 | 0x4000;
            *(undefined1 *)((int)puVar6 + 5) = *(undefined1 *)(param_3 + 4);
            uVar1 = *puVar18;
            puVar6[1] = uVar20;
            *(undefined1 *)(puVar6 + 2) = uVar1;
            uVar10 = *(undefined4 *)(puVar18 + 8);
            uVar13 = *(undefined4 *)(puVar18 + 0xc);
            uVar19 = *(undefined4 *)(puVar18 + 0x10);
            *(undefined4 *)(puVar6 + 3) = *puVar17;
            *(undefined4 *)(puVar6 + 5) = uVar10;
            *(undefined4 *)(puVar6 + 7) = uVar13;
            *(undefined4 *)(puVar6 + 9) = uVar19;
          }
          else {
            *(undefined1 *)((int)puVar6 + 5) = *(undefined1 *)(param_3 + 4);
            uVar1 = *puVar18;
            puVar6[1] = uVar20;
            *(undefined1 *)(puVar6 + 2) = uVar1;
            func_0x0c4c8db0(puVar6 + 3,puVar17);
          }
          uVar24 = uVar24 + 1 & 0xffff;
          puVar18 = puVar26;
          if ((undefined1 *)param_3[1] <= puVar26) goto LAB_0c7616ec;
        }
        puVar6 = (ushort *)FUN_0c72add4(uVar11 + uVar27 + 7);
        FUN_0c72adf0(iVar22 + 0x10,puVar6);
        uVar16 = (uint)*(ushort *)(puVar18 + 1);
        *puVar6 = ~((ushort)~(ushort)((uVar16 << 0x11) >> 0x10) >> 1);
        if (uVar11 == 0x10) {
          *puVar6 = ~((ushort)~(ushort)((uVar16 << 0x12) >> 0x10) >> 2);
          *(undefined1 *)((int)puVar6 + 5) = *(undefined1 *)(param_3 + 4);
          uVar1 = *puVar18;
          puVar6[1] = uVar20;
          *(undefined1 *)(puVar6 + 2) = uVar1;
          uVar10 = *(undefined4 *)(puVar18 + 8);
          uVar13 = *(undefined4 *)(puVar18 + 0xc);
          uVar19 = *(undefined4 *)(puVar18 + 0x10);
          *(undefined4 *)(puVar6 + 3) = *puVar17;
          *(undefined4 *)(puVar6 + 5) = uVar10;
          *(undefined4 *)(puVar6 + 7) = uVar13;
          *(undefined4 *)(puVar6 + 9) = uVar19;
LAB_0c76189a:
          iVar22 = 0x10;
        }
        else {
          *(undefined1 *)((int)puVar6 + 5) = *(undefined1 *)(param_3 + 4);
          *(undefined1 *)(puVar6 + 2) = *puVar18;
          puVar6[1] = uVar20;
          func_0x0c4c8db0(puVar6 + 3,puVar17);
          if ((int)(uVar16 << 0x11) < 0) goto LAB_0c76189a;
          iVar22 = 2;
        }
        puVar7 = puVar6 + 3;
        *(byte *)((int)puVar7 + iVar22) = bVar28;
        if ((*puVar6 & 0x4000) == 0) {
          iVar22 = 3;
        }
        else {
          iVar22 = 0x11;
        }
        iVar22 = iVar22 + (int)puVar7;
        func_0x0c4c8db0(iVar22,puVar26,uVar27);
        if ((int)((uint)*puVar6 << 0x11) < 0) {
          iVar23 = FUN_0c130b48(puVar7,0x2cda0468,0xc);
          if (((iVar23 == 0) && ((char)puVar6[10] == '\0')) &&
             (*(char *)((int)puVar6 + 0x15) == '\0')) {
            uVar20 = puVar6[9];
            goto joined_r0x0c76184c;
          }
        }
        else {
          uVar20 = puVar6[3];
joined_r0x0c76184c:
          if (uVar20 == 0x2803) {
            *(char *)(iVar22 + 1) = (char)(uVar24 + 1);
            *(char *)(iVar22 + 2) = (char)(uVar24 + 1 >> 8);
          }
        }
        puVar18 = puVar26 + uVar27;
        uVar24 = uVar24 + 1 & 0xffff;
      } while (puVar18 < (undefined1 *)param_3[1]);
    }
LAB_0c7616ec:
    puVar6 = *(ushort **)(*piRam2013c3bc + 0x10);
joined_r0x0c7616f6:
    if (puVar6 != (ushort *)0x0) {
LAB_0c761714:
      uVar20 = *puVar6;
      if ((uVar20 & 0x4000) == 0) {
        if (puVar6[3] == 0x2802) {
          iVar22 = 3;
          puVar18 = (undefined1 *)((int)puVar6 + 9);
          sVar25 = *(short *)((int)puVar6 + 0xb);
          goto joined_r0x0c7618d6;
        }
      }
      else {
        iVar22 = FUN_0c130b48(puVar6 + 3,0x2cda0468,0xc);
        if (((iVar22 == 0) && ((char)puVar6[10] == '\0')) &&
           ((*(char *)((int)puVar6 + 0x15) == '\0' && (puVar6[9] == 0x2802)))) {
          iVar22 = 0x11;
          puVar18 = (undefined1 *)((int)puVar6 + 0x17);
          sVar25 = *(short *)((int)puVar6 + 0x19);
joined_r0x0c7618d6:
          if (sVar25 == 0) {
            cVar14 = *(char *)((int)puVar6 + iVar22 + 6);
            cVar2 = puVar18[1];
            puVar7 = (ushort *)FUN_0c7609b8(puVar6[1]);
            if ((uVar20 & 0x4000) == 0) {
              iVar22 = 2;
            }
            else {
              iVar22 = 0x10;
            }
            puVar21 = *(ushort **)(*piRam2013c3bc + 0x10);
            puVar12 = puVar18 + 4;
            cVar3 = *(char *)((int)puVar6 + iVar22 + 6);
            puVar26 = (undefined1 *)((int)puVar6 + iVar22 + 6);
            bVar28 = cVar3 - 4;
            do {
              if (puVar21 == (ushort *)0x0) {
                puVar6 = *(ushort **)(puVar6 + -2);
                goto joined_r0x0c7616f6;
              }
              uVar20 = *puVar21;
              if ((uVar20 & 0x4000) == 0) {
                if ((puVar21[3] == 0x2800) || (puVar21[3] == 0x2801)) {
                  if ((byte)puVar21[4] == bVar28) {
                    iVar22 = 3;
LAB_0c761a1a:
                    iVar22 = FUN_0c130b48((int)puVar21 + iVar22 + 6,puVar12,bVar28);
                    if (iVar22 == 0) goto LAB_0c7619ca;
                  }
                  else {
                    if ((byte)puVar21[4] <= bVar28) {
                      iVar22 = FUN_0c130b48(puVar12,0x2cda0468,0xc);
                      if (iVar22 == 0) {
                        sVar25 = 0;
                        if ((puVar18[0x12] == '\0') && (puVar18[0x13] == '\0')) {
                          sVar25 = *(short *)(puVar18 + 0x10);
                        }
                      }
                      else {
                        sVar25 = 0;
                      }
                      iVar22 = 4;
                      uVar1 = *(undefined1 *)((int)puVar21 + 9);
                      goto LAB_0c761a4c;
                    }
                    iVar22 = FUN_0c130b48((int)puVar21 + 9,0x2cda0468,0xc);
                    if (iVar22 == 0) {
                      sVar25 = 0;
                      if ((*(char *)((int)puVar21 + 0x17) == '\0') && ((char)puVar21[0xc] == '\0'))
                      {
                        iVar22 = 0x10;
                        uVar1 = *(undefined1 *)((int)puVar21 + 0x15);
LAB_0c7619b0:
                        sVar25 = CONCAT11(*(undefined1 *)((int)puVar21 + iVar22 + 6),uVar1);
                      }
                    }
                    else {
LAB_0c761a7c:
                      sVar25 = 0;
                    }
LAB_0c7619b6:
                    if (*(short *)(puVar18 + 4) == sVar25) goto LAB_0c7619ca;
                  }
                }
              }
              else {
                iVar22 = FUN_0c130b48(puVar21 + 3,0x2cda0468,0xc);
                if (((iVar22 == 0) && ((char)puVar21[10] == '\0')) &&
                   ((*(char *)((int)puVar21 + 0x15) == '\0' &&
                    ((puVar21[9] == 0x2800 || (puVar21[9] == 0x2801)))))) {
                  if ((byte)puVar21[0xb] == bVar28) {
                    iVar22 = 0x11;
                    goto LAB_0c761a1a;
                  }
                  if (bVar28 < (byte)puVar21[0xb]) {
                    iVar22 = FUN_0c130b48((int)puVar21 + 0x17,0x2cda0468,0xc);
                    sVar25 = 0;
                    if (iVar22 == 0) {
                      if ((*(char *)((int)puVar21 + 0x25) == '\0') && ((char)puVar21[0x13] == '\0'))
                      {
                        iVar22 = 0x1e;
                        uVar1 = *(undefined1 *)((int)puVar21 + 0x23);
                        goto LAB_0c7619b0;
                      }
                      goto LAB_0c761a7c;
                    }
                    goto LAB_0c7619b6;
                  }
                  iVar22 = FUN_0c130b48(puVar12,0x2cda0468,0xc);
                  sVar25 = 0;
                  if (iVar22 == 0) {
                    if ((puVar18[0x12] == '\0') && (puVar18[0x13] == '\0')) {
                      sVar25 = *(short *)(puVar18 + 0x10);
                    }
                    else {
                      sVar25 = 0;
                    }
                  }
                  iVar22 = 0x12;
                  uVar1 = *(undefined1 *)((int)puVar21 + 0x17);
LAB_0c761a4c:
                  if (CONCAT11(*(undefined1 *)((int)puVar21 + iVar22 + 6),uVar1) == sVar25) {
LAB_0c7619ca:
                    if (puVar7 != puVar21) {
                      if ((cVar14 == '\0') || (*(char *)((int)puVar21 + 5) == cVar2))
                      goto LAB_0c761a9e;
                      cVar14 = cVar14 + -1;
                    }
                  }
                }
              }
              puVar21 = *(ushort **)(puVar21 + -2);
            } while( true );
          }
        }
      }
      goto LAB_0c76170a;
    }
LAB_0c7617d8:
    if (param_3[2] != 0) {
      puVar17 = (undefined4 *)ctrl_data_init(0x14);
      *puVar17 = 0;
      puVar17[3] = 0;
      puVar17[1] = 0;
      puVar17[2] = 0;
      puVar17[4] = 0;
      *(undefined1 *)((int)puVar17 + 0xe) = *(undefined1 *)(param_3 + 4);
      *puVar17 = param_3[3];
      (*(code *)param_3[2])(0,0,0xf0);
    }
    FUN_0c76150c(1,0xffff);
  }
  if ((int)((uint)*(byte *)((int)param_3 + 0x11) << 0x1f) < 0) {
    status_init(*param_3);
  }
  status_init(param_3);
  return;
LAB_0c761a9e:
  if (cVar3 == '\x14') {
    if ((uVar20 & 0x4000) == 0) {
      iVar22 = 2;
    }
    else {
      iVar22 = 0x10;
    }
    if (*(char *)((int)puVar21 + iVar22 + 6) == '\x10') {
      *puVar26 = 4;
    }
    else {
      *puVar26 = 6;
      *(undefined2 *)(puVar18 + 4) = *(undefined2 *)(puVar18 + 0x10);
    }
  }
  puVar18[1] = (char)(puVar21[1] >> 8);
  *puVar18 = (char)puVar21[1];
  uVar5 = FUN_0c760a3c(puVar21);
  puVar18[2] = (char)uVar5;
  puVar18[3] = (char)((ushort)uVar5 >> 8);
LAB_0c76170a:
  puVar6 = *(ushort **)(puVar6 + -2);
  if (puVar6 == (ushort *)0x0) goto LAB_0c7617d8;
  goto LAB_0c761714;
}


