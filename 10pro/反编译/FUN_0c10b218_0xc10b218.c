// FUN_0c10b218 @ 0xc10b218  (thumb)

uint FUN_0c10b218(int param_1,undefined4 param_2,uint param_3,int *param_4)

{
  uint uVar1;
  int iVar2;
  char *pcVar3;
  uint uVar4;
  char *pcVar5;
  int iVar6;
  int *piVar7;
  int iVar8;
  char *pcVar9;
  int *piVar10;
  uint uVar11;
  char *pcVar12;
  bool bVar13;
  undefined8 uVar14;
  int iStack_ac;
  
  piVar10 = *(int **)(param_1 + 0x14);
  if (piVar10 == (int *)0x0) {
LAB_0c10b29e:
    uVar14 = FUN_0c124180(0x2cb26e4c,0x60a,piVar10);
    iVar6 = (int)((ulonglong)uVar14 >> 0x20);
    if (((int)uVar14 == 0) || (iVar6 == 0)) {
      uVar11 = 0;
      FUN_0c124180(0x2cb26e4c,0x874);
    }
    else {
      uVar11 = *(uint *)(iVar6 + 8);
      if (uVar11 != 0) {
        *(uint *)(iVar6 + 0xc) = (uint)*(ushort *)(uVar11 + 0x20);
        return 0;
      }
    }
    iVar6 = FUN_0c124180(0x2cb26e4c,0x87a);
    if (*(int *)(iVar6 + 0x14) != 0) {
      if (&stack0x00000000 == (undefined1 *)0x21) {
        bVar13 = CARRY4(uVar11,*(uint *)(iVar6 + 8));
        uVar11 = uVar11 + *(uint *)(iVar6 + 8);
        param_4 = (int *)((int)param_4 + *(int *)(iVar6 + 0xc) + (uint)bVar13);
      }
      else if (&stack0x00000000 == (undefined1 *)0x22) {
        uVar1 = *(uint *)(*(int *)(iVar6 + 0x14) + 0x24);
        bVar13 = CARRY4(uVar1,uVar11);
        uVar11 = uVar1 + uVar11;
        param_4 = (int *)((int)param_4 + (uint)bVar13);
      }
      else if (&stack0x00000000 != (undefined1 *)0x20) {
        return 0xffffffea;
      }
      *(uint *)(iVar6 + 8) = uVar11;
      *(int **)(iVar6 + 0xc) = param_4;
      return uVar11;
    }
    uVar14 = FUN_0c124180(0x2cb26e4c,0x694,0);
    iVar6 = (int)((ulonglong)uVar14 >> 0x20);
    iVar8 = *(int *)((int)uVar14 + 0x14);
    if ((((iVar8 != 0) && (param_4 = *(int **)((int)uVar14 + 0x10), param_4 != (int *)0x0)) &&
        (param_4 = *(int **)(iVar6 + 0x14), param_4 == (int *)0x0)) &&
       (param_4 = *(int **)(iVar6 + 0x10), param_4 != (int *)0x0)) {
      iVar2 = FUN_0c126a80(iVar8);
      if (iVar2 < 0) {
        return 0;
      }
      *(char *)(iVar8 + 0x19) = *(char *)(iVar8 + 0x19) + '\x01';
      FUN_0c126ba0(iVar8);
      *(int *)(iVar6 + 0x14) = iVar8;
      return 0;
    }
    uVar14 = FUN_0c124180(0x2cb26e4c,0x747,0);
    iVar6 = (int)((ulonglong)uVar14 >> 0x20);
    if (((int)uVar14 == 0) || (iVar6 == 0)) {
      FUN_0c124180(0x2cb26e4c,0x80f,0);
    }
    else {
      iVar8 = *(int *)(iVar6 + 8);
      if (iVar8 != 0) {
        FUN_0c126a80(iVar8);
        *(char *)(iVar8 + 0x19) = *(char *)(iVar8 + 0x19) + -1;
        FUN_0c126ba0(iVar8);
        aod_alarm_cb(iVar6);
        return 0;
      }
    }
    uVar14 = FUN_0c124180(0x2cb26e4c,0x814,iVar8);
    iVar6 = (int)((ulonglong)uVar14 >> 0x20);
    if (iVar6 == 0) {
      FUN_0c124180(0x2cb26e4c,0x772,0);
    }
    else {
      piVar10 = *(int **)((int)uVar14 + 0x14);
      if (piVar10 != (int *)0x0) {
        uVar11 = FUN_0c126a80(piVar10);
        if (-1 < (int)uVar11) {
          func_0x0c4c8980(iVar6,0,0x68);
          if ((char)piVar10[6] == '\x01') {
            *(undefined4 *)(iVar6 + 8) = 0x81ff;
            iVar8 = piVar10[9];
          }
          else {
            *(undefined4 *)(iVar6 + 8) = 0x41ff;
            iVar8 = (uint)*(ushort *)(piVar10 + 8) << 3;
          }
          *(int *)(iVar6 + 0x20) = iVar8;
          *(uint *)(iVar6 + 0x60) = iVar8 + 0x1ffU >> 9;
          *(undefined4 *)(iVar6 + 0x24) = 0;
          *(undefined2 *)(iVar6 + 0x58) = 0x200;
          *(undefined4 *)(iVar6 + 100) = 0;
          FUN_0c126ba0(piVar10);
          uVar11 = 0;
        }
        return uVar11;
      }
    }
    uVar14 = FUN_0c124180(0x2cb26e4c,0x776);
    piVar7 = *(int **)((int)((ulonglong)uVar14 >> 0x20) + 100);
    if (((int)uVar14 == 0) && (piVar10 != (int *)0x0)) {
      piVar7 = (int *)screen_init(0x1c);
      if (piVar7 != (int *)0x0) {
        iVar6 = screen_init(0x28);
        if (iVar6 != 0) {
          *(undefined4 *)(iVar6 + 0x14) = 0;
          *(undefined2 *)(iVar6 + 0x18) = 0;
          *(undefined4 *)(iVar6 + 0x1c) = 0;
          *(undefined2 *)(iVar6 + 0x20) = 0;
          *(undefined4 *)(iVar6 + 0x24) = 0;
          FUN_0c1269d8();
          *piVar7 = iVar6;
          piVar7[1] = 0x2cb31d9c;
          FUN_0c1269d8(piVar7 + 2);
          *piVar10 = (int)piVar7;
          return 0;
        }
        aod_alarm_cb(piVar7);
      }
      return 0xfffffff4;
    }
    pcVar5 = (char *)0x0;
    uVar14 = FUN_0c124180(0x2cb26e4c,0x88d);
    pcVar12 = (char *)((ulonglong)uVar14 >> 0x20);
    iVar6 = *(int *)uVar14;
    if (pcVar5 == (char *)0x0) {
      if (piVar7 != (int *)0x0) {
        iStack_ac = 0;
LAB_0c10b582:
        *piVar7 = iStack_ac;
      }
joined_r0x0c10b588:
      if (iVar6 != 0) {
LAB_0c10b5a2:
        uVar11 = FUN_0c126a80(iVar6);
        if ((int)uVar11 < 0) {
          return uVar11;
        }
        *(char *)(iVar6 + 0x19) = *(char *)(iVar6 + 0x19) + '\x01';
      }
      *param_4 = iVar6;
      return 0;
    }
    pcVar3 = (char *)func_0x0c4c8538(pcVar12,0x2f,pcVar5);
    iStack_ac = iVar6;
    if (pcVar3 == (char *)0x0) goto LAB_0c10b54c;
LAB_0c10b4ce:
    pcVar9 = pcVar3;
    pcVar5 = pcVar5 + -(int)(pcVar3 + (1 - (int)pcVar12));
    do {
      iVar6 = (int)pcVar9 - (int)pcVar12;
      if ((iVar6 == 0) ||
         ((iVar8 = iVar6 + -1, pcVar12[iVar8] == '/' && (iVar6 = iVar8, iVar8 == 0)))) {
        return 0xffffffea;
      }
      uVar11 = (uint)*(ushort *)(iStack_ac + 0x20);
      if (uVar11 == 0) {
        return 0xfffffffe;
      }
      uVar1 = 0;
      piVar10 = *(int **)(iStack_ac + 0x24);
      while( true ) {
        iVar2 = piVar10[1];
        iVar8 = FUN_0c130c48(iVar2,pcVar12,iVar6);
        if ((iVar8 == 0) && (*(char *)(iVar2 + iVar6) == '\0')) break;
        uVar1 = uVar1 + 1;
        piVar10 = piVar10 + 2;
        if (uVar1 == uVar11) {
          return 0xfffffffe;
        }
      }
      if ((int)uVar11 <= (int)uVar1) {
        return 0xfffffffe;
      }
      iVar6 = *piVar10;
      if (*(char *)(iVar6 + 0x18) != '\0') {
        if ((pcVar5 != (char *)0x0) || (*pcVar9 == '/')) {
          return 0xffffffec;
        }
        if (piVar7 == (int *)0x0) goto LAB_0c10b5a2;
LAB_0c10b570:
        uVar11 = FUN_0c126a80(iStack_ac);
        if ((int)uVar11 < 0) {
          return uVar11;
        }
        *(char *)(iStack_ac + 0x19) = *(char *)(iStack_ac + 0x19) + '\x01';
        goto LAB_0c10b582;
      }
      pcVar12 = pcVar9 + 1;
      if (pcVar5 == (char *)0x0) {
        if (piVar7 != (int *)0x0) goto LAB_0c10b570;
        goto joined_r0x0c10b588;
      }
      pcVar3 = (char *)func_0x0c4c8538(pcVar12,0x2f,pcVar5);
      iStack_ac = iVar6;
      if (pcVar3 != (char *)0x0) goto LAB_0c10b4ce;
LAB_0c10b54c:
      pcVar9 = pcVar12 + (int)pcVar5;
      pcVar5 = pcVar3;
    } while( true );
  }
  if (-*(int *)(param_1 + 0xc) < (int)(uint)((uint)piVar10[9] < *(uint *)(param_1 + 8))) {
    uVar11 = 0;
  }
  else {
    uVar11 = FUN_0c126a80(piVar10);
    if (-1 < (int)uVar11) {
      uVar4 = *(uint *)(param_1 + 8);
      uVar1 = piVar10[9];
      iVar6 = *(int *)(param_1 + 0xc) + (uint)CARRY4(param_3,uVar4);
      uVar11 = (uint)(uVar1 < param_3 + uVar4);
      param_4 = (int *)(-uVar11 - iVar6);
      if (-iVar6 < (int)uVar11) {
        param_3 = uVar1 - uVar4;
      }
      if (piVar10[10] == 0) {
        if (uVar1 != 0 || param_3 != 0) {
          FUN_0c124180(0x2cb26e4c,0x634);
          goto LAB_0c10b29e;
        }
      }
      else {
        func_0x0c4c8db0(param_2,uVar4 + piVar10[10],param_3);
        uVar11 = *(uint *)(param_1 + 8);
        *(uint *)(param_1 + 8) = uVar11 + param_3;
        *(uint *)(param_1 + 0xc) =
             *(int *)(param_1 + 0xc) + ((int)param_3 >> 0x1f) + (uint)CARRY4(uVar11,param_3);
      }
      FUN_0c126ba0(piVar10);
      return param_3;
    }
  }
  return uVar11;
}


