// FUN_0c10b2e0 @ 0xc10b2e0  (thumb)

uint FUN_0c10b2e0(int param_1,undefined4 param_2,uint param_3,int *param_4,int param_5)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  char *pcVar4;
  char *pcVar5;
  int *piVar6;
  int *piVar7;
  int iVar8;
  int *unaff_r6;
  char *pcVar9;
  uint uVar10;
  char *pcVar11;
  bool bVar12;
  undefined8 uVar13;
  int iStack_84;
  
  if (*(int *)(param_1 + 0x14) != 0) {
    if (param_5 == 1) {
      bVar12 = CARRY4(param_3,*(uint *)(param_1 + 8));
      param_3 = param_3 + *(uint *)(param_1 + 8);
      param_4 = (int *)((int)param_4 + *(int *)(param_1 + 0xc) + (uint)bVar12);
    }
    else if (param_5 == 2) {
      uVar1 = *(uint *)(*(int *)(param_1 + 0x14) + 0x24);
      bVar12 = CARRY4(uVar1,param_3);
      param_3 = uVar1 + param_3;
      param_4 = (int *)((int)param_4 + (uint)bVar12);
    }
    else if (param_5 != 0) {
      return 0xffffffea;
    }
    *(uint *)(param_1 + 8) = param_3;
    *(int **)(param_1 + 0xc) = param_4;
    return param_3;
  }
  uVar13 = FUN_0c124180(0x2cb26e4c,0x694,0);
  iVar3 = (int)((ulonglong)uVar13 >> 0x20);
  iVar8 = *(int *)((int)uVar13 + 0x14);
  if ((((iVar8 != 0) && (param_4 = *(int **)((int)uVar13 + 0x10), param_4 != (int *)0x0)) &&
      (param_4 = *(int **)(iVar3 + 0x14), param_4 == (int *)0x0)) &&
     (param_4 = *(int **)(iVar3 + 0x10), param_4 != (int *)0x0)) {
    iVar2 = FUN_0c126a80(iVar8);
    if (iVar2 < 0) {
      return 0;
    }
    *(char *)(iVar8 + 0x19) = *(char *)(iVar8 + 0x19) + '\x01';
    FUN_0c126ba0(iVar8);
    *(int *)(iVar3 + 0x14) = iVar8;
    return 0;
  }
  uVar13 = FUN_0c124180(0x2cb26e4c,0x747,0);
  iVar3 = (int)((ulonglong)uVar13 >> 0x20);
  if (((int)uVar13 == 0) || (iVar3 == 0)) {
    FUN_0c124180(0x2cb26e4c,0x80f,0);
  }
  else {
    iVar8 = *(int *)(iVar3 + 8);
    if (iVar8 != 0) {
      FUN_0c126a80(iVar8);
      *(char *)(iVar8 + 0x19) = *(char *)(iVar8 + 0x19) + -1;
      FUN_0c126ba0(iVar8);
      aod_alarm_cb(iVar3);
      return 0;
    }
  }
  uVar13 = FUN_0c124180(0x2cb26e4c,0x814,iVar8);
  iVar3 = (int)((ulonglong)uVar13 >> 0x20);
  if (iVar3 == 0) {
    FUN_0c124180(0x2cb26e4c,0x772,0);
  }
  else {
    unaff_r6 = *(int **)((int)uVar13 + 0x14);
    if (unaff_r6 != (int *)0x0) {
      uVar1 = FUN_0c126a80(unaff_r6);
      if (-1 < (int)uVar1) {
        func_0x0c4c8980(iVar3,0,0x68);
        if ((char)unaff_r6[6] == '\x01') {
          *(undefined4 *)(iVar3 + 8) = 0x81ff;
          iVar8 = unaff_r6[9];
        }
        else {
          *(undefined4 *)(iVar3 + 8) = 0x41ff;
          iVar8 = (uint)*(ushort *)(unaff_r6 + 8) << 3;
        }
        *(int *)(iVar3 + 0x20) = iVar8;
        *(uint *)(iVar3 + 0x60) = iVar8 + 0x1ffU >> 9;
        *(undefined4 *)(iVar3 + 0x24) = 0;
        *(undefined2 *)(iVar3 + 0x58) = 0x200;
        *(undefined4 *)(iVar3 + 100) = 0;
        FUN_0c126ba0(unaff_r6);
        uVar1 = 0;
      }
      return uVar1;
    }
  }
  uVar13 = FUN_0c124180(0x2cb26e4c,0x776);
  piVar6 = *(int **)((int)((ulonglong)uVar13 >> 0x20) + 100);
  if (((int)uVar13 == 0) && (unaff_r6 != (int *)0x0)) {
    piVar6 = (int *)screen_init(0x1c);
    if (piVar6 != (int *)0x0) {
      iVar3 = screen_init(0x28);
      if (iVar3 != 0) {
        *(undefined4 *)(iVar3 + 0x14) = 0;
        *(undefined2 *)(iVar3 + 0x18) = 0;
        *(undefined4 *)(iVar3 + 0x1c) = 0;
        *(undefined2 *)(iVar3 + 0x20) = 0;
        *(undefined4 *)(iVar3 + 0x24) = 0;
        FUN_0c1269d8();
        *piVar6 = iVar3;
        piVar6[1] = 0x2cb31d9c;
        FUN_0c1269d8(piVar6 + 2);
        *unaff_r6 = (int)piVar6;
        return 0;
      }
      aod_alarm_cb(piVar6);
    }
    return 0xfffffff4;
  }
  pcVar5 = (char *)0x0;
  uVar13 = FUN_0c124180(0x2cb26e4c,0x88d);
  pcVar11 = (char *)((ulonglong)uVar13 >> 0x20);
  iVar3 = *(int *)uVar13;
  if (pcVar5 == (char *)0x0) {
    if (piVar6 != (int *)0x0) {
      iStack_84 = 0;
LAB_0c10b582:
      *piVar6 = iStack_84;
    }
joined_r0x0c10b588:
    if (iVar3 != 0) {
LAB_0c10b5a2:
      uVar1 = FUN_0c126a80(iVar3);
      if ((int)uVar1 < 0) {
        return uVar1;
      }
      *(char *)(iVar3 + 0x19) = *(char *)(iVar3 + 0x19) + '\x01';
    }
    *param_4 = iVar3;
    return 0;
  }
  pcVar4 = (char *)func_0x0c4c8538(pcVar11,0x2f,pcVar5);
  pcVar9 = pcVar5;
  iStack_84 = iVar3;
  if (pcVar4 == (char *)0x0) goto LAB_0c10b54c;
