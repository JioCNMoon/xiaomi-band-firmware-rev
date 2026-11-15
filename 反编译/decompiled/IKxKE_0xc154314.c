/* IKxKE @ 0xc154314 */

int * IKxKE(undefined4 param_1,int param_2,undefined4 param_3,uint param_4)

{
  char cVar1;
  char cVar2;
  undefined4 *puVar3;
  uint uVar4;
  int iVar5;
  byte bVar6;
  char *pcVar7;
  int iVar8;
  int *piVar9;
  int iVar10;
  int *unaff_r4;
  int *unaff_r5;
  uint uVar11;
  char *pcVar12;
  int unaff_r6;
  int unaff_r7;
  int unaff_r8;
  int unaff_r9;
  char *pcVar13;
  uint unaff_r10;
  byte bVar14;
  undefined4 uVar15;
  uint unaff_r11;
  bool bVar16;
  undefined8 uVar17;
  
code_r0x0c154314:
  func_0x0c15d57c(unaff_r7 + 0x30,param_2,unaff_r6 - param_2,param_4);
  *(uint *)(unaff_r7 + 0x34) = unaff_r11;
  param_4 = unaff_r10;
  if (-1 < (int)((uint)*(byte *)(unaff_r7 + 0x30) << 0x1f)) goto code_r0x0c1542d4;
code_r0x0c1542a2:
  iVar10 = *(int *)(unaff_r7 + 0x38);
  iVar5 = iVar10 + unaff_r11;
  param_4 = unaff_r10;
code_r0x0c1542a8:
  *(int *)(unaff_r7 + 8) = iVar10;
  func_0x0c4c89d4(iVar5,0,param_4);
  bVar6 = *(byte *)(unaff_r7 + 0x30);
  iVar5 = *(int *)(unaff_r7 + 8);
  bVar16 = (bVar6 & 1) == 0;
  if (bVar16) {
    bVar6 = (byte)(unaff_r6 << 1);
  }
  if (bVar16) {
    *(byte *)(unaff_r7 + 0x30) = bVar6;
  }
  else {
    *(int *)(unaff_r7 + 0x34) = unaff_r6;
  }
code_r0x0c15407c:
  *(undefined1 *)(iVar5 + unaff_r6) = 0;
  bVar6 = *(byte *)(unaff_r7 + 0x30);
  param_4 = unaff_r11;
joined_r0x0c154086:
  if ((int)((uint)bVar6 << 0x1f) < 0) {
    uVar4 = *(uint *)(unaff_r7 + 0x34);
    iVar5 = *(int *)(unaff_r7 + 0x38);
    uVar11 = (*(uint *)(unaff_r7 + 0x30) & 0xfffffffe) - 1;
    if (uVar4 < uVar11) {
      iVar8 = uVar11 - uVar4;
      iVar10 = uVar4 + iVar5;
      goto code_r0x0c154276;
    }
  }
  else {
    if (0x13 < bVar6) {
      uVar11 = 10;
      iVar5 = *(int *)(unaff_r7 + 0xc);
      *(undefined1 *)(unaff_r7 + 0x30) = 0x14;
      goto code_r0x0c15409e;
    }
    iVar5 = unaff_r7 + 0x31;
    iVar10 = *(int *)(unaff_r7 + 0xc) + (uint)(bVar6 >> 1);
    uVar11 = 10;
    iVar8 = 10 - (uint)(bVar6 >> 1);
    *(int *)(unaff_r7 + 0xc) = iVar5;
code_r0x0c154276:
    func_0x0c4c89d4(iVar10,0,iVar8);
    if (-1 < (int)((uint)*(byte *)(unaff_r7 + 0x30) << 0x1f)) {
      *(char *)(unaff_r7 + 0x30) = (char)(uVar11 << 1);
      goto code_r0x0c15409e;
    }
  }
  *(uint *)(unaff_r7 + 0x34) = uVar11;
code_r0x0c15409e:
  *(undefined1 *)(iVar5 + uVar11) = 0;
  if ((int)((uint)*(byte *)(unaff_r7 + 0x30) << 0x1f) < 0) {
    pcVar12 = *(char **)(unaff_r7 + 0x38);
  }
  else {
    pcVar12 = *(char **)(unaff_r7 + 0xc);
  }
  pcVar7 = (char *)unaff_r4[3];
  pcVar13 = pcVar12 + param_4;
  if (pcVar7 != (char *)unaff_r4[4]) goto code_r0x0c153eec;
code_r0x0c1540be:
  cVar2 = (**(code **)(*unaff_r4 + 0x24))(unaff_r4);
  cVar1 = *(char *)(unaff_r7 + 0x1f);
  do {
    if (pcVar12 != pcVar13) {
code_r0x0c153efa:
      bVar6 = *(byte *)(unaff_r7 + 0x24);
      bVar14 = bVar6 & 1;
      if ((bVar6 & 1) == 0) {
        uVar11 = (uint)(bVar6 >> 1);
      }
      else {
        uVar11 = *(uint *)(unaff_r7 + 0x28);
      }
      if ((uVar11 != 0) && (cVar1 == cVar2)) {
        piVar9 = *(int **)(unaff_r7 + 0x14);
        if ((int)piVar9 - *(int *)(unaff_r7 + 0x10) < 0x9d) {
          *piVar9 = unaff_r8;
          unaff_r8 = 0;
          *(int **)(unaff_r7 + 0x14) = piVar9 + 1;
        }
        goto code_r0x0c153f50;
      }
      iVar5 = func_0x0c4c858c(unaff_r7 + 0x3c,cVar2,0x1a);
      if ((iVar5 == 0) || (iVar5 = iVar5 - (unaff_r7 + 0x3c), 0x17 < iVar5)) goto code_r0x0c153f90;
      if (unaff_r9 != 10) {
        if (unaff_r9 == 0x10) {
          if (0x15 < iVar5) {
            if (((pcVar12 != pcVar13) && ((int)pcVar13 - (int)pcVar12 < 3)) && (pcVar13[-1] == '0'))
            {
              unaff_r8 = 0;
              *pcVar13 = *(char *)(iRam0c154228 + iVar5);
              pcVar13 = pcVar13 + 1;
              goto code_r0x0c153f50;
            }
            goto code_r0x0c153f90;
          }
        }
        else if (unaff_r9 == 8) goto code_r0x0c1540f8;
code_r0x0c153f42:
        unaff_r8 = unaff_r8 + 1;
        *pcVar13 = *(char *)(iRam0c154228 + iVar5);
        pcVar13 = pcVar13 + 1;
        goto code_r0x0c153f50;
      }
code_r0x0c1540f8:
      if (iVar5 < unaff_r9) goto code_r0x0c153f42;
      if ((bVar6 & 1) == 0) goto code_r0x0c154106;
code_r0x0c153f98:
      uVar11 = *(uint *)(unaff_r7 + 0x28);
code_r0x0c153f9a:
      if ((uVar11 != 0) &&
         (piVar9 = *(int **)(unaff_r7 + 0x14), (int)piVar9 - *(int *)(unaff_r7 + 0x10) < 0x9d)) {
        *piVar9 = unaff_r8;
        *(int **)(unaff_r7 + 0x14) = piVar9 + 1;
      }
      if ((pcVar12 == pcVar13) ||
         ((cVar2 = *pcVar12, cVar2 == '-' && (pcVar12 = pcVar12 + 1, pcVar12 == pcVar13)))) {
code_r0x0c153ff0:
        iVar5 = 0;
        **(undefined4 **)(unaff_r7 + 4) = 4;
      }
      else {
        puVar3 = (undefined4 *)func_0x0c124610();
        uVar15 = *puVar3;
        puVar3 = (undefined4 *)func_0x0c124610();
        *puVar3 = 0;
        uVar17 = func_0x0c12c458(pcVar12,unaff_r7 + 0x20);
        iVar5 = (int)uVar17;
        piVar9 = (int *)func_0x0c124610();
        if (*piVar9 == 0) {
          puVar3 = (undefined4 *)func_0x0c124610();
          *puVar3 = uVar15;
          if (*(char **)(unaff_r7 + 0x20) != pcVar13) goto code_r0x0c153ff0;
code_r0x0c15423c:
          if ((int)((ulonglong)uVar17 >> 0x20) != 0) goto code_r0x0c1542f8;
          if (cVar2 == '-') {
            iVar5 = -iVar5;
          }
        }
        else {
          if (*(char **)(unaff_r7 + 0x20) != pcVar13) goto code_r0x0c153ff0;
          if (*piVar9 != 0x22) goto code_r0x0c15423c;
code_r0x0c1542f8:
          iVar5 = -1;
          **(undefined4 **)(unaff_r7 + 4) = 4;
        }
      }
      **(int **)(unaff_r7 + 0x120) = iVar5;
      func_0x0c151e0c(unaff_r7 + 0x24,*(undefined4 *)(unaff_r7 + 0x10),
                      *(undefined4 *)(unaff_r7 + 0x14),*(undefined4 *)(unaff_r7 + 4));
      if ((unaff_r4 == (int *)0x0) ||
         ((unaff_r4[3] == unaff_r4[4] &&
          (iVar5 = (**(code **)(*unaff_r4 + 0x24))(unaff_r4), iVar5 == -1)))) {
        if ((unaff_r5 != (int *)0x0) &&
           ((unaff_r5[3] != unaff_r5[4] ||
            (iVar5 = (**(code **)(*unaff_r5 + 0x24))(unaff_r5), iVar5 != -1)))) {
          unaff_r4 = (int *)0x0;
          goto code_r0x0c1541fe;
        }
        unaff_r4 = (int *)0x0;
      }
      else if ((unaff_r5 == (int *)0x0) ||
              ((unaff_r5[3] == unaff_r5[4] &&
               (iVar5 = (**(code **)(*unaff_r5 + 0x24))(unaff_r5), iVar5 == -1))))
      goto code_r0x0c1541fe;
      **(uint **)(unaff_r7 + 4) = **(uint **)(unaff_r7 + 4) | 2;
code_r0x0c1541fe:
      if ((int)((uint)*(byte *)(unaff_r7 + 0x30) << 0x1f) < 0) {
        func_0x0c6888b8(*(undefined4 *)(unaff_r7 + 0x38),*(uint *)(unaff_r7 + 0x30) & 0xfffffffe);
      }
      if (-1 < (int)((uint)*(byte *)(unaff_r7 + 0x24) << 0x1f)) {
        return unaff_r4;
      }
      func_0x0c6888b8(*(undefined4 *)(unaff_r7 + 0x2c),*(uint *)(unaff_r7 + 0x24) & 0xfffffffe);
      return unaff_r4;
    }
    if (*(char *)(unaff_r7 + 0x54) == cVar2) {
      cVar2 = '+';
    }
    else {
      if (*(char *)(unaff_r7 + 0x55) != cVar2) goto code_r0x0c153efa;
      cVar2 = '-';
    }
    unaff_r8 = 0;
    *pcVar13 = cVar2;
    pcVar13 = pcVar13 + 1;
code_r0x0c153f50:
    if (unaff_r4[3] == unaff_r4[4]) {
      iVar5 = *unaff_r4;
      *(char **)(unaff_r7 + 8) = pcVar13;
      (**(code **)(iVar5 + 0x28))(unaff_r4);
      pcVar13 = *(char **)(unaff_r7 + 8);
    }
    else {
      unaff_r4[3] = unaff_r4[3] + 1;
    }
    if (unaff_r4[3] == unaff_r4[4]) {
      iVar5 = *unaff_r4;
      *(char **)(unaff_r7 + 8) = pcVar13;
      iVar5 = (**(code **)(iVar5 + 0x24))(unaff_r4);
      pcVar13 = *(char **)(unaff_r7 + 8);
      if (iVar5 != -1) goto code_r0x0c153f66;
      if (unaff_r5 == (int *)0x0) {
        bVar14 = *(byte *)(unaff_r7 + 0x24) & 1;
        unaff_r4 = (int *)0x0;
        goto code_r0x0c153f90;
      }
      if (unaff_r5[3] == unaff_r5[4]) {
        iVar5 = *unaff_r5;
        *(char **)(unaff_r7 + 8) = pcVar13;
        iVar5 = (**(code **)(iVar5 + 0x24))(unaff_r5);
        pcVar13 = *(char **)(unaff_r7 + 8);
        if (iVar5 != -1) goto code_r0x0c153ec2;
        unaff_r4 = (int *)0x0;
        unaff_r5 = unaff_r4;
        goto code_r0x0c153f86;
      }
code_r0x0c153ec2:
      unaff_r4 = (int *)0x0;
    }
    else {
code_r0x0c153f66:
      if (unaff_r5 != (int *)0x0) {
        if (unaff_r5[3] == unaff_r5[4]) {
          iVar5 = *unaff_r5;
          *(char **)(unaff_r7 + 8) = pcVar13;
          iVar5 = (**(code **)(iVar5 + 0x24))(unaff_r5);
          pcVar13 = *(char **)(unaff_r7 + 8);
          if (iVar5 == -1) goto code_r0x0c154158;
        }
code_r0x0c153f86:
        bVar14 = *(byte *)(unaff_r7 + 0x24) & 1;
code_r0x0c153f90:
        if (bVar14 != 0) goto code_r0x0c153f98;
code_r0x0c154106:
        uVar11 = (uint)(*(byte *)(unaff_r7 + 0x24) >> 1);
        goto code_r0x0c153f9a;
      }
code_r0x0c154158:
      unaff_r5 = (int *)0x0;
    }
    bVar6 = *(byte *)(unaff_r7 + 0x30);
    if ((bVar6 & 1) == 0) {
      param_4 = (uint)(bVar6 >> 1);
      if (pcVar13 == pcVar12 + (bVar6 >> 1)) {
        unaff_r6 = param_4 * 2;
        unaff_r11 = param_4;
        if (param_4 << 1 <= param_4) {
          *(char *)(unaff_r7 + 0x30) = (char)((int)(short)(ushort)(bVar6 >> 1) << 2);
          iVar5 = *(int *)(unaff_r7 + 0xc);
          goto code_r0x0c15407c;
        }
        if (param_4 <= 10 - param_4) break;
        param_2 = 10;
        unaff_r10 = param_4;
        goto code_r0x0c154314;
      }
    }
    else {
      param_4 = *(uint *)(unaff_r7 + 0x34);
      if (pcVar13 == pcVar12 + param_4) {
        unaff_r6 = param_4 * 2;
        if (param_4 < param_4 << 1) {
          param_2 = (*(uint *)(unaff_r7 + 0x30) & 0xfffffffe) - 1;
          unaff_r10 = param_4;
          unaff_r11 = param_4;
          if (param_2 - param_4 < param_4) goto code_r0x0c154314;
          goto code_r0x0c1542a2;
        }
        *(int *)(unaff_r7 + 0x34) = unaff_r6;
        *(undefined1 *)(*(int *)(unaff_r7 + 0x38) + unaff_r6) = 0;
        bVar6 = *(byte *)(unaff_r7 + 0x30);
        goto joined_r0x0c154086;
      }
    }
    pcVar7 = (char *)unaff_r4[3];
    if (pcVar7 == (char *)unaff_r4[4]) goto code_r0x0c1540be;
code_r0x0c153eec:
    cVar2 = *pcVar7;
    cVar1 = *(char *)(unaff_r7 + 0x1f);
  } while( true );
code_r0x0c1542d4:
  iVar10 = unaff_r7 + 0x31;
  iVar5 = *(int *)(unaff_r7 + 0xc) + unaff_r11;
  *(int *)(unaff_r7 + 0xc) = iVar10;
  goto code_r0x0c1542a8;
}

