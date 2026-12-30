// FUN_0c10b330 @ 0xc10b330  (thumb)

int FUN_0c10b330(int param_1,int param_2,undefined4 param_3,int *param_4)

{
  int iVar1;
  char *pcVar2;
  char *pcVar3;
  int *piVar4;
  int *piVar5;
  int iVar6;
  int iVar7;
  char *pcVar8;
  int *unaff_r6;
  uint uVar9;
  uint uVar10;
  char *pcVar11;
  undefined8 uVar12;
  int iStack_7c;
  
  iVar6 = *(int *)(param_1 + 0x14);
  if ((((iVar6 != 0) && (param_4 = *(int **)(param_1 + 0x10), param_4 != (int *)0x0)) &&
      (param_4 = *(int **)(param_2 + 0x14), param_4 == (int *)0x0)) &&
     (param_4 = *(int **)(param_2 + 0x10), param_4 != (int *)0x0)) {
    iVar1 = FUN_0c126a80(iVar6);
    if (iVar1 < 0) {
      return 0;
    }
    *(char *)(iVar6 + 0x19) = *(char *)(iVar6 + 0x19) + '\x01';
    FUN_0c126ba0(iVar6);
    *(int *)(param_2 + 0x14) = iVar6;
    return 0;
  }
  uVar12 = FUN_0c124180(0x2cb26e4c,0x747,0);
  iVar1 = (int)((ulonglong)uVar12 >> 0x20);
  if (((int)uVar12 == 0) || (iVar1 == 0)) {
    FUN_0c124180(0x2cb26e4c,0x80f,0);
  }
  else {
    iVar6 = *(int *)(iVar1 + 8);
    if (iVar6 != 0) {
      FUN_0c126a80(iVar6);
      *(char *)(iVar6 + 0x19) = *(char *)(iVar6 + 0x19) + -1;
      FUN_0c126ba0(iVar6);
      aod_alarm_cb(iVar1);
      return 0;
    }
  }
  uVar12 = FUN_0c124180(0x2cb26e4c,0x814,iVar6);
  iVar6 = (int)((ulonglong)uVar12 >> 0x20);
  if (iVar6 == 0) {
    FUN_0c124180(0x2cb26e4c,0x772,0);
  }
  else {
    unaff_r6 = *(int **)((int)uVar12 + 0x14);
    if (unaff_r6 != (int *)0x0) {
      iVar1 = FUN_0c126a80(unaff_r6);
      if (-1 < iVar1) {
        func_0x0c4c8980(iVar6,0,0x68);
        if ((char)unaff_r6[6] == '\x01') {
          *(undefined4 *)(iVar6 + 8) = 0x81ff;
          iVar1 = unaff_r6[9];
        }
        else {
          *(undefined4 *)(iVar6 + 8) = 0x41ff;
          iVar1 = (uint)*(ushort *)(unaff_r6 + 8) << 3;
        }
        *(int *)(iVar6 + 0x20) = iVar1;
        *(uint *)(iVar6 + 0x60) = iVar1 + 0x1ffU >> 9;
        *(undefined4 *)(iVar6 + 0x24) = 0;
        *(undefined2 *)(iVar6 + 0x58) = 0x200;
        *(undefined4 *)(iVar6 + 100) = 0;
        FUN_0c126ba0(unaff_r6);
        iVar1 = 0;
      }
      return iVar1;
    }
  }
  uVar12 = FUN_0c124180(0x2cb26e4c,0x776);
  piVar4 = *(int **)((int)((ulonglong)uVar12 >> 0x20) + 100);
  if (((int)uVar12 == 0) && (unaff_r6 != (int *)0x0)) {
    piVar4 = (int *)screen_init(0x1c);
    if (piVar4 != (int *)0x0) {
      iVar6 = screen_init(0x28);
      if (iVar6 != 0) {
        *(undefined4 *)(iVar6 + 0x14) = 0;
        *(undefined2 *)(iVar6 + 0x18) = 0;
        *(undefined4 *)(iVar6 + 0x1c) = 0;
        *(undefined2 *)(iVar6 + 0x20) = 0;
        *(undefined4 *)(iVar6 + 0x24) = 0;
        FUN_0c1269d8();
        *piVar4 = iVar6;
        piVar4[1] = 0x2cb31d9c;
        FUN_0c1269d8(piVar4 + 2);
        *unaff_r6 = (int)piVar4;
        return 0;
      }
      aod_alarm_cb(piVar4);
    }
    return -0xc;
  }
  pcVar3 = (char *)0x0;
  uVar12 = FUN_0c124180(0x2cb26e4c,0x88d);
  pcVar11 = (char *)((ulonglong)uVar12 >> 0x20);
  iVar6 = *(int *)uVar12;
  if (pcVar3 == (char *)0x0) {
    if (piVar4 != (int *)0x0) {
      iStack_7c = 0;
LAB_0c10b582:
      *piVar4 = iStack_7c;
    }
joined_r0x0c10b588:
    if (iVar6 != 0) {
LAB_0c10b5a2:
      iVar1 = FUN_0c126a80(iVar6);
      if (iVar1 < 0) {
        return iVar1;
      }
      *(char *)(iVar6 + 0x19) = *(char *)(iVar6 + 0x19) + '\x01';
    }
    *param_4 = iVar6;
    return 0;
  }
  pcVar2 = (char *)func_0x0c4c8538(pcVar11,0x2f,pcVar3);
  iStack_7c = iVar6;
  if (pcVar2 == (char *)0x0) goto LAB_0c10b54c;
LAB_0c10b4ce:
  pcVar8 = pcVar2;
  pcVar3 = pcVar3 + -(int)(pcVar2 + (1 - (int)pcVar11));
  do {
    iVar6 = (int)pcVar8 - (int)pcVar11;
    if ((iVar6 == 0) || ((iVar1 = iVar6 + -1, pcVar11[iVar1] == '/' && (iVar6 = iVar1, iVar1 == 0)))
       ) {
      return -0x16;
    }
    uVar10 = (uint)*(ushort *)(iStack_7c + 0x20);
    if (uVar10 == 0) {
      return -2;
    }
    uVar9 = 0;
    piVar5 = *(int **)(iStack_7c + 0x24);
    while( true ) {
      iVar7 = piVar5[1];
      iVar1 = FUN_0c130c48(iVar7,pcVar11,iVar6);
      if ((iVar1 == 0) && (*(char *)(iVar7 + iVar6) == '\0')) break;
      uVar9 = uVar9 + 1;
      piVar5 = piVar5 + 2;
      if (uVar9 == uVar10) {
        return -2;
      }
    }
    if ((int)uVar10 <= (int)uVar9) {
      return -2;
    }
    iVar6 = *piVar5;
    if (*(char *)(iVar6 + 0x18) != '\0') {
      if ((pcVar3 != (char *)0x0) || (*pcVar8 == '/')) {
        return -0x14;
      }
      if (piVar4 == (int *)0x0) goto LAB_0c10b5a2;
LAB_0c10b570:
      iVar1 = FUN_0c126a80(iStack_7c);
      if (iVar1 < 0) {
        return iVar1;
      }
      *(char *)(iStack_7c + 0x19) = *(char *)(iStack_7c + 0x19) + '\x01';
      goto LAB_0c10b582;
    }
    pcVar11 = pcVar8 + 1;
    if (pcVar3 == (char *)0x0) {
      if (piVar4 != (int *)0x0) goto LAB_0c10b570;
      goto joined_r0x0c10b588;
    }
    pcVar2 = (char *)func_0x0c4c8538(pcVar11,0x2f,pcVar3);
    iStack_7c = iVar6;
    if (pcVar2 != (char *)0x0) goto LAB_0c10b4ce;
LAB_0c10b54c:
    pcVar8 = pcVar11 + (int)pcVar3;
    pcVar3 = pcVar2;
  } while( true );
}


