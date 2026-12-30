// FUN_0c9aae64 @ 0xc9aae64  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c9aae64(int *param_1)

{
  char cVar1;
  byte bVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  int *piVar6;
  int *piVar7;
  uint uVar8;
  int *piVar9;
  int *piVar10;
  int *piVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  uint uVar15;
  uint uVar16;
  undefined4 in_cr2;
  undefined8 uVar17;
  undefined1 *puVar18;
  uint uVar19;
  undefined1 auStack_30 [4];
  uint uStack_2c;
  
  puVar18 = auStack_30;
  piVar7 = param_1;
  if (param_1 == (int *)0x0) {
    FUN_0c9e1fcc(1,uRam00000016,uRam00000014);
  }
  else {
    do {
      piVar11 = param_1;
      if ((code *)piVar7[0xd] != (code *)0x0) {
        (*(code *)piVar7[0xd])(param_1,3,0);
        FUN_0c9e1fcc(1,*(undefined2 *)((int)param_1 + 0x16),(short)param_1[5]);
        goto LAB_0c9aaea2;
      }
      piVar7 = (int *)*piVar7;
    } while (piVar7 != (int *)0x0);
    FUN_0c9e1fcc(1,*(undefined2 *)((int)param_1 + 0x16),(short)param_1[5]);
LAB_0c9aaea2:
    do {
      if (piVar11[0x13] != 0) {
        if ((param_1[0xc] != 0) && ((param_1[9] == 0 || (FUN_0c9854d8(), param_1[0xc] != 0)))) {
          FUN_0c124180(0x2ccac138,0x523,0);
          goto LAB_0c9aafb6;
        }
        iVar3 = FUN_0c9b6414(iRam2013edf4);
        param_1[0xc] = iVar3;
        uVar4 = FUN_0c404d00();
        uVar5 = FUN_0c404d10();
        func_0x0ca003b0(iVar3,uVar4,uVar5);
        uVar15 = (uint)*(ushort *)(param_1 + 5);
        uVar16 = (uint)*(ushort *)((int)param_1 + 0x16);
        iVar12 = param_1[0xc];
        iVar3 = iVar12;
        uVar19 = uVar16;
        FUN_0c130d20(6,0x2ccac184,_FUN_0c9ab01c,0x2cdbb408,iVar12,uVar16,uVar15);
        bVar2 = bRam2013edd0;
        iVar13 = (int)(char)bRam2013edd0;
        uVar8 = bRam2013edd0 - 1 & 0xff;
        if ((int)((bRam2013edd0 - 1) * 0x1000000) < 0) goto LAB_0c9aafdc;
        piVar7 = (int *)((uVar8 + 1) * 4 + 0x2013ed80);
        goto LAB_0c9aaf26;
      }
      piVar11 = (int *)*piVar11;
    } while (piVar11 != (int *)0x0);
  }
  goto LAB_0c9aaf8c;
  while (uVar8 = uVar8 - 1, -1 < (int)(uVar8 * 0x1000000)) {
LAB_0c9aaf26:
    piVar7 = piVar7 + -1;
    if (param_1 == *(int **)*piVar7) {
      iVar14 = param_1[0xc];
      ((int *)*piVar7)[1] = iVar14;
      goto LAB_0c9aaf38;
    }
  }
  if (iVar13 < 0x14) {
LAB_0c9aafdc:
    piVar7 = (int *)report_screen_on_count_power_event(8);
    if (piVar7 == (int *)0x0) goto LAB_0c9aafca;
    bRam2013edd0 = bVar2 + 1;
    iVar14 = param_1[0xc];
    *piVar7 = (int)param_1;
    *(int **)(iVar13 * 4 + 0x2013ed80) = piVar7;
    piVar7[1] = iVar14;
  }
  else {
LAB_0c9aafca:
    iVar14 = param_1[0xc];
  }
LAB_0c9aaf38:
  if (iVar14 == 0) {
    iVar13 = 0x2cdbb418;
    FUN_0c130d20(4,0x2ccac1a8,_FUN_0c9ab01c,0x2cdbb418,iVar3,uVar19,uVar15);
    uVar4 = 0xc9ab019;
    uVar17 = FUN_0c124180(0x2ccac138,0x536);
    piVar9 = (int *)((ulonglong)uVar17 >> 0x20);
    piVar6 = (int *)uVar17;
    software_bkpt(200);
    *piVar9 = iVar14;
    piVar9[1] = (int)puVar18;
    coprocessor_store(0,in_cr2,piVar6 + 0x13);
    coprocessor_loadlong(0,in_cr2,uVar16 + 0x4c);
    piVar9[2] = iVar13;
    piVar9[3] = (int)piVar11;
    piVar9[4] = (int)param_1;
    piVar9[5] = iVar14;
    piVar9[6] = iVar13;
    piVar9[7] = iVar12;
    piVar9[8] = (int)puVar18;
    piVar9[9] = iVar13;
    piVar9[10] = (int)param_1;
    piVar9[0xb] = (int)puVar18;
    piVar7 = piVar11 + 0x13;
    coprocessor_loadlong(0,in_cr2,piVar7);
    coprocessor_loadlong(0,in_cr2,piVar6 + 0x13);
    if (piVar6 == (int *)0x0) {
      return;
    }
    cVar1 = (char)piVar6[10];
    iVar3 = iVar13;
    if ((cVar1 == '\x02') || (cVar1 == '\x04')) {
      FUN_0c9aae64(piVar6,piVar9 + 0xc);
      cVar1 = (char)piVar6[10];
    }
    piVar9 = piVar6;
    if ((cVar1 == '\x05') || (cVar1 == '\t')) {
      do {
        piVar10 = piVar6;
        if ((code *)piVar9[0xd] != (code *)0x0) {
          (*(code *)piVar9[0xd])(piVar6,4,0);
          FUN_0c9e1fcc(2,*(undefined2 *)((int)piVar6 + 0x16),(short)piVar6[5]);
          goto LAB_0c9ab0ca;
        }
        piVar9 = (int *)*piVar9;
      } while (piVar9 != (int *)0x0);
      FUN_0c9e1fcc(2,*(undefined2 *)((int)piVar6 + 0x16),(short)piVar6[5],0,piVar7,param_1,puVar18,
                   uVar4,iVar13,piVar11,iVar3);
LAB_0c9ab0ca:
      do {
        if ((code *)piVar10[0x16] != (code *)0x0) {
          (*(code *)piVar10[0x16])(piVar6);
          break;
        }
        piVar10 = (int *)*piVar10;
      } while (piVar10 != (int *)0x0);
      *(undefined1 *)(piVar6 + 10) = 8;
      iVar3 = FUN_0c9b2f3c();
    }
    else {
      iVar3 = FUN_0c9b2f3c();
    }
    if (iVar3 == 2) {
      FUN_0c9aa8e8(piVar6);
    }
    else {
      FUN_0c130d20(6,0x2ccac228,0x2ccabec8,0x2cdbb3f4);
    }
    piVar7 = piVar6;
    if (*(char *)((int)piVar6 + 0x29) == '\a') {
      do {
        if ((code *)piVar7[0xd] != (code *)0x0) {
          (*(code *)piVar7[0xd])(piVar6,9,0);
          return;
        }
        piVar7 = (int *)*piVar7;
      } while (piVar7 != (int *)0x0);
    }
    return;
  }
  func_0x0ca008a0();
  uVar4 = func_0x0ca00b18();
  uStack_2c = func_0x0ca00e08(uVar4,0,0x27);
  func_0x0ca00228(iRam2013edf4,uStack_2c & 0xff,0);
  (*(code *)piVar11[0x13])(param_1,param_1[0xc],uRam2013edfc);
  iVar3 = func_0x0ca002b8(param_1[0xc]);
  if (iRam2013edf4 == iVar3) {
    uVar4 = FUN_0c9b6d8c();
    func_0x0ca00ea0(uVar4,0);
    func_0x0ca00748(param_1[0xc],uVar4);
  }
LAB_0c9aaf8c:
  *(undefined1 *)(param_1 + 10) = 5;
  if (param_1[0xc] == 0) {
LAB_0c9aafb6:
    FUN_0c130d20(3,0x2ccac1cc,_FUN_0c9ab01c,0x2cdbb418);
  }
  return;
}


