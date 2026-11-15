//  @ 0xc1bffec  (thumb)

void FUN_0c1bffec(undefined4 param_1,int param_2)

{
  char cVar1;
  ushort uVar2;
  char cVar3;
  short sVar4;
  byte bVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  undefined1 uVar9;
  int iVar10;
  undefined4 uVar11;
  int iVar12;
  undefined4 uVar13;
  short sVar14;
  code *pcVar15;
  int *piVar16;
  int *unaff_r4;
  int *unaff_r5;
  undefined4 *unaff_r6;
  int unaff_r7;
  uint unaff_r8;
  int unaff_r9;
  uint unaff_r10;
  undefined4 *puVar17;
  char in_ZR;
  
code_r0x0c1bffec:
  if (in_ZR == '\0') {
    if (param_2 == 0x14) goto LAB_0c1c003a;
    if (param_2 == 0x13) goto LAB_0c1c0046;
    piVar16 = unaff_r4 + 1;
    if (param_2 == 0x1b) {
      func_0x0c474912(unaff_r9);
      iVar7 = watch_autowater(piVar16);
      if (iVar7 != 0) goto LAB_0c1bfda6;
      func_0x0c1c0ad4(*unaff_r5,0x21,*unaff_r6);
      goto LAB_0c1c0072;
    }
    func_0x0c474912(unaff_r9);
    goto LAB_0c1c0072;
  }
  puVar17 = (undefined4 *)*unaff_r5;
  iVar7 = func_0x0c47482c(*puVar17);
  if (iVar7 == 0) {
    unaff_r10 = (uint)(puVar17[7] << 0x1b) >> 0x1f;
  }
  iVar7 = FUN_0c1b9ec2(unaff_r9);
  if ((iVar7 == 0) && (unaff_r10 != 0)) goto LAB_0c1c012e;
  uVar11 = 1;
  uVar13 = *unaff_r6;
LAB_0c1c0018:
  func_0x0c1c0ad4(puVar17,uVar11,uVar13);
LAB_0c1c001c:
  piVar16 = unaff_r4 + 1;
LAB_0c1c0072:
  iVar7 = watch_autowater(piVar16);
  if (iVar7 == 0) goto LAB_0c1c012e;
LAB_0c1bfda6:
  deled_smartcard(*unaff_r6);
  if (unaff_r8 == 0) {
    *unaff_r6 = 0;
    *unaff_r5 = 0;
    return;
  }
  piVar16 = (int *)*unaff_r6;
  func_0x0c066740(unaff_r7 + 8,0x10);
  cVar1 = *(char *)*piVar16;
  if (cVar1 == '\x01') {
    *(int *)(unaff_r7 + 8) = piVar16[4];
  }
  else {
    if (cVar1 == '\x02') {
      iVar7 = piVar16[3];
    }
    else {
      if (cVar1 != '\x04') goto LAB_0c1bfc28;
      iVar7 = 10;
    }
    *(int *)(unaff_r7 + 0xc) = iVar7;
  }
LAB_0c1bfc28:
  pcVar15 = *(code **)(*piVar16 + 4);
  if (pcVar15 == (code *)0x0) {
    func_0x0c1d97ec(2,0x2c67ce2a,0xbc,0x2c67d6bc);
  }
  else {
    (*pcVar15)(*piVar16,unaff_r7 + 8);
  }
  unaff_r8 = (uint)*(byte *)(unaff_r7 + 0x17);
  puVar17 = (undefined4 *)deled_smartcard(*unaff_r6);
  *unaff_r5 = 0;
  cVar1 = *(char *)(unaff_r7 + 0x16);
  *(char *)(puVar17 + 1) = cVar1;
  if ((cVar1 == '\x01') || ((*(char *)*puVar17 == '\x04' && (*(short *)(unaff_r7 + 0x14) != 0)))) {
    iVar7 = *(int *)((char *)*puVar17 + 0x10);
    uVar11 = func_0x0c0e10b8();
    *(undefined4 *)(iVar7 + 0x15c) = uVar11;
  }
  unaff_r4 = (int *)*unaff_r6;
  cVar1 = *(char *)*unaff_r4;
  if (cVar1 == '\x01') {
    sVar14 = *(short *)(unaff_r7 + 8);
    sVar4 = *(short *)(unaff_r7 + 10);
    piVar16 = *(int **)((char *)*unaff_r4 + 0x10);
    *(short *)(unaff_r4 + 4) = sVar14;
    *(short *)((int)unaff_r4 + 0x12) = sVar4;
    if ((*(byte *)((short *)*piVar16 + 8) & 0x20) != 0) {
      *(short *)(unaff_r7 + 8) = (*(short *)*piVar16 - sVar14) + -1;
      *(short *)(unaff_r7 + 10) = (*(short *)(*piVar16 + 2) - sVar4) + -1;
    }
    if ((int)((uint)*(byte *)(*piVar16 + 0x10) << 0x1b) < 0) {
      sVar14 = *(short *)(unaff_r7 + 10);
      *(undefined2 *)(unaff_r7 + 10) = *(undefined2 *)(unaff_r7 + 8);
      *(short *)(unaff_r7 + 8) = (*(short *)(*piVar16 + 2) - sVar14) + -1;
    }
    if (*(short *)(unaff_r7 + 8) < 0) {
      func_0x0c1d97ec(2,0x2c67ce68,0x185,0x2c67d7b5);
    }
    sVar14 = *(short *)(unaff_r7 + 8);
    iVar7 = func_0x0c1d78fc(*(undefined4 *)(*unaff_r4 + 0x10));
    if (iVar7 <= sVar14) {
      func_0x0c1d97ec(2,0x2c67ce68,0x188,0x2c67d7b5);
    }
    if (*(short *)(unaff_r7 + 10) < 0) {
      func_0x0c1d97ec(2,0x2c67ce68,0x18b,0x2c67d7b5);
    }
    sVar14 = *(short *)(unaff_r7 + 10);
    iVar7 = func_0x0c1d7920(*(undefined4 *)(*unaff_r4 + 0x10));
    if (iVar7 <= sVar14) {
      func_0x0c1d97ec(2,0x2c67ce68,0x18e,0x2c67d7b5);
    }
    if ((unaff_r4[0x14] != 0) && (unaff_r4[3] != *(int *)(unaff_r7 + 8))) {
      FUN_0c1baf42(unaff_r4[0x14],(int)*(short *)(unaff_r7 + 8),(int)*(short *)(unaff_r7 + 10));
    }
    unaff_r4[2] = *(int *)(unaff_r7 + 8);
    if ((char)unaff_r4[1] == '\x01') {
      devices_view_sport_running();
    }
    else {
      FUN_0c1ba018(unaff_r4);
    }
LAB_0c1bfd86:
    unaff_r4[3] = unaff_r4[2];
    goto LAB_0c1bfda6;
  }
  if (cVar1 == '\x02') {
    bVar5 = *(byte *)((int)unaff_r4 + 5);
    if (*(char *)(unaff_r7 + 0x16) == '\x01') goto code_r0x0c1bfda4;
    if ((bVar5 & 8) != 0) {
      unaff_r4[0x11] = 0;
      *(byte *)((int)unaff_r4 + 5) = bVar5 & 0xf6;
      *(undefined1 *)(unaff_r4 + 2) = 0;
    }
    goto LAB_0c1bfdd2;
  }
  if (cVar1 != '\x04') {
    if (cVar1 == '\x03') {
      iVar7 = unaff_r4[0x16];
      if (iVar7 == 0) {
        func_0x0c1d97ec(2,0x2c67ce68,0x322,0x2c67d7a3);
      }
      else {
        sVar4 = *(short *)(iVar7 + *(int *)(unaff_r7 + 0x10) * 4);
        sVar14 = *(short *)(iVar7 + *(int *)(unaff_r7 + 0x10) * 4 + 2);
        if ((*(char *)(unaff_r7 + 0x16) == '\x01') &&
           (((short)unaff_r4[3] != sVar4 || (*(short *)((int)unaff_r4 + 0xe) != sVar14)))) {
          FUN_0c1ba018(unaff_r4);
        }
        iVar7 = watch_autowater(unaff_r4 + 1);
        if (iVar7 == 0) {
          *(short *)(unaff_r4 + 2) = sVar4;
          *(short *)((int)unaff_r4 + 10) = sVar14;
          if (*(char *)(unaff_r7 + 0x16) == '\x01') {
            devices_view_sport_running();
          }
          else {
            FUN_0c1ba018(unaff_r4);
          }
          iVar7 = watch_autowater(unaff_r4 + 1);
          if (iVar7 == 0) goto LAB_0c1bfd86;
        }
      }
    }
    goto LAB_0c1bfda6;
  }
  bVar5 = *(byte *)((int)unaff_r4 + 5);
  if (*(char *)(unaff_r7 + 0x16) == '\x01') {
    if ((bVar5 & 8) != 0) goto LAB_0c1bfda6;
  }
  else if ((bVar5 & 8) != 0) {
    unaff_r4[0x11] = 0;
    *(byte *)((int)unaff_r4 + 5) = bVar5 & 0xf6;
    *(undefined1 *)(unaff_r4 + 2) = 0;
  }
  uVar8 = (uint)*(byte *)(unaff_r4 + 2);
  unaff_r9 = unaff_r4[0x15];
  *(undefined1 *)(unaff_r4 + 2) = *(undefined1 *)(unaff_r7 + 0x16);
  iVar7 = *(int *)(unaff_r7 + 0xc);
  unaff_r4[3] = iVar7;
  if (unaff_r9 == 0) goto LAB_0c1bfda6;
  iVar6 = FUN_0c1b9eb4(unaff_r9);
  *unaff_r5 = iVar6;
  if (iVar6 == 0) goto LAB_0c1bfda6;
  cVar1 = *(char *)(unaff_r7 + 0x16);
  if (cVar1 != '\0') {
    *(undefined2 *)(unaff_r7 + 0x14) = 0;
  }
  puVar17 = (undefined4 *)FUN_0c1b9eb4(unaff_r9);
  *unaff_r5 = (int)puVar17;
  if (puVar17 == (undefined4 *)0x0) goto LAB_0c1bfda6;
  if (cVar1 == '\x01') {
    if (uVar8 == 0) {
      iVar7 = func_0x0c0e10b8();
      param_2 = *(int *)(unaff_r7 + 0xc);
      unaff_r4[0x11] = iVar7;
      in_ZR = param_2 == 10;
      unaff_r10 = 1;
      goto code_r0x0c1bffec;
    }
    if (uVar8 != 1) goto LAB_0c1c012e;
    if (-1 < (int)((uint)*(byte *)((int)unaff_r4 + 5) << 0x1f)) {
      uVar8 = func_0x0c1d967e(unaff_r4[0x11]);
      if (*(ushort *)(*unaff_r4 + 0x1c) < uVar8) {
        *(byte *)((int)unaff_r4 + 5) = *(byte *)((int)unaff_r4 + 5) | 1;
        iVar7 = func_0x0c0e10b8();
        iVar6 = *(int *)(unaff_r7 + 0xc);
        unaff_r4[0x12] = iVar7;
        if (iVar6 == 10) {
          puVar17 = (undefined4 *)*unaff_r5;
          iVar7 = func_0x0c47482c(*puVar17);
          if ((iVar7 == 0) && (-1 < (int)(puVar17[7] << 0x1b))) {
            func_0x0c1c0ad4(puVar17,5,*unaff_r6);
            iVar7 = watch_autowater(unaff_r4 + 1);
            if (iVar7 != 0) goto LAB_0c1bfda6;
          }
          else {
            uVar8 = func_0x0c1d7f7a(unaff_r9);
            if (1 < uVar8) {
              bVar5 = FUN_0c1b9ec2(unaff_r9);
              FUN_0c1bb750(unaff_r9,bVar5 ^ 1);
              FUN_0c1bef78(*unaff_r5,0x20);
            }
          }
        }
        bVar5 = *(byte *)((int)unaff_r4 + 5) | 1;
        goto LAB_0c1c0110;
      }
      if (-1 < (int)((uint)*(byte *)((int)unaff_r4 + 5) << 0x1f)) goto LAB_0c1c012e;
    }
    uVar8 = func_0x0c1d967e(unaff_r4[0x12]);
    if (*(ushort *)(*unaff_r4 + 0x1e) < uVar8) {
      iVar7 = func_0x0c0e10b8();
      iVar6 = *(int *)(unaff_r7 + 0xc);
      unaff_r4[0x12] = iVar7;
      if (iVar6 == 10) {
        uVar11 = 6;
        uVar13 = *unaff_r6;
        puVar17 = (undefined4 *)*unaff_r5;
        goto LAB_0c1c0018;
      }
      if (iVar6 == 0x14) {
LAB_0c1c003a:
        sVar14 = *(short *)(unaff_r7 + 0x14) + -1;
      }
      else {
        if (iVar6 != 0x13) goto code_r0x0c1c0186;
LAB_0c1c0046:
        sVar14 = *(short *)(unaff_r7 + 0x14) + 1;
      }
      *(short *)(unaff_r7 + 0x14) = sVar14;
    }
  }
  else if ((cVar1 == '\0') && (uVar8 == 1)) {
    if (iVar7 == 10) {
      iVar7 = func_0x0c47482c(*puVar17);
      if ((iVar7 == 0) && (-1 < (int)(puVar17[7] << 0x1b))) {
        func_0x0c1c0ad4(puVar17,8,unaff_r4);
        iVar7 = watch_autowater(unaff_r4 + 1);
        if (iVar7 != 0) goto LAB_0c1bfda6;
        if (-1 < (int)((uint)*(byte *)((int)unaff_r4 + 5) << 0x1f)) {
          func_0x0c1c0ad4(*unaff_r5,4,*unaff_r6);
        }
        iVar7 = watch_autowater(unaff_r4 + 1);
        if (iVar7 != 0) goto LAB_0c1bfda6;
        func_0x0c1c0ad4(*unaff_r5,7,*unaff_r6);
LAB_0c1c01ec:
        iVar7 = watch_autowater(unaff_r4 + 1);
        if (iVar7 != 0) goto LAB_0c1bfda6;
      }
      else {
        iVar7 = FUN_0c1b9ec2(unaff_r9);
        if (iVar7 == 0) {
          if (-1 < (int)((uint)*(byte *)((int)unaff_r4 + 5) << 0x1f)) {
            FUN_0c1bb750(unaff_r9,1);
          }
        }
        else {
          if ((-1 < (int)((uint)*(byte *)((int)unaff_r4 + 5) << 0x1f)) ||
             (uVar8 = func_0x0c1d7f7a(unaff_r9), uVar8 < 2)) {
            piVar16 = unaff_r4 + 1;
            func_0x0c1c0ad4(puVar17,8,unaff_r4);
            iVar7 = watch_autowater(piVar16);
            if (iVar7 == 0) {
              func_0x0c1c0ad4(*unaff_r5,4,*unaff_r6);
              iVar7 = watch_autowater(piVar16);
              if (iVar7 == 0) {
                func_0x0c1c0ad4(*unaff_r5,7,*unaff_r6);
                iVar7 = watch_autowater(piVar16);
                if (iVar7 == 0) {
                  func_0x0c474912(unaff_r9,10);
                  goto LAB_0c1c01ec;
                }
              }
            }
            goto LAB_0c1bfda6;
          }
          FUN_0c1bef78(puVar17,0x20);
        }
      }
    }
    unaff_r4[0x11] = 0;
    bVar5 = *(byte *)((int)unaff_r4 + 5) & 0xfe;
LAB_0c1c0110:
    *(byte *)((int)unaff_r4 + 5) = bVar5;
  }
LAB_0c1c012e:
  iVar6 = 0;
  iVar7 = (int)*(short *)(unaff_r7 + 0x14);
  *unaff_r5 = 0;
  if (iVar7 != 0) {
    iVar10 = FUN_0c1b9ec2(unaff_r9);
    if (iVar10 == 0) {
      iVar6 = 0;
      iVar10 = 0;
      if (iVar7 < 0) {
        for (; iVar6 + *(short *)(unaff_r7 + 0x14) < 0 !=
               SBORROW4(iVar6,-(int)*(short *)(unaff_r7 + 0x14)); iVar6 = iVar6 + 1) {
          FUN_0c1bb908(unaff_r9);
          iVar7 = watch_autowater(unaff_r4 + 1);
          if (iVar7 != 0) break;
        }
      }
      else {
        for (; iVar10 < *(short *)(unaff_r7 + 0x14); iVar10 = iVar10 + 1) {
          FUN_0c1bb8d8(unaff_r9);
          iVar7 = watch_autowater(unaff_r4 + 1);
          if (iVar7 != 0) break;
        }
      }
    }
    else if (iVar7 < 0) {
      for (; iVar6 + *(short *)(unaff_r7 + 0x14) < 0 !=
             SBORROW4(iVar6,-(int)*(short *)(unaff_r7 + 0x14)); iVar6 = iVar6 + 1) {
        func_0x0c474912(unaff_r9,0x14);
        iVar7 = watch_autowater(unaff_r4 + 1);
        if (iVar7 != 0) break;
      }
    }
    else {
      for (; iVar6 < *(short *)(unaff_r7 + 0x14); iVar6 = iVar6 + 1) {
        func_0x0c474912(unaff_r9,0x13);
        iVar7 = watch_autowater(unaff_r4 + 1);
        if (iVar7 != 0) break;
      }
    }
  }
  goto LAB_0c1bfda6;
code_r0x0c1bfda4:
  if ((bVar5 & 8) != 0) goto LAB_0c1bfda6;
LAB_0c1bfdd2:
  iVar7 = unaff_r4[0x15];
  if (iVar7 == 0) goto LAB_0c1bfda6;
  iVar6 = FUN_0c1b9eb4(iVar7);
  *unaff_r5 = iVar6;
  if (iVar6 == 0) goto LAB_0c1bfda6;
  iVar10 = *(int *)(unaff_r7 + 0xc);
  uVar2 = *(ushort *)(iVar6 + 0x20);
  iVar12 = unaff_r4[3];
  unaff_r4[3] = iVar10;
  cVar1 = *(char *)(unaff_r7 + 0x16);
  cVar3 = (char)unaff_r4[2];
  *(char *)(unaff_r4 + 2) = cVar1;
  if (cVar1 != '\x01') {
    if ((((uVar2 & 0x80) == 0) && (cVar1 == '\0')) && (cVar3 == '\x01')) {
      *(int *)(unaff_r7 + 0xc) = iVar12;
      if (iVar12 == 10) {
        piVar16 = unaff_r4 + 1;
        func_0x0c1c0ad4(iVar6,8,unaff_r4);
        iVar7 = watch_autowater(piVar16);
        if (iVar7 != 0) goto LAB_0c1bfda6;
        if (-1 < (int)((uint)*(byte *)((int)unaff_r4 + 5) << 0x1f)) {
          func_0x0c1c0ad4(*unaff_r5,4,*unaff_r6);
          iVar7 = watch_autowater(piVar16);
          if (iVar7 != 0) goto LAB_0c1bfda6;
        }
        func_0x0c1c0ad4(*unaff_r5,7,*unaff_r6);
        iVar7 = watch_autowater(piVar16);
        if (iVar7 != 0) goto LAB_0c1bfda6;
      }
      unaff_r4[0x11] = 0;
      *(byte *)((int)unaff_r4 + 5) = *(byte *)((int)unaff_r4 + 5) & 0xfe;
    }
    goto LAB_0c1bfe38;
  }
  if (cVar3 == '\0') {
    *(uint *)(unaff_r7 + 4) = uVar2 & 0x80;
    iVar6 = func_0x0c0e10b8();
    iVar10 = *(int *)(unaff_r7 + 0xc);
    iVar12 = *(int *)(unaff_r7 + 4);
    unaff_r4[0x11] = iVar6;
    if (iVar10 == 9) {
      FUN_0c1bb750(iVar7,0);
      FUN_0c1bb8d8(iVar7);
    }
    else if (iVar10 == 0xb) {
      FUN_0c1bb750(iVar7,0);
      FUN_0c1bb908(iVar7);
    }
    else {
      if (iVar12 != 0) goto LAB_0c1bfe38;
      if (iVar10 == 10) {
        func_0x0c474912(iVar7);
        iVar7 = watch_autowater(unaff_r4 + 1);
        if (iVar7 != 0) goto LAB_0c1bfda6;
        uVar11 = *unaff_r6;
        uVar9 = 1;
      }
      else {
        if (iVar10 != 0x1b) goto LAB_0c1bff2a;
        func_0x0c474912(iVar7);
        iVar7 = watch_autowater(unaff_r4 + 1);
        if (iVar7 != 0) goto LAB_0c1bfda6;
        uVar9 = 0x21;
        uVar11 = *unaff_r6;
      }
LAB_0c1bfe72:
      func_0x0c1c0ad4(*unaff_r5,uVar9,uVar11);
    }
  }
  else {
    if (((uVar2 & 0x80) != 0) || (cVar3 != '\x01')) goto LAB_0c1bfe38;
    if (iVar10 == 10) {
      func_0x0c1c0ad4(iVar6,2,unaff_r4);
      iVar6 = watch_autowater(unaff_r4 + 1);
      if (iVar6 != 0) goto LAB_0c1bfda6;
    }
    if (-1 < (int)((uint)*(byte *)((int)unaff_r4 + 5) << 0x1f)) {
      uVar8 = func_0x0c1d967e(unaff_r4[0x11]);
      if (*(ushort *)(*unaff_r4 + 0x1c) < uVar8) {
        *(byte *)((int)unaff_r4 + 5) = *(byte *)((int)unaff_r4 + 5) | 1;
        if (*(int *)(unaff_r7 + 0xc) != 10) goto LAB_0c1bfe38;
        iVar7 = func_0x0c0e10b8();
        unaff_r4[0x12] = iVar7;
        func_0x0c1c0ad4(*unaff_r5,5,*unaff_r6);
        goto LAB_0c1bfe30;
      }
      if (-1 < (int)((uint)*(byte *)((int)unaff_r4 + 5) << 0x1f)) goto LAB_0c1bfe38;
    }
    uVar8 = func_0x0c1d967e(unaff_r4[0x12]);
    if (uVar8 <= *(ushort *)(*unaff_r4 + 0x1e)) goto LAB_0c1bfe38;
    iVar6 = func_0x0c0e10b8();
    iVar10 = *(int *)(unaff_r7 + 0xc);
    unaff_r4[0x12] = iVar6;
    if (iVar10 == 10) {
      uVar9 = 6;
      uVar11 = *unaff_r6;
      goto LAB_0c1bfe72;
    }
    if (iVar10 == 9) {
      FUN_0c1bb750(iVar7,0);
      FUN_0c1bb8d8(iVar7);
    }
    else if (iVar10 == 0xb) {
      FUN_0c1bb750(iVar7,0);
      FUN_0c1bb908(iVar7);
    }
    else {
LAB_0c1bff2a:
      func_0x0c474912(iVar7);
    }
  }
LAB_0c1bfe30:
  iVar7 = watch_autowater(unaff_r4 + 1);
  if (iVar7 != 0) goto LAB_0c1bfda6;
LAB_0c1bfe38:
  *unaff_r5 = 0;
  goto LAB_0c1bfda6;
code_r0x0c1c0186:
  func_0x0c474912(unaff_r9);
  goto LAB_0c1c001c;
}