LAB_0c10b4ce:
  pcVar5 = pcVar5 + -(int)(pcVar4 + (1 - (int)pcVar11));
  do {
    iVar3 = (int)pcVar4 - (int)pcVar11;
    if ((iVar3 == 0) || ((iVar8 = iVar3 + -1, pcVar11[iVar8] == '/' && (iVar3 = iVar8, iVar8 == 0)))
       ) {
      return 0xffffffea;
    }
    uVar1 = (uint)*(ushort *)(iStack_84 + 0x20);
    if (uVar1 == 0) {
      return 0xfffffffe;
    }
    uVar10 = 0;
    piVar7 = *(int **)(iStack_84 + 0x24);
    while( true ) {
      iVar2 = piVar7[1];
      iVar8 = FUN_0c130c48(iVar2,pcVar11,iVar3);
      if ((iVar8 == 0) && (*(char *)(iVar2 + iVar3) == '\0')) break;
      uVar10 = uVar10 + 1;
      piVar7 = piVar7 + 2;
      if (uVar10 == uVar1) {
        return 0xfffffffe;
      }
    }
    if ((int)uVar1 <= (int)uVar10) {
      return 0xfffffffe;
    }
    iVar3 = *piVar7;
    if (*(char *)(iVar3 + 0x18) != '\0') {
      if ((pcVar5 != (char *)0x0) || (*pcVar4 == '/')) {
        return 0xffffffec;
      }
      if (piVar6 == (int *)0x0) goto LAB_0c10b5a2;
LAB_0c10b570:
      uVar1 = FUN_0c126a80(iStack_84);
      if ((int)uVar1 < 0) {
        return uVar1;
      }
      *(char *)(iStack_84 + 0x19) = *(char *)(iStack_84 + 0x19) + '\x01';
      goto LAB_0c10b582;
    }
    pcVar11 = pcVar4 + 1;
    if (pcVar5 == (char *)0x0) {
      if (piVar6 != (int *)0x0) goto LAB_0c10b570;
      goto joined_r0x0c10b588;
    }
    pcVar4 = (char *)func_0x0c4c8538(pcVar11,0x2f,pcVar5);
    pcVar9 = pcVar5;
    iStack_84 = iVar3;
    if (pcVar4 != (char *)0x0) goto LAB_0c10b4ce;
LAB_0c10b54c:
    pcVar5 = pcVar4;
    pcVar4 = pcVar11 + (int)pcVar9;
  } while( true );
}


