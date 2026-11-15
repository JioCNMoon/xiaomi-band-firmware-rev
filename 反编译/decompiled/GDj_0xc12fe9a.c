/* GDj @ 0xc12fe9a */

/* WARNING: Type propagation algorithm not settling */

char * GDj(char *param_1)

{
  byte bVar1;
  char cVar2;
  int iVar3;
  uint uVar4;
  undefined4 uVar5;
  undefined1 uVar6;
  uint uVar7;
  char *pcVar8;
  uint uVar9;
  byte *pbVar10;
  char *pcVar11;
  code *pcVar12;
  undefined4 *puVar13;
  int iVar14;
  byte bVar15;
  uint uVar16;
  undefined8 *puVar17;
  int *piVar18;
  uint unaff_r4;
  char *pcVar19;
  undefined1 *puVar20;
  uint *puVar21;
  char *unaff_r5;
  int unaff_r6;
  uint *unaff_r7;
  byte *unaff_r9;
  char *unaff_r10;
  byte *pbVar22;
  undefined4 *puVar23;
  char in_NG;
  bool bVar24;
  
code_r0x0c12fe9a:
  if (in_NG == '\0') {
    return unaff_r10;
  }
  if ((int)(unaff_r4 << 0x17) < 0) {
    if ((int)unaff_r5 < 1) {
      return unaff_r10;
    }
    pcVar19 = unaff_r5;
    if ((int)unaff_r7[4] < (int)unaff_r5) {
      return unaff_r10;
    }
  }
  else {
    if ((int)param_1 < 1) {
      return unaff_r10;
    }
    pcVar19 = param_1;
    if ((int)unaff_r7[4] < (int)param_1) {
      return unaff_r10;
    }
  }
  if ((int)unaff_r10 < (int)pcVar19) {
    unaff_r10 = pcVar19;
  }
  unaff_r4 = unaff_r4 & 0xffbf;
  pcVar19[unaff_r7[3] - 1] = '\x01';
  pbVar10 = unaff_r9;
code_r0x0c12f4b0:
  unaff_r9 = pbVar10 + 1;
  uVar16 = (uint)*pbVar10;
  if (uVar16 != 0) goto code_r0x0c12f266;
code_r0x0c12ef5c:
  uVar16 = 0;
  uVar7 = unaff_r4 & 0x20;
code_r0x0c12ef64:
  if (uVar7 != 0) goto code_r0x0c12f0ac;
  if (unaff_r6 == 0) goto code_r0x0c12f5b8;
  iVar3 = 0;
joined_r0x0c12ef76:
  if (uVar16 - 0x45 < 3) {
    unaff_r4 = unaff_r4 | 0x2000;
    uVar16 = uVar16 + 0x20 & 0xff;
  }
  else if (2 < uVar16 - 0x65) {
    if (uVar16 == 99) {
      if (iVar3 == 0) {
        pcVar19 = (char *)0x1;
        puVar21 = unaff_r7 + 10;
        *(char *)(unaff_r7 + 10) = (char)*(undefined4 *)unaff_r7[5];
        unaff_r7[5] = (uint)((undefined4 *)unaff_r7[5] + 1);
        goto code_r0x0c12f462;
      }
      pcVar19 = (char *)0x1;
      puVar21 = unaff_r7 + 10;
      *(char *)(unaff_r7 + 10) =
           (char)*(undefined4 *)(*(int *)(unaff_r7[3] + 0xc) + (unaff_r7[6] + 0x1fffffff) * 8);
      unaff_r7[7] = (uint)param_1;
    }
    else {
      if ((uVar16 & 0xdf) != 0x53) {
        if ((uVar16 == 100) || (uVar16 == 0x69)) {
          if ((unaff_r4 & 0xa00) == 0xa00) {
            if (iVar3 == 0) {
              piVar18 = (int *)(unaff_r7[5] + 7 & 0xfffffff8);
              iVar14 = piVar18[1];
              iVar3 = *piVar18;
              unaff_r7[5] = (uint)(piVar18 + 2);
            }
            else {
              iVar3 = *(int *)(*(int *)(unaff_r7[3] + 0xc) + (unaff_r7[6] + 0x1fffffff) * 8);
              iVar14 = *(int *)(*(int *)(unaff_r7[3] + 0xc) + (unaff_r7[6] + 0x1fffffff) * 8 + 4);
            }
          }
          else if ((int)(unaff_r4 << 0x16) < 0) {
            if (iVar3 == 0) {
              iVar3 = *(int *)unaff_r7[5];
              unaff_r7[5] = (uint)((int *)unaff_r7[5] + 1);
              iVar14 = iVar3 >> 0x1f;
            }
            else {
              iVar3 = *(int *)(*(int *)(unaff_r7[3] + 0xc) + (unaff_r7[6] + 0x1fffffff) * 8);
              iVar14 = iVar3 >> 0x1f;
            }
          }
          else {
            if (iVar3 == 0) {
              iVar3 = *(int *)unaff_r7[5];
              unaff_r7[5] = (uint)((int *)unaff_r7[5] + 1);
            }
            else {
              iVar3 = *(int *)(*(int *)(unaff_r7[3] + 0xc) + (unaff_r7[6] + 0x1fffffff) * 8);
            }
            iVar14 = iVar3 >> 0x1f;
            if ((int)(unaff_r4 << 0x15) < 0) {
              if ((int)(unaff_r4 << 0x14) < 0) {
                iVar14 = iVar3 << 0x18;
                iVar3 = (int)(char)iVar3;
              }
              else {
                iVar14 = iVar3 << 0x10;
                iVar3 = (int)(short)iVar3;
              }
              iVar14 = iVar14 >> 0x1f;
            }
          }
          uVar16 = uRam0c12fee4 & unaff_r4;
          unaff_r7[2] = uVar16;
          unaff_r7[1] = (uint)(unaff_r9 + 1);
          pcVar19 = unaff_r5;
          if (iVar14 < 0) {
            bVar24 = iVar3 != 0;
            iVar3 = -iVar3;
            unaff_r7[2] = uVar16 | 0x1000;
            iVar14 = -iVar14 - (uint)bVar24;
            unaff_r7[7] = unaff_r4 & 0x100;
          }
          else {
            unaff_r7[7] = unaff_r4 & 0x100;
            if ((unaff_r4 & 0x100) != 0) {
              if ((unaff_r5 == (char *)0x0) && (iVar3 == 0 && iVar14 == 0)) {
                unaff_r7[2] = uRam0c12fee8 & unaff_r4;
                pbVar10 = (byte *)unaff_r7[1];
                pcVar8 = (char *)0x0;
                goto code_r0x0c12fb00;
              }
              unaff_r7[7] = 0x100;
            }
          }
          iVar3 = func_0x0c12ff54(iVar3,iVar14,unaff_r7 + 10,10);
          uVar16 = iVar3 - (int)(unaff_r7 + 10);
          pbVar10 = (byte *)unaff_r7[1];
          goto code_r0x0c12faca;
        }
        if ((unaff_r4 & 0xa00) != 0xa00) goto code_r0x0c12f358;
        if (iVar3 != 0) {
          puVar23 = *(undefined4 **)(*(int *)(unaff_r7[3] + 0xc) + (unaff_r7[6] + 0x1fffffff) * 8);
          iVar3 = *(int *)(*(int *)(unaff_r7[3] + 0xc) + (unaff_r7[6] + 0x1fffffff) * 8 + 4);
          goto code_r0x0c12efc8;
        }
        puVar13 = (undefined4 *)(unaff_r7[5] + 7 & 0xfffffff8);
        iVar3 = puVar13[1];
        puVar23 = (undefined4 *)*puVar13;
        unaff_r7[5] = (uint)(puVar13 + 2);
        goto code_r0x0c12efc8;
      }
      if (iVar3 == 0) {
        puVar21 = *(uint **)unaff_r7[5];
        unaff_r7[5] = (uint)((undefined4 *)unaff_r7[5] + 1);
      }
      else {
        puVar21 = *(uint **)(*(int *)(unaff_r7[3] + 0xc) + (unaff_r7[6] + 0x1fffffff) * 8);
      }
      if (puVar21 == (uint *)0x0) {
        puVar21 = puRam0c12f714;
      }
      if ((unaff_r4 & 0x100) == 0) {
        unaff_r5 = (char *)0xffffffff;
      }
      pcVar19 = (char *)func_0x0c130b5c(puVar21,unaff_r5);
code_r0x0c12f462:
      unaff_r7[7] = (uint)param_1;
    }
    if ((-1 < (int)(unaff_r4 << 0x1c)) && (pcVar8 = param_1, pcVar19 < param_1)) {
      do {
        pcVar8 = pcVar8 + -1;
        (**(code **)(unaff_r6 + 8))(unaff_r6,0x20);
      } while (pcVar19 < pcVar8);
      pcVar8 = param_1 + -1;
      pcVar11 = pcVar19 + (1 - (int)param_1);
      if (pcVar8 < pcVar19) {
        pcVar11 = (char *)0x0;
      }
      iVar3 = (int)pcVar8 - (int)pcVar19;
      if (pcVar8 < pcVar19) {
        iVar3 = 0;
      }
      unaff_r7[7] = (uint)(pcVar8 + (int)pcVar11);
      unaff_r10 = unaff_r10 + iVar3 + 1;
    }
    (**(code **)(unaff_r6 + 0xc))(unaff_r6,puVar21,pcVar19);
    unaff_r10 = unaff_r10 + (int)pcVar19;
    pbVar10 = unaff_r9 + 1;
    pbVar22 = unaff_r9;
    if ((char *)unaff_r7[7] < pcVar19) goto code_r0x0c12eeec;
    unaff_r7[7] = (int)unaff_r7[7] - (int)pcVar19;
    goto code_r0x0c12f48a;
  }
  if ((int)(unaff_r4 << 0x17) < 0) {
    pcVar19 = (char *)((uint)unaff_r5 & 0xff);
  }
  else {
    pcVar19 = (char *)0x6;
    unaff_r5 = pcVar19;
  }
  if (uVar16 == 0x65) {
    pcVar8 = (char *)((uint)(pcVar19 + 1) & 0xff);
    if ((char *)0xe < pcVar8) {
      pcVar8 = (char *)0xf;
    }
    pcVar19 = (char *)0x0;
    unaff_r4 = unaff_r4 | 0x4000;
  }
  else if (uVar16 == 0x66) {
    pcVar8 = (char *)0xf;
    unaff_r4 = unaff_r4 | 0x8000;
  }
  else {
    pcVar8 = pcVar19;
    if ((char *)0xe < pcVar19) {
      pcVar8 = (char *)0xf;
    }
    pcVar19 = (char *)0x0;
  }
  if ((int)(unaff_r4 << 0x1a) < 0) {
    uVar5 = (undefined4)*(undefined8 *)(*(int *)(unaff_r7[3] + 0xc) + unaff_r7[6] * 8 + -8);
  }
  else {
    puVar17 = (undefined8 *)(unaff_r7[5] + 7 & 0xfffffff8);
    uVar5 = (undefined4)*puVar17;
    unaff_r7[5] = (uint)(puVar17 + 1);
  }
  bVar1 = func_0x0c12ffd4(uVar5,unaff_r7 + 10,pcVar8,pcVar19);
  bVar15 = (byte)unaff_r7[0xb];
  uVar9 = (uint)bVar15;
  uVar16 = unaff_r7[10];
  uVar7 = uVar9 & 1;
  if ((bVar15 & 1) == 0) {
    uVar4 = uVar9 & 0xc;
    if ((int)(unaff_r4 << 0x1e) < 0) {
      if ((bVar15 & 0xc) != 0) {
        uVar7 = 0x2b;
        goto code_r0x0c12f512;
      }
      uVar4 = 0x2b;
    }
    else if ((unaff_r4 & 4) == 0) {
      if ((bVar15 & 0xc) != 0) {
        if ((int)param_1 < 4) {
          unaff_r7[7] = 0;
        }
        else {
          unaff_r7[7] = (uint)(param_1 + -3);
          if (-1 < (int)(unaff_r4 << 0x1c)) goto code_r0x0c12f8f2;
        }
        goto code_r0x0c12f52c;
      }
    }
    else {
      if ((bVar15 & 0xc) != 0) {
        uVar7 = 0x20;
        goto code_r0x0c12f512;
      }
      uVar4 = 0x20;
    }
  }
  else {
    uVar4 = 0x2d;
    if ((bVar15 & 0xc) != 0) {
      uVar7 = 0x2d;
code_r0x0c12f512:
      if ((int)param_1 < 5) {
        unaff_r7[7] = 0;
      }
      else {
        unaff_r7[7] = (uint)(param_1 + -4);
        if (-1 < (int)(unaff_r4 << 0x1c)) {
code_r0x0c12f8f2:
          uVar16 = unaff_r7[7];
          do {
            (**(code **)(unaff_r6 + 8))(unaff_r6,0x20);
            uVar16 = uVar16 - 1;
          } while (uVar16 != 0);
          unaff_r10 = unaff_r10 + unaff_r7[7];
          if (uVar7 == 0) {
            uVar9 = (uint)(byte)unaff_r7[0xb];
            unaff_r7[7] = 0;
            goto code_r0x0c12f52c;
          }
          unaff_r7[7] = 0;
        }
      }
      (**(code **)(unaff_r6 + 8))(unaff_r6,uVar7);
      uVar9 = (uint)(byte)unaff_r7[0xb];
      unaff_r10 = unaff_r10 + 1;
code_r0x0c12f52c:
      if ((int)(uVar9 << 0x1c) < 0) {
        cVar2 = 'n';
        pcVar19 = pcRam0c12f71c;
      }
      else {
        cVar2 = 'i';
        pcVar19 = pcRam0c12f718;
      }
      pbVar10 = unaff_r9 + 1;
      pcVar8 = pcVar19;
      if ((unaff_r4 & 0x2000) == 0) {
        do {
          pcVar11 = pcVar8;
          (**(code **)(unaff_r6 + 8))(unaff_r6);
          pcVar8 = pcVar11 + 1;
        } while (pcVar11[1] != '\0');
      }
      else {
        do {
          pcVar11 = pcVar8;
          (**(code **)(unaff_r6 + 8))(unaff_r6,cVar2 + -0x20);
          cVar2 = pcVar11[1];
          pcVar8 = pcVar11 + 1;
        } while (cVar2 != '\0');
      }
      unaff_r10 = pcVar11 + (int)(unaff_r10 + (1 - (int)pcVar19));
      goto code_r0x0c12f48a;
    }
  }
  pcVar19 = (char *)(uint)bVar1;
  unaff_r7[1] = (uint)pcVar19;
  if (unaff_r4 < 0x4000) {
    pcVar8 = pcVar19;
    if (pcVar19 == (char *)0x0) {
      unaff_r5 = (char *)0xffffffff;
    }
    else {
      pcVar11 = pcVar19 + (int)unaff_r7 + 0x2d;
      do {
        pcVar11 = pcVar11 + -1;
        unaff_r5 = pcVar8 + -1;
        if (*pcVar11 != '0') {
          unaff_r7[1] = (uint)pcVar8 & 0xff;
          goto code_r0x0c12f7d0;
        }
        pcVar8 = unaff_r5;
      } while (((uint)unaff_r5 & 0xff) != 0);
      unaff_r5 = (char *)0xffffffff;
      unaff_r7[1] = 0;
      pcVar8 = (char *)0x0;
    }
code_r0x0c12f7d0:
    if (((int)(uVar16 + 4) < 0 == SCARRY4(uVar16,4)) && ((int)uVar16 < (int)pcVar19)) {
      unaff_r4 = unaff_r4 | 0x8000;
      uVar7 = (uint)(short)unaff_r4;
      if (((int)uVar16 < 0) || ((int)uVar16 < (int)pcVar8)) {
        unaff_r5 = pcVar8 + -(uVar16 + 1);
      }
      else {
        unaff_r5 = (char *)0x0;
      }
code_r0x0c12f14a:
      pcVar19 = (char *)((uVar16 & ~((int)uVar16 >> 0x1f)) + 1);
    }
    else {
      pcVar19 = (char *)0x5;
      uVar7 = (uint)(short)unaff_r4;
    }
  }
  else {
    uVar7 = (uint)(short)unaff_r4;
    if ((int)uVar7 < 0) goto code_r0x0c12f14a;
    pcVar19 = (char *)0x5;
  }
  if (uVar4 != 0) {
    pcVar19 = pcVar19 + 1;
  }
  if (unaff_r5 == (char *)0x0) {
    if ((int)(unaff_r4 << 0x1b) < 0) {
      pcVar19 = pcVar19 + 1;
    }
  }
  else {
    pcVar19 = pcVar19 + (int)(unaff_r5 + 1);
  }
  if ((int)pcVar19 < (int)param_1) {
    uVar9 = (int)param_1 - (int)pcVar19;
    unaff_r7[7] = uVar9;
    if ((unaff_r4 & 9) == 0) {
      unaff_r7[2] = uVar7;
      *unaff_r7 = uVar4;
      do {
        (**(code **)(unaff_r6 + 8))(unaff_r6,0x20);
        uVar9 = uVar9 - 1;
      } while (uVar9 != 0);
      uVar4 = *unaff_r7;
      unaff_r10 = unaff_r10 + unaff_r7[7];
      uVar7 = unaff_r7[2];
      if (uVar4 == 0) goto code_r0x0c12f768;
      unaff_r7[7] = 0;
code_r0x0c12f178:
      pcVar12 = *(code **)(unaff_r6 + 8);
      unaff_r7[2] = uVar7;
      (*pcVar12)(unaff_r6);
      uVar7 = unaff_r7[2];
      unaff_r10 = unaff_r10 + 1;
      if (((unaff_r4 & 8) != 0) || (uVar9 = unaff_r7[7], uVar9 == 0)) goto code_r0x0c12f18e;
    }
    else {
      if (uVar4 != 0) goto code_r0x0c12f178;
      if ((int)(unaff_r4 << 0x1c) < 0) goto code_r0x0c12f18e;
    }
    unaff_r7[2] = (uint)unaff_r5;
    unaff_r7[7] = uVar7;
    uVar7 = uVar9;
    do {
      (**(code **)(unaff_r6 + 8))(unaff_r6,0x30);
      uVar7 = uVar7 - 1;
    } while (uVar7 != 0);
    uVar7 = unaff_r7[7];
    unaff_r10 = unaff_r10 + uVar9;
    unaff_r7[7] = 0;
    unaff_r5 = (char *)unaff_r7[2];
  }
  else {
    if ((unaff_r4 & 9) == 0) {
      if (uVar4 != 0) {
        unaff_r7[7] = 0;
        goto code_r0x0c12f178;
      }
    }
    else if (uVar4 != 0) {
      unaff_r7[7] = 0;
      goto code_r0x0c12f178;
    }
code_r0x0c12f768:
    unaff_r7[7] = uVar4;
  }
code_r0x0c12f18e:
  if ((int)uVar7 < 0) {
    uVar7 = uVar16 & ~((int)uVar16 >> 0x1f);
    unaff_r7[2] = -(int)unaff_r5;
    puVar20 = (undefined1 *)((int)unaff_r7 + ((uVar16 + 0x2d) - uVar7));
    *unaff_r7 = (uint)unaff_r9;
    uVar9 = unaff_r7[1];
    unaff_r7[1] = unaff_r4;
    while( true ) {
      pcVar19 = unaff_r10;
      uVar4 = uVar16 - uVar7;
      uVar7 = uVar7 - 1;
      if (uVar4 < uVar9) {
        uVar6 = *puVar20;
      }
      else {
        uVar6 = 0x30;
      }
      pcVar12 = *(code **)(unaff_r6 + 8);
      unaff_r10 = pcVar19 + 1;
      puVar20 = puVar20 + 1;
      if ((int)uVar7 < (int)unaff_r7[2]) break;
      (*pcVar12)(unaff_r6);
      if (uVar7 == 0xffffffff) {
        (**(code **)(unaff_r6 + 8))(unaff_r6,0x2e);
        unaff_r10 = pcVar19 + 2;
      }
    }
    unaff_r7[2] = (uint)pcVar19;
    unaff_r9 = (byte *)*unaff_r7;
    uVar9 = unaff_r7[1];
    if ((uVar16 == uVar7) &&
       ((0x35 < *(byte *)((int)unaff_r7 + 0x2d) ||
        ((*(byte *)((int)unaff_r7 + 0x2d) == 0x35 && (-1 < (int)((uint)(byte)unaff_r7[0xb] << 0x1b))
         ))))) {
      uVar6 = 0x31;
    }
    (*pcVar12)(unaff_r6,uVar6);
    pbVar10 = unaff_r9 + 1;
    if (((int)(uVar9 << 0x1b) < 0) && (uVar7 == 0xffffffff)) {
      unaff_r10 = (char *)(unaff_r7[2] + 2);
      (**(code **)(unaff_r6 + 8))(unaff_r6,0x2e);
    }
    goto code_r0x0c12f48a;
  }
  if (*(char *)((int)unaff_r7 + 0x2d) != '1') {
    *(byte *)(unaff_r7 + 0xb) = (byte)unaff_r7[0xb] & 0xef;
  }
  (**(code **)(unaff_r6 + 8))(unaff_r6);
  if ((int)unaff_r5 < 1) {
    if ((int)(unaff_r4 << 0x1b) < 0) {
      pcVar19 = unaff_r10 + 2;
      (**(code **)(unaff_r6 + 8))(unaff_r6,0x2e);
    }
    else {
      pcVar19 = unaff_r10 + 1;
    }
  }
  else {
    uVar7 = 1;
    (**(code **)(unaff_r6 + 8))(unaff_r6,0x2e);
    pcVar19 = unaff_r10 + 2;
    do {
      while( true ) {
        pcVar19 = pcVar19 + 1;
        if (unaff_r7[1] <= uVar7) break;
        iVar3 = uVar7 + 0x2d;
        uVar7 = uVar7 + 1 & 0xff;
        (**(code **)(unaff_r6 + 8))(unaff_r6,*(undefined1 *)((int)unaff_r7 + iVar3));
        if ((int)unaff_r5 < (int)uVar7) goto code_r0x0c12f1be;
      }
      uVar7 = uVar7 + 1 & 0xff;
      (**(code **)(unaff_r6 + 8))(unaff_r6,0x30);
    } while ((int)uVar7 <= (int)unaff_r5);
  }
code_r0x0c12f1be:
  if ((unaff_r4 & 0x2000) == 0) {
    uVar5 = 0x65;
  }
  else {
    uVar5 = 0x45;
  }
  (**(code **)(unaff_r6 + 8))(unaff_r6,uVar5);
  if ((int)uVar16 < 0) {
code_r0x0c12f1e2:
    uVar5 = 0x2d;
    uVar16 = -uVar16;
code_r0x0c12f1e8:
    (**(code **)(unaff_r6 + 8))(unaff_r6,uVar5);
    iVar3 = func_0x0c12ff54(uVar16,(int)uVar16 >> 0x1f,unaff_r7 + 10,10);
    uVar7 = iVar3 - (int)(unaff_r7 + 10) & 0xff;
    if ((int)uVar16 < 10) goto code_r0x0c12f792;
    unaff_r10 = pcVar19 + 2;
  }
  else {
    if (uVar16 != 0) {
      uVar5 = 0x2b;
      goto code_r0x0c12f1e8;
    }
    if ((int)((uint)(byte)unaff_r7[0xb] << 0x1b) < 0) goto code_r0x0c12f1e2;
    (**(code **)(unaff_r6 + 8))(unaff_r6,0x2b);
    iVar3 = func_0x0c12ff54(0,0,unaff_r7 + 10,10);
    uVar7 = iVar3 - (int)(unaff_r7 + 10) & 0xff;
code_r0x0c12f792:
    unaff_r10 = pcVar19 + 3;
    (**(code **)(unaff_r6 + 8))(unaff_r6,0x30);
  }
  pbVar10 = unaff_r9 + 1;
  if (uVar7 != 0) {
    puVar20 = (undefined1 *)((int)unaff_r7 + uVar7 + 0x28);
    uVar16 = uVar7 - 1 & 0xff;
    do {
      puVar20 = puVar20 + -1;
      (**(code **)(unaff_r6 + 8))(unaff_r6,*puVar20);
    } while ((undefined1 *)((int)unaff_r7 + ((uVar7 + 0x27) - uVar16)) != puVar20);
    unaff_r10 = unaff_r10 + uVar16 + 1;
  }
code_r0x0c12f48a:
  uVar16 = unaff_r7[7];
  pbVar22 = unaff_r9;
  if (uVar16 != 0) {
    do {
      (**(code **)(unaff_r6 + 8))(unaff_r6,0x20);
      uVar16 = uVar16 - 1;
    } while (uVar16 != 0);
    unaff_r10 = unaff_r10 + unaff_r7[7];
  }
code_r0x0c12eeec:
  while( true ) {
    if (*pbVar22 == 0) {
      return unaff_r10;
    }
    unaff_r9 = pbVar10;
    if (*pbVar22 == 0x25) break;
code_r0x0c12eed8:
    pbVar10 = unaff_r9 + 1;
    pbVar22 = unaff_r9;
    if (unaff_r6 != 0) {
      unaff_r10 = unaff_r10 + 1;
      (**(code **)(unaff_r6 + 8))(unaff_r6);
    }
  }
  uVar16 = (uint)pbVar22[1];
  unaff_r9 = pbVar22 + 2;
  if (uVar16 == 0x25) goto code_r0x0c12eed8;
  if (unaff_r6 != 0) {
    unaff_r5 = (char *)0x0;
    unaff_r4 = 0;
    param_1 = (char *)0x0;
    do {
      pcVar19 = param_1;
      if (unaff_r4 < 0x40) {
        switch(uVar16) {
        default:
          if (uVar16 != 0x24) {
            uVar7 = uVar16 - 0x30 & 0xff;
            if (9 < uVar7) goto code_r0x0c12f30e;
code_r0x0c12ef48:
            pcVar19 = (char *)(uVar7 + (int)param_1 * 10);
            uVar16 = unaff_r4 | 0x80;
            goto code_r0x0c12ef54;
          }
          if ((int)(unaff_r4 << 0x1a) < 0) {
            return unaff_r10;
          }
code_r0x0c12f336:
          if ((unaff_r4 & 0xffffff7e) != 0) {
            return unaff_r10;
          }
          if (param_1 == (char *)0x0) {
            return unaff_r10;
          }
          bVar15 = *unaff_r9;
          unaff_r7[6] = (uint)param_1;
          unaff_r4 = 0x20;
          param_1 = (char *)0x0;
          break;
        case 0x23:
          bVar15 = *unaff_r9;
          unaff_r4 = unaff_r4 | 0x10;
          break;
        case 0x2b:
          unaff_r4 = unaff_r4 | 2;
        case 0x20:
          bVar15 = *unaff_r9;
          unaff_r4 = unaff_r4 | 4;
          break;
        case 0x2d:
          bVar15 = *unaff_r9;
          unaff_r4 = unaff_r4 | 8;
          break;
        case 0x30:
          bVar15 = *unaff_r9;
          unaff_r4 = unaff_r4 | 1;
        }
        goto joined_r0x0c12f34c;
      }
      if (unaff_r4 < 0x200) {
        if (uVar16 == 0x24) {
          if (-1 < (int)(unaff_r4 << 0x1a)) goto code_r0x0c12f336;
          if (-1 < (int)(unaff_r4 << 0x19)) {
            return unaff_r10;
          }
          uVar16 = unaff_r4 & 0xffffffbf;
          if ((int)(unaff_r4 << 0x17) < 0) {
            if ((int)unaff_r5 < 1) {
              return unaff_r10;
            }
            if ((int)unaff_r7[4] < (int)unaff_r5) {
              return unaff_r10;
            }
            unaff_r5 = *(char **)(*(int *)(unaff_r7[3] + 0xc) + (int)(unaff_r5 + 0x1fffffff) * 8);
          }
          else {
            if ((int)param_1 < 1) {
              return unaff_r10;
            }
            if ((int)unaff_r7[4] < (int)param_1) {
              return unaff_r10;
            }
            pcVar19 = *(char **)(*(int *)(unaff_r7[3] + 0xc) + (int)(param_1 + 0x1fffffff) * 8);
          }
        }
        else {
          uVar7 = uVar16 - 0x30 & 0xff;
          if (uVar7 < 10) {
            if (-1 < (int)(unaff_r4 << 0x17)) goto code_r0x0c12ef48;
            bVar15 = *unaff_r9;
            unaff_r5 = (char *)(uVar7 + (int)unaff_r5 * 10);
            goto joined_r0x0c12f34c;
          }
code_r0x0c12f30e:
          if (uVar16 == 0x2a) {
            if ((int)(unaff_r4 << 0x1a) < 0) {
              uVar16 = unaff_r4 | 0x40;
            }
            else {
              pcVar19 = *(char **)unaff_r7[5];
              unaff_r7[5] = (uint)((undefined4 *)unaff_r7[5] + 1);
              if ((int)(unaff_r4 << 0x17) < 0) {
                unaff_r5 = (char *)((uint)pcVar19 & ~((int)pcVar19 >> 0x1f));
                pcVar19 = param_1;
                uVar16 = unaff_r4;
              }
              else if ((int)pcVar19 < 0) {
                pcVar19 = (char *)-(int)pcVar19;
                uVar16 = unaff_r4 | 0x88;
              }
              else {
                uVar16 = unaff_r4 | 0x80;
              }
            }
          }
          else {
            if (uVar16 != 0x2e) {
              if ((uVar16 != 0x7a) && (uVar16 != 0x74)) {
                if (uVar16 == 0x6a) goto code_r0x0c12f60e;
                if ((uVar16 & 0xdf) != 0x4c) goto code_r0x0c12f08c;
              }
              goto code_r0x0c12f330;
            }
            if ((int)(unaff_r4 << 0x17) < 0) {
              return unaff_r10;
            }
            uVar16 = unaff_r4 | 0x100;
          }
        }
code_r0x0c12ef54:
        bVar15 = *unaff_r9;
        unaff_r4 = uVar16;
        param_1 = pcVar19;
      }
      else if ((uVar16 == 0x7a) || (uVar16 == 0x74)) {
code_r0x0c12f2f4:
        if ((int)(unaff_r4 << 0x16) < 0) {
          uVar16 = unaff_r4 | 0x800;
        }
        else {
code_r0x0c12f330:
          uVar16 = unaff_r4 | 0x200;
        }
        bVar15 = *unaff_r9;
        unaff_r4 = uVar16 & 0xfffffbff;
      }
      else if (uVar16 == 0x6a) {
code_r0x0c12f60e:
        bVar15 = *unaff_r9;
        unaff_r4 = unaff_r4 & 0xfffffbff | 0xa00;
      }
      else {
        if ((uVar16 & 0xdf) == 0x4c) goto code_r0x0c12f2f4;
code_r0x0c12f08c:
        if (uVar16 != 0x68) goto code_r0x0c12f092;
        if ((int)(unaff_r4 << 0x15) < 0) {
          uVar16 = unaff_r4 | 0x800;
        }
        else {
          uVar16 = unaff_r4 | 0x400;
        }
        bVar15 = *unaff_r9;
        unaff_r4 = uVar16 & 0xfffffdff;
      }
joined_r0x0c12f34c:
      uVar16 = (uint)bVar15;
      unaff_r9 = unaff_r9 + 1;
      if (uVar16 == 0) goto code_r0x0c12ef5c;
    } while( true );
  }
  param_1 = (char *)0x0;
  unaff_r4 = 0;
  unaff_r5 = (char *)0x0;
code_r0x0c12f266:
  pbVar10 = unaff_r9;
  if (unaff_r4 < 0x40) {
    switch(uVar16) {
    default:
      if (uVar16 == 0x24) {
        if ((int)(unaff_r4 << 0x1a) < 0) {
          return unaff_r10;
        }
code_r0x0c12f4d4:
        if ((unaff_r4 & 0xffffff7e) != 0) {
          return unaff_r10;
        }
        if (param_1 == (char *)0x0) {
          return unaff_r10;
        }
        unaff_r7[6] = (uint)param_1;
        unaff_r4 = 0x20;
        param_1 = (char *)0x0;
      }
      else {
        uVar7 = uVar16 - 0x30 & 0xff;
        if (9 < uVar7) goto code_r0x0c12f37a;
code_r0x0c12f2a8:
        param_1 = (char *)(uVar7 + (int)param_1 * 10);
        unaff_r4 = unaff_r4 | 0x80;
      }
      break;
    case 0x23:
      unaff_r4 = unaff_r4 | 0x10;
      break;
    case 0x2b:
      unaff_r4 = unaff_r4 | 2;
    case 0x20:
      unaff_r4 = unaff_r4 | 4;
      break;
    case 0x2d:
      unaff_r4 = unaff_r4 | 8;
      break;
    case 0x30:
      unaff_r4 = unaff_r4 | 1;
    }
    goto code_r0x0c12f4b0;
  }
  if (unaff_r4 < 0x200) {
    if (uVar16 != 0x24) {
      uVar7 = uVar16 - 0x30 & 0xff;
      if (uVar7 < 10) {
        if (-1 < (int)(unaff_r4 << 0x17)) goto code_r0x0c12f2a8;
        unaff_r5 = (char *)(uVar7 + (int)unaff_r5 * 10);
      }
      else {
code_r0x0c12f37a:
        if (uVar16 == 0x2a) {
          if ((int)(unaff_r4 << 0x1a) < 0) {
            unaff_r4 = unaff_r4 | 0x40;
          }
        }
        else if (uVar16 == 0x2e) {
          if ((int)(unaff_r4 << 0x17) < 0) {
            return unaff_r10;
          }
          unaff_r4 = unaff_r4 | 0x100;
        }
        else {
          if ((uVar16 != 0x7a) && (uVar16 != 0x74)) {
            if (uVar16 == 0x6a) goto code_r0x0c12f5fc;
            if ((uVar16 & 0xdf) != 0x4c) goto code_r0x0c12f2da;
          }
code_r0x0c12f39c:
          uVar16 = unaff_r4 | 0x200;
code_r0x0c12f42e:
          unaff_r4 = uVar16 & 0xfbff;
        }
      }
      goto code_r0x0c12f4b0;
    }
    if (-1 < (int)(unaff_r4 << 0x1a)) goto code_r0x0c12f4d4;
    in_NG = (int)(unaff_r4 << 0x19) < 0;
    goto code_r0x0c12fe9a;
  }
  if ((uVar16 == 0x7a) || (uVar16 == 0x74)) {
code_r0x0c12f426:
    if (-1 < (int)(unaff_r4 << 0x16)) goto code_r0x0c12f39c;
    uVar16 = unaff_r4 | 0x800;
    goto code_r0x0c12f42e;
  }
  if (uVar16 == 0x6a) {
code_r0x0c12f5fc:
    unaff_r4 = unaff_r4 & 0xfbff | 0xa00;
    goto code_r0x0c12f4b0;
  }
  if ((uVar16 & 0xdf) == 0x4c) goto code_r0x0c12f426;
code_r0x0c12f2da:
  if (uVar16 == 0x68) {
    if ((int)(unaff_r4 << 0x15) < 0) {
      uVar16 = unaff_r4 | 0x800;
    }
    else {
      uVar16 = unaff_r4 | 0x400;
    }
    unaff_r4 = uVar16 & 0xfdff;
    goto code_r0x0c12f4b0;
  }
code_r0x0c12f092:
  uVar7 = unaff_r4 & 0x20;
  if (uVar16 != 0x70) goto code_r0x0c12ef64;
  unaff_r4 = unaff_r4 & 0xfffff5ff | 0x200;
  if (uVar7 != 0) {
code_r0x0c12f0ac:
    uVar7 = unaff_r7[6];
    if ((int)uVar7 < 1) {
      return unaff_r10;
    }
    if ((int)unaff_r7[4] < (int)uVar7) {
      return unaff_r10;
    }
    if (unaff_r6 != 0) {
      iVar3 = 0x20;
      goto joined_r0x0c12ef76;
    }
    if (uVar16 < 0x76) {
      if (uVar16 < 100) {
        if (uVar16 < 0x48) {
          if (0x44 < uVar16) goto code_r0x0c12f958;
        }
        else if (uVar16 == 99) {
          *(undefined1 *)(unaff_r7[3] + uVar7 + -1) = 1;
        }
      }
      else {
        uVar7 = 1 << (uVar16 - 100 & 0xff);
        if ((uVar7 & uRam0c12f96c) == 0) {
          if ((uVar7 & 0xe) == 0) {
            if (uVar16 == 0x73) {
              *(undefined1 *)(unaff_r7[3] + unaff_r7[6] + -1) = 5;
            }
          }
          else {
code_r0x0c12f958:
            *(undefined1 *)(unaff_r7[3] + unaff_r7[6] + -1) = 4;
          }
        }
        else if ((int)(unaff_r4 << 0x16) < 0) {
          bVar24 = -1 < (int)(unaff_r4 << 0x14);
          if (bVar24) {
            uVar7 = 2;
          }
          uVar6 = (undefined1)uVar7;
          if (!bVar24) {
            uVar6 = 3;
          }
          *(undefined1 *)(unaff_r7[3] + (unaff_r7[6] - 1)) = uVar6;
        }
        else {
          *(undefined1 *)(unaff_r7[3] + (unaff_r7[6] - 1)) = 1;
        }
      }
    }
    if ((int)unaff_r10 < (int)unaff_r7[6]) {
      unaff_r10 = (char *)unaff_r7[6];
    }
    pbVar10 = unaff_r9 + 1;
    pbVar22 = unaff_r9;
    goto code_r0x0c12eeec;
  }
  iVar3 = 0;
  if (unaff_r6 == 0) {
code_r0x0c12f5b8:
    pbVar10 = unaff_r9 + 1;
    pbVar22 = unaff_r9;
    goto code_r0x0c12eeec;
  }
code_r0x0c12f358:
  if ((unaff_r4 & 0x200) == 0) {
    if (iVar3 == 0) {
      puVar23 = *(undefined4 **)unaff_r7[5];
      unaff_r7[5] = (uint)((undefined4 *)unaff_r7[5] + 1);
    }
    else {
      puVar23 = *(undefined4 **)(*(int *)(unaff_r7[3] + 0xc) + (unaff_r7[6] + 0x1fffffff) * 8);
      iVar3 = 0;
    }
    if ((int)(unaff_r4 << 0x15) < 0) {
      if ((unaff_r4 & 0x800) == 0) {
        puVar23 = (undefined4 *)((uint)puVar23 & 0xffff);
      }
      else {
        puVar23 = (undefined4 *)((uint)puVar23 & 0xff);
      }
      iVar3 = 0;
    }
  }
  else if (iVar3 == 0) {
    puVar23 = *(undefined4 **)unaff_r7[5];
    unaff_r7[5] = (uint)((undefined4 *)unaff_r7[5] + 1);
  }
  else {
    puVar23 = *(undefined4 **)(*(int *)(unaff_r7[3] + 0xc) + (unaff_r7[6] + 0x1fffffff) * 8);
    iVar3 = 0;
  }
code_r0x0c12efc8:
  unaff_r7[2] = unaff_r4 & 0xfff9;
  pbVar22 = unaff_r9 + 1;
  pbVar10 = pbVar22;
  switch(uVar16) {
  case 0x58:
    if ((int)(unaff_r4 << 0x1b) < 0) {
      unaff_r7[2] = unaff_r7[2] | 0x6000;
      uVar5 = 0x210;
    }
    else {
      uVar5 = 0x210;
    }
    goto code_r0x0c12f978;
  default:
    pcVar12 = *(code **)(unaff_r6 + 8);
    unaff_r7[7] = uVar16;
    (*pcVar12)(unaff_r6,0x25);
    (**(code **)(unaff_r6 + 8))(unaff_r6,unaff_r7[7]);
    unaff_r10 = unaff_r10 + 2;
    pbVar22 = unaff_r9;
    goto code_r0x0c12eeec;
  case 0x6f:
    uVar5 = 8;
    goto code_r0x0c12f978;
  case 0x70:
    break;
  case 0x75:
    unaff_r7[2] = unaff_r4 & 0xffe9;
    uVar5 = 10;
    goto code_r0x0c12f978;
  case 0x78:
    if (-1 < (int)(unaff_r4 << 0x1b)) goto code_r0x0c12f976;
    goto code_r0x0c12fa92;
  }
  bVar15 = *unaff_r9;
  if (bVar15 == 0x56) {
    pbVar10 = unaff_r9 + 2;
    unaff_r7[9] = *(uint *)puVar23[1];
    func_0x0c12ee10(unaff_r6,*puVar23);
    goto code_r0x0c12eeec;
  }
  if (0x56 < bVar15) {
    if (bVar15 != 0x73) goto code_r0x0c12fa8a;
    goto code_r0x0c12fa82;
  }
  if (bVar15 == 0x42) {
    func_0x0c12dc90(unaff_r6,*puVar23,puVar23[1]);
    pbVar10 = unaff_r9 + 2;
    goto code_r0x0c12eeec;
  }
  if (bVar15 == 0x53) {
code_r0x0c12fa82:
    pbVar10 = unaff_r9 + 2;
    unaff_r9 = pbVar22;
    pbVar22 = pbVar10;
  }
code_r0x0c12fa8a:
  unaff_r7[2] = unaff_r7[2] | 0x10;
code_r0x0c12fa92:
  unaff_r7[2] = unaff_r7[2] | 0x4000;
code_r0x0c12f976:
  uVar5 = 0x10;
  pbVar10 = pbVar22;
code_r0x0c12f978:
  uVar16 = unaff_r7[2] & 0x100;
  unaff_r7[7] = uVar16;
  pcVar19 = unaff_r5;
  if (((uVar16 == 0) || (unaff_r5 != (char *)0x0)) || (puVar23 != (undefined4 *)0x0 || iVar3 != 0))
  {
    iVar3 = func_0x0c12ff54(puVar23,iVar3,unaff_r7 + 10,uVar5);
    uVar16 = iVar3 - (int)(unaff_r7 + 10);
code_r0x0c12faca:
    unaff_r5 = (char *)(uVar16 & 0xff);
    pcVar8 = unaff_r5;
    if (unaff_r7[7] == 0) goto code_r0x0c12f9a6;
    uVar16 = unaff_r7[2];
    if ((int)pcVar19 <= (int)unaff_r5) {
      unaff_r7[2] = uVar16 & 0xfffe;
      goto code_r0x0c12f9a6;
    }
    pcVar8 = (char *)((uint)pcVar19 & 0xff);
    if ((uVar16 & 0x4010) != 0x10) {
      unaff_r7[2] = uVar16 & 0xfffe;
      goto code_r0x0c12f9a6;
    }
    unaff_r7[2] = uVar16 & 0xffee;
code_r0x0c12fb00:
    uVar16 = unaff_r7[2] & 0x1006;
    if (uVar16 != 0) {
      uVar16 = 0;
      pcVar8 = (char *)((uint)(pcVar8 + 1) & 0xff);
    }
  }
  else {
    unaff_r7[2] = unaff_r7[2] & 0xfffe;
    pcVar8 = (char *)0x0;
code_r0x0c12f9a6:
    if (-1 < (int)(unaff_r7[2] << 0x1b)) goto code_r0x0c12fb00;
    if ((unaff_r5 + (int)unaff_r7)[0x27] == '0') {
      unaff_r7[2] = unaff_r7[2] & uRam0c12fee0;
      uVar16 = 0;
    }
    else {
      bVar24 = -1 < (int)(unaff_r7[2] << 0x11);
      uVar16 = 0x10;
      if (bVar24) {
        pcVar8 = pcVar8 + 1;
      }
      bVar15 = (byte)pcVar8;
      if (!bVar24) {
        bVar15 = bVar15 + 2;
      }
      pcVar8 = (char *)(uint)bVar15;
    }
  }
  pcVar11 = unaff_r5;
  if ((unaff_r7[2] & 8) == 0) {
    if ((int)(unaff_r7[2] << 0x1f) < 0) {
      pcVar19 = unaff_r5;
      if ((int)param_1 <= (int)pcVar8) goto code_r0x0c12fb9c;
      pcVar19 = unaff_r5 + ((int)param_1 - (int)pcVar8);
      pcVar8 = (char *)((uint)param_1 & 0xff);
    }
    if ((int)pcVar8 < (int)param_1) {
      uVar7 = (int)pcVar8 - (int)unaff_r10;
      *unaff_r7 = (uint)pcVar19;
      unaff_r7[1] = uVar16;
      unaff_r7[7] = (uint)unaff_r5;
      do {
        unaff_r10 = unaff_r10 + 1;
        (**(code **)(unaff_r6 + 8))(unaff_r6,0x20);
      } while ((int)((uint)(unaff_r10 + (uVar7 & 0xff)) & 0xff) < (int)param_1);
      pcVar11 = (char *)unaff_r7[7];
      uVar16 = unaff_r7[1];
      pcVar19 = (char *)*unaff_r7;
      unaff_r7[7] = 0;
      goto code_r0x0c12f9e8;
    }
  }
  else if ((int)pcVar8 < (int)param_1) {
    unaff_r7[7] = (int)param_1 - (int)pcVar8;
    goto code_r0x0c12f9e8;
  }
code_r0x0c12fb9c:
  unaff_r7[7] = 0;
code_r0x0c12f9e8:
  if (uVar16 == 0) {
    uVar16 = unaff_r7[2];
    if ((uVar16 & 0x1006) != 0) {
      if ((uVar16 & 2) == 0) {
        uVar5 = 0x20;
      }
      else {
        uVar5 = 0x2b;
      }
      if ((uVar16 & 0x1000) != 0) {
        uVar5 = 0x2d;
      }
      pcVar12 = *(code **)(unaff_r6 + 8);
      unaff_r7[2] = (uint)pcVar11;
      unaff_r10 = unaff_r10 + 1;
      (*pcVar12)(unaff_r6,uVar5);
      pcVar11 = (char *)unaff_r7[2];
    }
  }
  else {
    pcVar12 = *(code **)(unaff_r6 + 8);
    unaff_r7[1] = (uint)pcVar11;
    (*pcVar12)(unaff_r6,0x30);
    pcVar11 = (char *)unaff_r7[1];
    if ((unaff_r7[2] & 0x4000) == 0) {
      unaff_r10 = unaff_r10 + 1;
    }
    else {
      if ((unaff_r7[2] & 0x2000) == 0) {
        uVar5 = 0x78;
      }
      else {
        uVar5 = 0x58;
      }
      pcVar12 = *(code **)(unaff_r6 + 8);
      unaff_r7[1] = (uint)pcVar11;
      unaff_r10 = unaff_r10 + 2;
      (*pcVar12)(unaff_r6,uVar5);
      pcVar11 = (char *)unaff_r7[1];
    }
  }
  if ((int)unaff_r5 < (int)pcVar19) {
    unaff_r7[2] = (uint)pcVar11;
    pcVar8 = pcVar19;
    do {
      pcVar8 = pcVar8 + -1;
      (**(code **)(unaff_r6 + 8))(unaff_r6,0x30);
    } while (pcVar8 != unaff_r5);
    pcVar11 = (char *)unaff_r7[2];
    unaff_r10 = unaff_r10 + ((int)pcVar19 - (int)pcVar8);
  }
  if (pcVar11 != (char *)0x0) {
    puVar21 = (uint *)((int)(unaff_r7 + 10) + (int)pcVar11);
    do {
      puVar21 = (uint *)((int)puVar21 + -1);
      (**(code **)(unaff_r6 + 8))(unaff_r6,*(char *)puVar21);
    } while (unaff_r7 + 10 != puVar21);
    unaff_r10 = unaff_r10 + ((uint)(pcVar11 + -1) & 0xff) + 1;
  }
  goto code_r0x0c12f48a;
}

