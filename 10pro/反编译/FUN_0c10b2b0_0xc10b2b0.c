// FUN_0c10b2b0 @ 0xc10b2b0  (FUN_0c3a2658)

uint FUN_0c10b2b0(int param_1,int param_2,undefined4 param_3,int *param_4)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  char *pcVar4;
  uint uVar5;
  char *pcVar6;
  int *piVar7;
  int *piVar8;
  int iVar9;
  int *unaff_r6;
  char *pcVar10;
  int unaff_r7;
  char *pcVar11;
  bool bVar12;
  undefined8 uVar13;
  int iStack_8c;
  
  if ((param_1 == 0) || (param_2 == 0)) {
    uVar5 = 0;
    func_0x0c124180(0x2cb26e4c,0x874);
  }
  else {
    uVar5 = *(uint *)(param_2 + 8);
    if (uVar5 != 0) {
      *(uint *)(param_2 + 0xc) = (uint)*(ushort *)(uVar5 + 0x20);
      return 0;
    }
  }
  iVar1 = func_0x0c124180(0x2cb26e4c,0x87a);
  if (*(int *)(iVar1 + 0x14) != 0) {
    if (unaff_r7 == 1) {
      bVar12 = CARRY4(uVar5,*(uint *)(iVar1 + 8));
      uVar5 = uVar5 + *(uint *)(iVar1 + 8);
      param_4 = (int *)((int)param_4 + *(int *)(iVar1 + 0xc) + (uint)bVar12);
    }
    else if (unaff_r7 == 2) {
      uVar2 = *(uint *)(*(int *)(iVar1 + 0x14) + 0x24);
      bVar12 = CARRY4(uVar2,uVar5);
      uVar5 = uVar2 + uVar5;
      param_4 = (int *)((int)param_4 + (uint)bVar12);
    }
    else if (unaff_r7 != 0) {
      return 0xffffffea;
    }
    *(uint *)(iVar1 + 8) = uVar5;
    *(int **)(iVar1 + 0xc) = param_4;
    return uVar5;
  }
  uVar13 = func_0x0c124180(0x2cb26e4c,0x694,0);
  iVar1 = (int)((ulonglong)uVar13 >> 0x20);
  iVar9 = *(int *)((int)uVar13 + 0x14);
  if ((((iVar9 != 0) && (param_4 = *(int **)((int)uVar13 + 0x10), param_4 != (int *)0x0)) &&
      (param_4 = *(int **)(iVar1 + 0x14), param_4 == (int *)0x0)) &&
     (param_4 = *(int **)(iVar1 + 0x10), param_4 != (int *)0x0)) {
    iVar3 = func_0x0c126a80(iVar9);
    if (iVar3 < 0) {
      return 0;
    }
    *(char *)(iVar9 + 0x19) = *(char *)(iVar9 + 0x19) + '\x01';
    func_0x0c126ba0(iVar9);
    *(int *)(iVar1 + 0x14) = iVar9;
    return 0;
  }
  uVar13 = func_0x0c124180(0x2cb26e4c,0x747,0);
  iVar1 = (int)((ulonglong)uVar13 >> 0x20);
  if (((int)uVar13 == 0) || (iVar1 == 0)) {
    func_0x0c124180(0x2cb26e4c,0x80f,0);
  }
  else {
    iVar9 = *(int *)(iVar1 + 8);
    if (iVar9 != 0) {
      func_0x0c126a80(iVar9);
      *(char *)(iVar9 + 0x19) = *(char *)(iVar9 + 0x19) + -1;
      func_0x0c126ba0(iVar9);
      func_0x0c138ff8(iVar1);
      return 0;
    }
  }
  uVar13 = func_0x0c124180(0x2cb26e4c,0x814,iVar9);
  iVar1 = (int)((ulonglong)uVar13 >> 0x20);
  if (iVar1 == 0) {
    func_0x0c124180(0x2cb26e4c,0x772,0);
  }
  else {
    unaff_r6 = *(int **)((int)uVar13 + 0x14);
    if (unaff_r6 != (int *)0x0) {
      uVar5 = func_0x0c126a80(unaff_r6);
      if (-1 < (int)uVar5) {
        func_0x0c4c8980(iVar1,0,0x68);
        if ((char)unaff_r6[6] == '\x01') {
          *(undefined4 *)(iVar1 + 8) = 0x81ff;
          iVar9 = unaff_r6[9];
        }
        else {
          *(undefined4 *)(iVar1 + 8) = 0x41ff;
          iVar9 = (uint)*(ushort *)(unaff_r6 + 8) << 3;
        }
        *(int *)(iVar1 + 0x20) = iVar9;
        *(uint *)(iVar1 + 0x60) = iVar9 + 0x1ffU >> 9;
        *(undefined4 *)(iVar1 + 0x24) = 0;
        *(undefined2 *)(iVar1 + 0x58) = 0x200;
        *(undefined4 *)(iVar1 + 100) = 0;
        func_0x0c126ba0(unaff_r6);
        uVar5 = 0;
      }
      return uVar5;
    }
  }
  uVar13 = func_0x0c124180(0x2cb26e4c,0x776);
  piVar7 = *(int **)((int)((ulonglong)uVar13 >> 0x20) + 100);
  if (((int)uVar13 == 0) && (unaff_r6 != (int *)0x0)) {
    piVar7 = (int *)func_0x0c1390bc(0x1c);
    if (piVar7 != (int *)0x0) {
      iVar1 = func_0x0c1390bc(0x28);
      if (iVar1 != 0) {
        *(undefined4 *)(iVar1 + 0x14) = 0;
        *(undefined2 *)(iVar1 + 0x18) = 0;
        *(undefined4 *)(iVar1 + 0x1c) = 0;
        *(undefined2 *)(iVar1 + 0x20) = 0;
        *(undefined4 *)(iVar1 + 0x24) = 0;
        func_0x0c1269d8();
        *piVar7 = iVar1;
        piVar7[1] = 0x2cb31d9c;
        func_0x0c1269d8(piVar7 + 2);
        *unaff_r6 = (int)piVar7;
        return 0;
      }
      func_0x0c138ff8(piVar7);
    }
    return 0xfffffff4;
  }
  pcVar6 = (char *)0x0;
  uVar13 = func_0x0c124180(0x2cb26e4c,0x88d);
  pcVar11 = (char *)((ulonglong)uVar13 >> 0x20);
  iVar1 = *(int *)uVar13;
  if (pcVar6 == (char *)0x0) {
    if (piVar7 != (int *)0x0) {
      iStack_8c = 0;
LAB_0c10b582:
      *piVar7 = iStack_8c;
    }
joined_r0x0c10b588:
    if (iVar1 != 0) {
LAB_0c10b5a2:
      uVar5 = func_0x0c126a80(iVar1);
      if ((int)uVar5 < 0) {
        return uVar5;
      }
      *(char *)(iVar1 + 0x19) = *(char *)(iVar1 + 0x19) + '\x01';
    }
    *param_4 = iVar1;
    return 0;
  }
  pcVar4 = (char *)func_0x0c4c8538(pcVar11,0x2f,pcVar6);
  pcVar10 = pcVar6;
  iStack_8c = iVar1;
  if (pcVar4 == (char *)0x0) goto LAB_0c10b54c;
