/* mKZxRE @ 0xc15485c */

int * mKZxRE(undefined4 param_1,int param_2,undefined4 param_3,uint param_4)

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
  short sVar11;
  uint uVar12;
  char *pcVar13;
  int unaff_r6;
  int unaff_r7;
  int unaff_r8;
  int unaff_r9;
  char *pcVar14;
  uint unaff_r10;
  byte bVar15;
  undefined4 uVar16;
  uint unaff_r11;
  bool bVar17;
  undefined8 uVar18;
  
code_r0x0c15485c:
  func_0x0c15d57c(unaff_r7 + 0x30,param_2,unaff_r6 - param_2,param_4);
  *(uint *)(unaff_r7 + 0x34) = unaff_r11;
  param_4 = unaff_r10;
  if (-1 < (int)((uint)*(byte *)(unaff_r7 + 0x30) << 0x1f)) goto code_r0x0c15481c;
code_r0x0c1547ea:
  iVar10 = *(int *)(unaff_r7 + 0x38);
  iVar5 = iVar10 + unaff_r11;
  param_4 = unaff_r10;
code_r0x0c1547f0:
  *(int *)(unaff_r7 + 8) = iVar10;
  func_0x0c4c89d4(iVar5,0,param_4);
  bVar6 = *(byte *)(unaff_r7 + 0x30);
  iVar5 = *(int *)(unaff_r7 + 8);
  bVar17 = (bVar6 & 1) == 0;
  if (bVar17) {
    bVar6 = (byte)(unaff_r6 << 1);
  }
  if (bVar17) {
    *(byte *)(unaff_r7 + 0x30) = bVar6;
  }
  else {
    *(int *)(unaff_r7 + 0x34) = unaff_r6;
  }
code_r0x0c1545bc:
  *(undefined1 *)(iVar5 + unaff_r6) = 0;
  bVar6 = *(byte *)(unaff_r7 + 0x30);
  param_4 = unaff_r11;
joined_r0x0c1545c6:
  if ((int)((uint)bVar6 << 0x1f) < 0) {
    uVar4 = *(uint *)(unaff_r7 + 0x34);
    iVar5 = *(int *)(unaff_r7 + 0x38);
    uVar12 = (*(uint *)(unaff_r7 + 0x30) & 0xfffffffe) - 1;
    if (uVar4 < uVar12) {
      iVar8 = uVar12 - uVar4;
      iVar10 = uVar4 + iVar5;
      goto code_r0x0c1547be;
    }
  }
  else {
    if (0x13 < bVar6) {
      uVar12 = 10;
      iVar5 = *(int *)(unaff_r7 + 0xc);
      *(undefined1 *)(unaff_r7 + 0x30) = 0x14;
      goto code_r0x0c1545de;
    }
    iVar5 = unaff_r7 + 0x31;
    iVar10 = *(int *)(unaff_r7 + 0xc) + (uint)(bVar6 >> 1);
    uVar12 = 10;
    iVar8 = 10 - (uint)(bVar6 >> 1);
    *(int *)(unaff_r7 + 0xc) = iVar5;
code_r0x0c1547be:
    func_0x0c4c89d4(iVar10,0,iVar8);
    if (-1 < (int)((uint)*(byte *)(unaff_r7 + 0x30) << 0x1f)) {
      *(char *)(unaff_r7 + 0x30) = (char)(uVar12 << 1);
      goto code_r0x0c1545de;
    }
  }
  *(uint *)(unaff_r7 + 0x34) = uVar12;
code_r0x0c1545de:
  *(undefined1 *)(iVar5 + uVar12) = 0;
  if ((int)((uint)*(byte *)(unaff_r7 + 0x30) << 0x1f) < 0) {
    pcVar13 = *(char **)(unaff_r7 + 0x38);
  }
  else {
    pcVar13 = *(char **)(unaff_r7 + 0xc);
  }
  pcVar7 = (char *)unaff_r4[3];
  pcVar14 = pcVar13 + param_4;
  if (pcVar7 != (char *)unaff_r4[4]) goto code_r0x0c15442c;
