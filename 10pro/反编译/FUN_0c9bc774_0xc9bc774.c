// FUN_0c9bc774 @ 0xc9bc774  (thumb)

void FUN_0c9bc774(int param_1,int param_2)

{
  byte bVar1;
  char cVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int *piVar6;
  int *piVar7;
  int *piVar8;
  int *piVar9;
  uint uVar10;
  int *piVar11;
  undefined2 auStack_1ac [2];
  undefined1 auStack_1a8 [128];
  undefined1 auStack_128 [260];
  
  func_0x0ca00c08(auStack_1a8,0,0x80);
  if (param_1 == 0) {
    FUN_0c130d20(3,0x2ccaece8,0x2cb8991c,0x2cdbc3e4);
    return;
  }
  FUN_0c12a8bc(auStack_1a8,0x80,0x2cb417c4,param_1);
  iVar5 = iRam2013fe6c;
  piVar11 = *(int **)(iRam2013fe6c + 0x74);
  piVar7 = (int *)(iRam2013fe6c + 0x70);
  piVar6 = piVar11;
  while( true ) {
    if (piVar7 == piVar6) {
      return;
    }
    iVar3 = func_0x0ca00a48(piVar6 + 2,auStack_1a8);
    if (iVar3 == 0) break;
    piVar6 = (int *)piVar6[1];
  }
  bVar1 = *(byte *)(piVar6 + 0x22);
  uVar10 = (uint)bVar1;
  piVar6 = piVar11;
  if (uVar10 == 3) {
    return;
  }
  do {
    while( true ) {
      piVar8 = piVar6;
      piVar9 = piVar8 + 2;
      iVar3 = func_0x0ca00a48(piVar9,auStack_1a8);
      if (iVar3 != 0) break;
      piVar6 = (int *)piVar8[1];
      if (piVar7 == piVar6) goto LAB_0c9bc874;
      if (piVar8 != (int *)0x0) {
        if ((char)piVar6[0x22] != '\x02') {
          if (*(char *)((int)piVar6 + 0x91) != '\0') {
            piVar6 = (int *)piVar6[1];
            if (piVar7 != piVar6) goto LAB_0c9bc85c;
            piVar6 = (int *)(uint)*(byte *)(piVar8 + 0x24);
            if (piVar6 == (int *)0x0) goto LAB_0c9bc898;
            goto LAB_0c9bc81c;
          }
          if ((char)piVar8[0x24] != '\0') goto LAB_0c9bca38;
          if (piVar8 != *(int **)(iVar5 + 0x68)) goto LAB_0c9bca72;
          goto LAB_0c9bcb66;
        }
        piVar6 = (int *)piVar6[1];
        if (piVar6 != piVar7) goto LAB_0c9bc85c;
        if ((char)piVar8[0x24] != '\0') goto LAB_0c9bc81c;
        if (*(int **)(iVar5 + 0x68) != piVar8) goto LAB_0c9bc8a8;
        piVar6 = (int *)0x0;
        goto LAB_0c9bcb66;
      }
    }
    piVar6 = (int *)piVar8[1];
  } while ((int *)piVar8[1] != piVar7);
LAB_0c9bc87c:
  FUN_0c130d20(3,0x2ccb007c,0x2cb8991c,0x2cdbc3e4,auStack_1a8);
  return;
  while (piVar6 = (int *)piVar6[1], piVar7 != piVar6) {
LAB_0c9bc85c:
    if (((char)piVar6[0x22] != '\x02') && (*(char *)((int)piVar6 + 0x91) == '\0'))
    goto LAB_0c9bca28;
  }
LAB_0c9bc874:
  piVar6 = (int *)0x0;
  if (piVar8 == (int *)0x0) goto LAB_0c9bc87c;
LAB_0c9bca28:
  if ((char)piVar8[0x24] == '\0') {
LAB_0c9bc898:
    if (*(int **)(iVar5 + 0x68) == piVar8) {
LAB_0c9bcb66:
      FUN_0c9b87b0(*(undefined1 *)(iVar5 + 0x6c),*(undefined1 *)(iVar5 + 0x6d));
      *(undefined4 *)(iRam2013fe6c + 0x68) = 0;
    }
    if (piVar6 != (int *)0x0) goto LAB_0c9bca72;
  }
  else {
    if (piVar6 == (int *)0x0) {
LAB_0c9bc81c:
      while ((((char)piVar11[0x22] == '\x02' || (piVar11 == piVar8)) ||
             (piVar6 = piVar11, *(char *)((int)piVar11 + 0x91) != '\0'))) {
        piVar11 = (int *)piVar11[1];
        if (piVar11 == piVar7) {
          FUN_0c130d20(3,0x2ccb0164,0x2cb8991c,0x2cdbc3e4,auStack_1a8);
          return;
        }
      }
    }
LAB_0c9bca38:
    *(undefined1 *)(piVar6 + 0x24) = 1;
    *(int **)(iVar5 + 0x48) = piVar6;
    FUN_0c130d20(6,0x2ccb00b0,0x2cb8991c,0x2cdbc3e4,piVar6 + 2);
    if (*(int **)(iRam2013fe6c + 0x68) == piVar8) {
      FUN_0c9b87b0(*(undefined1 *)(iRam2013fe6c + 0x6c),*(undefined1 *)(iRam2013fe6c + 0x6d));
      *(undefined4 *)(iRam2013fe6c + 0x68) = 0;
    }
LAB_0c9bca72:
    if ((char)piVar6[0x24] != '\0') {
      FUN_0c9bc548(piVar6,0,1);
      cVar2 = *(char *)((int)piVar8 + 0x9a);
      goto joined_r0x0c9bc8ae;
    }
  }
LAB_0c9bc8a8:
  cVar2 = *(char *)((int)piVar8 + 0x9a);
joined_r0x0c9bc8ae:
  if (cVar2 != '\0') {
    func_0x0ca00c08(auStack_128,0,0x100);
    FUN_0c12a8bc(auStack_128,0x100,0x2ccae458,*(undefined4 *)((uint)*(byte *)(piVar8 + 0x22) * 4 + 0x2013fe4c)
       ,piVar9,0x2ccae460);
    FUN_0c130a40(auStack_128,0x2ccae468,0x100);
    iVar3 = FUN_0c4062cc(auStack_128);
    iVar4 = FUN_0c175e18();
    if (iVar3 != 0) {
      aod_alarm_cb(iVar3);
    }
    if (iVar4 == 0) {
      FUN_0c130d20(3,0x2ccae478,0x2cb8991c,0x2cdbc3d0);
    }
    else {
      iVar3 = FUN_0c1760c8(iVar4,0x2cb61ac8);
      if (iVar3 == 0) {
        FUN_0c130d20(3,0x2cba7b5c,0x2cb8991c,0x2cdbc3d0);
      }
      else {
        FUN_0c176b20(iVar4);
        iVar3 = FUN_0c1306b4(*(undefined4 *)(iVar3 + 0x10));
        FUN_0c981584(0x26,iVar3,1);
        if (iVar3 != 0) {
          aod_alarm_cb(iVar3);
        }
      }
    }
  }
  if ((bVar1 & 0xfd) != 0) {
    iVar5 = *piVar8;
    *(int *)piVar8[1] = iVar5;
    *(int *)(iVar5 + 4) = piVar8[1];
    *piVar8 = 0;
    piVar8[1] = 0;
    FUN_0c9b7a78(piVar8);
    func_0x0ca00c08(auStack_128,0,0x100);
    FUN_0c12a8bc(auStack_128,0x100,0x2cb4c494,*(undefined4 *)(uVar10 * 4 + 0x2013fe4c),auStack_1a8);
    binary_parse_get_animation(auStack_128);
    FUN_0c130d20(6,0x2ccb013c,0x2cb8991c,0x2cdbc3e4,auStack_128);
    if (uVar10 == 1) {
      func_0x0ca00c08(auStack_128,0,0x100);
      FUN_0c12a8bc(auStack_128,0x100,0x2ccae458,uRam2013fe58,auStack_1a8,0x2ccae694);
      iVar5 = FUN_0c135784(auStack_128,0);
      if (iVar5 == 0) {
        auStack_1ac[0] = 0;
        iVar5 = FUN_0c9ba900(auStack_128,auStack_1ac);
        if (iVar5 < 0) {
          FUN_0c130d20(3,0x2ccafbfc,0x2cb8991c,0x2cdbc3e4,param_1);
        }
        FUN_0c9bc774(auStack_1a8,1);
      }
    }
    return;
  }
  if (param_2 == 0) {
    FUN_0c130d20(6,0x2ccb010c,0x2cb8991c,0x2cdbc3e4,piVar9);
    iVar5 = *piVar8;
    *(int *)piVar8[1] = iVar5;
    *(int *)(iVar5 + 4) = piVar8[1];
    *piVar8 = 0;
    piVar8[1] = 0;
    FUN_0c9b7a78(piVar8);
  }
  else {
    *(undefined2 *)(piVar8 + 0x24) = 0x100;
    FUN_0c130d20(6,0x2ccb00d8,0x2cb8991c,0x2cdbc3e4,piVar9);
    if (piVar8[0x31] != 0) {
      FUN_0c9b77fc();
    }
    iVar3 = *piVar8;
    piVar8[0x31] = 0;
    *(int *)piVar8[1] = iVar3;
    *(int *)(iVar3 + 4) = piVar8[1];
    *piVar8 = 0;
    piVar8[1] = 0;
    *piVar8 = *(int *)(iVar5 + 0x70);
    piVar8[1] = (int)piVar7;
    *(int **)(*(int *)(iVar5 + 0x70) + 4) = piVar8;
    *(int **)(iVar5 + 0x70) = piVar8;
  }
  func_0x0ca00c08(auStack_128,0,0x100);
  FUN_0c12a8bc(auStack_128,0x100,0x2cb4c494,*(undefined4 *)(uVar10 * 4 + 0x2013fe4c),auStack_1a8);
  binary_parse_get_animation(auStack_128);
  FUN_0c130d20(6,0x2ccb013c,0x2cb8991c,0x2cdbc3e4,auStack_128);
  return;
}