LAB_0c10b4ce:
  pcVar6 = pcVar6 + -(int)(pcVar4 + (1 - (int)pcVar11));
  do {
    iVar1 = (int)pcVar4 - (int)pcVar11;
    if ((iVar1 == 0) || ((iVar9 = iVar1 + -1, pcVar11[iVar9] == '/' && (iVar1 = iVar9, iVar9 == 0)))
       ) {
      return 0xffffffea;
    }
    uVar5 = (uint)*(ushort *)(iStack_8c + 0x20);
    if (uVar5 == 0) {
      return 0xfffffffe;
    }
    uVar2 = 0;
    piVar8 = *(int **)(iStack_8c + 0x24);
    while( true ) {
      iVar3 = piVar8[1];
      iVar9 = func_0x0c130c48(iVar3,pcVar11,iVar1);
      if ((iVar9 == 0) && (*(char *)(iVar3 + iVar1) == '\0')) break;
      uVar2 = uVar2 + 1;
      piVar8 = piVar8 + 2;
      if (uVar2 == uVar5) {
        return 0xfffffffe;
      }
    }
    if ((int)uVar5 <= (int)uVar2) {
      return 0xfffffffe;
    }
    iVar1 = *piVar8;
    if (*(char *)(iVar1 + 0x18) != '\0') {
      if ((pcVar6 != (char *)0x0) || (*pcVar4 == '/')) {
        return 0xffffffec;
      }
      if (piVar7 == (int *)0x0) goto LAB_0c10b5a2;
LAB_0c10b570:
      uVar5 = func_0x0c126a80(iStack_8c);
      if ((int)uVar5 < 0) {
        return uVar5;
      }
      *(char *)(iStack_8c + 0x19) = *(char *)(iStack_8c + 0x19) + '\x01';
      goto LAB_0c10b582;
    }
    pcVar11 = pcVar4 + 1;
    if (pcVar6 == (char *)0x0) {
      if (piVar7 != (int *)0x0) goto LAB_0c10b570;
      goto joined_r0x0c10b588;
    }
    pcVar4 = (char *)func_0x0c4c8538(pcVar11,0x2f,pcVar6);
    pcVar10 = pcVar6;
    iStack_8c = iVar1;
    if (pcVar4 != (char *)0x0) goto LAB_0c10b4ce;
LAB_0c10b54c:
    pcVar6 = pcVar4;
    pcVar4 = pcVar11 + (int)pcVar10;
  } while( true );
}