code_r0x0c1545fe:
  cVar2 = (**(code **)(*unaff_r4 + 0x24))(unaff_r4);
  cVar1 = *(char *)(unaff_r7 + 0x1f);
  do {
    if (pcVar13 != pcVar14) {
code_r0x0c15443a:
      bVar6 = *(byte *)(unaff_r7 + 0x24);
      bVar15 = bVar6 & 1;
      if ((bVar6 & 1) == 0) {
        uVar12 = (uint)(bVar6 >> 1);
      }
      else {
        uVar12 = *(uint *)(unaff_r7 + 0x28);
      }
      if ((uVar12 != 0) && (cVar1 == cVar2)) {
        piVar9 = *(int **)(unaff_r7 + 0x14);
        if ((int)piVar9 - *(int *)(unaff_r7 + 0x10) < 0x9d) {
          *piVar9 = unaff_r8;
          unaff_r8 = 0;
          *(int **)(unaff_r7 + 0x14) = piVar9 + 1;
        }
        goto code_r0x0c154490;
      }
      iVar5 = func_0x0c4c858c(unaff_r7 + 0x3c,cVar2,0x1a);
      if ((iVar5 == 0) || (iVar5 = iVar5 - (unaff_r7 + 0x3c), 0x17 < iVar5)) goto code_r0x0c1544d0;
      if (unaff_r9 != 10) {
        if (unaff_r9 == 0x10) {
          if (0x15 < iVar5) {
            if (((pcVar13 != pcVar14) && ((int)pcVar14 - (int)pcVar13 < 3)) && (pcVar14[-1] == '0'))
            {
              unaff_r8 = 0;
              *pcVar14 = *(char *)(iRam0c154768 + iVar5);
              pcVar14 = pcVar14 + 1;
              goto code_r0x0c154490;
            }
            goto code_r0x0c1544d0;
          }
        }
        else if (unaff_r9 == 8) goto code_r0x0c154638;
code_r0x0c154482:
        unaff_r8 = unaff_r8 + 1;
        *pcVar14 = *(char *)(iRam0c154768 + iVar5);
        pcVar14 = pcVar14 + 1;
        goto code_r0x0c154490;
      }
code_r0x0c154638:
      if (iVar5 < unaff_r9) goto code_r0x0c154482;
      if ((bVar6 & 1) == 0) goto code_r0x0c154646;
code_r0x0c1544d8:
      uVar12 = *(uint *)(unaff_r7 + 0x28);
code_r0x0c1544da:
      if ((uVar12 != 0) &&
         (piVar9 = *(int **)(unaff_r7 + 0x14), (int)piVar9 - *(int *)(unaff_r7 + 0x10) < 0x9d)) {
        *piVar9 = unaff_r8;
        *(int **)(unaff_r7 + 0x14) = piVar9 + 1;
      }
      if ((pcVar13 == pcVar14) ||
         ((cVar2 = *pcVar13, cVar2 == '-' && (pcVar13 = pcVar13 + 1, pcVar13 == pcVar14)))) {
code_r0x0c154530:
        sVar11 = 0;
        **(undefined4 **)(unaff_r7 + 4) = 4;
      }
      else {
        puVar3 = (undefined4 *)func_0x0c124610();
        uVar16 = *puVar3;
        puVar3 = (undefined4 *)func_0x0c124610();
        *puVar3 = 0;
        uVar18 = func_0x0c12c458(pcVar13,unaff_r7 + 0x20);
        uVar12 = (uint)((ulonglong)uVar18 >> 0x20);
        piVar9 = (int *)func_0x0c124610();
        if (*piVar9 == 0) {
          puVar3 = (undefined4 *)func_0x0c124610();
          *puVar3 = uVar16;
          if (*(char **)(unaff_r7 + 0x20) != pcVar14) goto code_r0x0c154530;
code_r0x0c15477c:
          if (uVar12 != 0 || uVar12 < (0xffff < (uint)uVar18)) goto code_r0x0c154840;
          sVar11 = (short)uVar18;
          if (cVar2 == '-') {
            sVar11 = -sVar11;
          }
        }
        else {
          if (*(char **)(unaff_r7 + 0x20) != pcVar14) goto code_r0x0c154530;
          if (*piVar9 != 0x22) goto code_r0x0c15477c;
code_r0x0c154840:
          sVar11 = -1;
          **(undefined4 **)(unaff_r7 + 4) = 4;
        }
      }
      **(short **)(unaff_r7 + 0x120) = sVar11;
      func_0x0c151e0c(unaff_r7 + 0x24,*(undefined4 *)(unaff_r7 + 0x10),
                      *(undefined4 *)(unaff_r7 + 0x14),*(undefined4 *)(unaff_r7 + 4));
      if ((unaff_r4 == (int *)0x0) ||
         ((unaff_r4[3] == unaff_r4[4] &&
          (iVar5 = (**(code **)(*unaff_r4 + 0x24))(unaff_r4), iVar5 == -1)))) {
        if ((unaff_r5 != (int *)0x0) &&
           ((unaff_r5[3] != unaff_r5[4] ||
            (iVar5 = (**(code **)(*unaff_r5 + 0x24))(unaff_r5), iVar5 != -1)))) {
          unaff_r4 = (int *)0x0;
          goto code_r0x0c15473e;
        }
        unaff_r4 = (int *)0x0;
      }
      else if ((unaff_r5 == (int *)0x0) ||
              ((unaff_r5[3] == unaff_r5[4] &&
               (iVar5 = (**(code **)(*unaff_r5 + 0x24))(unaff_r5), iVar5 == -1))))
      goto code_r0x0c15473e;
      **(uint **)(unaff_r7 + 4) = **(uint **)(unaff_r7 + 4) | 2;
code_r0x0c15473e:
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
      if (*(char *)(unaff_r7 + 0x55) != cVar2) goto code_r0x0c15443a;
      cVar2 = '-';
    }
    unaff_r8 = 0;
    *pcVar14 = cVar2;
    pcVar14 = pcVar14 + 1;
code_r0x0c154490:
    if (unaff_r4[3] == unaff_r4[4]) {
      iVar5 = *unaff_r4;
      *(char **)(unaff_r7 + 8) = pcVar14;
      (**(code **)(iVar5 + 0x28))(unaff_r4);
      pcVar14 = *(char **)(unaff_r7 + 8);
    }
    else {
      unaff_r4[3] = unaff_r4[3] + 1;
    }
    if (unaff_r4[3] == unaff_r4[4]) {
      iVar5 = *unaff_r4;
      *(char **)(unaff_r7 + 8) = pcVar14;
      iVar5 = (**(code **)(iVar5 + 0x24))(unaff_r4);
      pcVar14 = *(char **)(unaff_r7 + 8);
      if (iVar5 != -1) goto code_r0x0c1544a6;
      if (unaff_r5 == (int *)0x0) {
        bVar15 = *(byte *)(unaff_r7 + 0x24) & 1;
        unaff_r4 = (int *)0x0;
        goto code_r0x0c1544d0;
      }
      if (unaff_r5[3] == unaff_r5[4]) {
        iVar5 = *unaff_r5;
        *(char **)(unaff_r7 + 8) = pcVar14;
        iVar5 = (**(code **)(iVar5 + 0x24))(unaff_r5);
        pcVar14 = *(char **)(unaff_r7 + 8);
        if (iVar5 != -1) goto code_r0x0c154402;
        unaff_r4 = (int *)0x0;
        unaff_r5 = unaff_r4;
        goto code_r0x0c1544c6;
      }
code_r0x0c154402:
      unaff_r4 = (int *)0x0;
    }
    else {
code_r0x0c1544a6:
      if (unaff_r5 != (int *)0x0) {
        if (unaff_r5[3] == unaff_r5[4]) {
          iVar5 = *unaff_r5;
          *(char **)(unaff_r7 + 8) = pcVar14;
          iVar5 = (**(code **)(iVar5 + 0x24))(unaff_r5);
          pcVar14 = *(char **)(unaff_r7 + 8);
          if (iVar5 == -1) goto code_r0x0c154698;
        }
code_r0x0c1544c6:
        bVar15 = *(byte *)(unaff_r7 + 0x24) & 1;
code_r0x0c1544d0:
        if (bVar15 != 0) goto code_r0x0c1544d8;
code_r0x0c154646:
        uVar12 = (uint)(*(byte *)(unaff_r7 + 0x24) >> 1);
        goto code_r0x0c1544da;
      }
code_r0x0c154698:
      unaff_r5 = (int *)0x0;
    }
    bVar6 = *(byte *)(unaff_r7 + 0x30);
    if ((bVar6 & 1) == 0) {
      param_4 = (uint)(bVar6 >> 1);
      if (pcVar14 == pcVar13 + (bVar6 >> 1)) {
        unaff_r6 = param_4 * 2;
        unaff_r11 = param_4;
        if (param_4 << 1 <= param_4) {
          *(char *)(unaff_r7 + 0x30) = (char)((int)(short)(ushort)(bVar6 >> 1) << 2);
          iVar5 = *(int *)(unaff_r7 + 0xc);
          goto code_r0x0c1545bc;
        }
        if (param_4 <= 10 - param_4) break;
        param_2 = 10;
        unaff_r10 = param_4;
        goto code_r0x0c15485c;
      }
    }
    else {
      param_4 = *(uint *)(unaff_r7 + 0x34);
      if (pcVar14 == pcVar13 + param_4) {
        unaff_r6 = param_4 * 2;
        if (param_4 < param_4 << 1) {
          param_2 = (*(uint *)(unaff_r7 + 0x30) & 0xfffffffe) - 1;
          unaff_r10 = param_4;
          unaff_r11 = param_4;
          if (param_2 - param_4 < param_4) goto code_r0x0c15485c;
          goto code_r0x0c1547ea;
        }
        *(int *)(unaff_r7 + 0x34) = unaff_r6;
        *(undefined1 *)(*(int *)(unaff_r7 + 0x38) + unaff_r6) = 0;
        bVar6 = *(byte *)(unaff_r7 + 0x30);
        goto joined_r0x0c1545c6;
      }
    }
    pcVar7 = (char *)unaff_r4[3];
    if (pcVar7 == (char *)unaff_r4[4]) goto code_r0x0c1545fe;
code_r0x0c15442c:
    cVar2 = *pcVar7;
    cVar1 = *(char *)(unaff_r7 + 0x1f);
  } while( true );
code_r0x0c15481c:
  iVar10 = unaff_r7 + 0x31;
  iVar5 = *(int *)(unaff_r7 + 0xc) + unaff_r11;
  *(int *)(unaff_r7 + 0xc) = iVar10;
  goto code_r0x0c1547f0;
}

