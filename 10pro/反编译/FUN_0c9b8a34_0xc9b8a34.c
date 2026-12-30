// FUN_0c9b8a34 @ 0xc9b8a34  (thumb)

int FUN_0c9b8a34(int param_1)

{
  byte bVar1;
  char cVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  int *piVar8;
  int iVar9;
  uint uVar10;
  uint uVar11;
  undefined4 *puVar12;
  int iVar13;
  int iVar14;
  int iVar15;
  int iVar16;
  undefined4 uVar17;
  undefined1 auStack_128 [260];
  
  if (param_1 == 0) {
    FUN_0c130d20(3,0x2ccaece8,0x2cb8991c,0x2cdbc514);
    return 0;
  }
  iVar16 = *(int *)(iRam2013fe6c + 0x74);
  iVar13 = iRam2013fe6c + 0x70;
  iVar4 = iVar16;
  do {
    if (iVar13 == iVar4) {
LAB_0c9b8fc2:
      FUN_0c130d20(3,0x2ccaed00,0x2cb8991c,0x2cdbc514);
      return 0;
    }
    iVar3 = func_0x0ca00a48(iVar4 + 8,param_1);
    if (iVar3 == 0) {
      bVar1 = *(byte *)(iVar4 + 0x88);
      if (bVar1 != 3) {
        iVar4 = async_complete_screen_state_change(1,0x84);
        if (iVar4 == 0) {
          FUN_0c130d20(3,0x2ccae648,0x2cb8991c,0x2cdbc514);
          return 0;
        }
        break;
      }
      goto LAB_0c9b8fc2;
    }
    iVar4 = *(int *)(iVar4 + 4);
  } while( true );
  while (iVar16 = *(int *)(iVar16 + 4), iVar13 != iVar16) {
    iVar3 = func_0x0ca00a48(iVar16 + 8,param_1);
    if (iVar3 == 0) {
      if ((iVar16 != 0) && (iVar16 = *(int *)(iVar16 + 0xc4), iVar16 != 0)) {
        func_0x0ca01220(iVar4,iVar16,0x84);
        *(undefined4 *)(iVar4 + 0x20) = 0;
        *(undefined4 *)(iVar4 + 0x24) = 0;
        *(undefined4 *)(iVar4 + 0x6c) = 0;
        *(undefined4 *)(iVar4 + 0x70) = 0;
        *(undefined4 *)(iVar4 + 100) = 0;
        *(undefined4 *)(iVar4 + 0x68) = 0;
        iVar13 = *(int *)(iVar16 + 100);
        *(int *)(iVar4 + 100) = iVar13;
        if (iVar13 == 0) goto LAB_0c9b8ade;
        iVar13 = async_complete_screen_state_change(iVar13,0x10);
        *(int *)(iVar4 + 0x68) = iVar13;
        uVar10 = 0;
        if (iVar13 != 0) goto LAB_0c9b8f4c;
        FUN_0c130d20(3,0x2ccaed1c,0x2cb8991c,0x2cdbc504);
        goto LAB_0c9b8bde;
      }
      break;
    }
  }
  func_0x0ca00c08(auStack_128,0,0x100);
  FUN_0c12a8bc(auStack_128,0x100,0x2ccae458,*(undefined4 *)((uint)bVar1 * 4 + 0x2013fe4c),param_1,0x2ccae66c);
  iVar16 = FUN_0c9bedf8(auStack_128,iVar4);
  if (iVar16 < 0) {
    FUN_0c9b77fc(iVar4);
    FUN_0c130d20(6,0x2ccaeee0,0x2cb8991c,0x2cdbc514);
    return 0;
  }
  return iVar4;
LAB_0c9b8f4c:
  while( true ) {
    iVar3 = *(int *)(iVar16 + 0x68) + uVar10 * 0x10;
    uVar17 = *(undefined4 *)(iVar3 + 4);
    uVar7 = *(undefined4 *)(iVar3 + 8);
    uVar6 = *(undefined4 *)(iVar3 + 0xc);
    iVar3 = iVar13 + uVar10 * 0x10;
    *(undefined4 *)(iVar13 + uVar10 * 0x10) =
         *(undefined4 *)(*(int *)(iVar16 + 0x68) + uVar10 * 0x10);
    *(undefined4 *)(iVar3 + 4) = uVar17;
    *(undefined4 *)(iVar3 + 8) = uVar7;
    *(undefined4 *)(iVar3 + 0xc) = uVar6;
    uVar10 = uVar10 + 1;
    if (*(uint *)(iVar4 + 100) <= uVar10) break;
    iVar13 = *(int *)(iVar4 + 0x68);
  }
LAB_0c9b8ade:
  iVar13 = *(int *)(iVar16 + 0x6c);
  *(int *)(iVar4 + 0x6c) = iVar13;
  if (iVar13 != 0) {
    iVar13 = async_complete_screen_state_change(iVar13,0x10);
    uVar10 = 0;
    *(int *)(iVar4 + 0x70) = iVar13;
    if (iVar13 == 0) {
      FUN_0c130d20(3,0x2ccaed48,0x2cb8991c,0x2cdbc504);
      goto LAB_0c9b8bde;
    }
    while( true ) {
      iVar3 = *(int *)(iVar16 + 0x70) + uVar10 * 0x10;
      uVar17 = *(undefined4 *)(iVar3 + 4);
      uVar7 = *(undefined4 *)(iVar3 + 8);
      uVar6 = *(undefined4 *)(iVar3 + 0xc);
      iVar3 = iVar13 + uVar10 * 0x10;
      *(undefined4 *)(iVar13 + uVar10 * 0x10) =
           *(undefined4 *)(*(int *)(iVar16 + 0x70) + uVar10 * 0x10);
      *(undefined4 *)(iVar3 + 4) = uVar17;
      *(undefined4 *)(iVar3 + 8) = uVar7;
      *(undefined4 *)(iVar3 + 0xc) = uVar6;
      uVar10 = uVar10 + 1;
      if (*(uint *)(iVar4 + 0x6c) <= uVar10) break;
      iVar13 = *(int *)(iVar4 + 0x70);
    }
  }
  *(undefined4 *)(iVar4 + 0x1c) = *(undefined4 *)(iVar16 + 0x1c);
  iVar13 = *(int *)(iVar16 + 0x24);
  *(int *)(iVar4 + 0x24) = iVar13;
  if (iVar13 != 0) {
    iVar13 = async_complete_screen_state_change(iVar13,4);
    *(int *)(iVar4 + 0x20) = iVar13;
    if (iVar13 == 0) {
      FUN_0c130d20(3,0x2ccaed74,0x2cb8991c,0x2cdbc504);
    }
    else {
      uVar10 = 0;
      while( true ) {
        uVar7 = *(undefined4 *)(*(int *)(iVar16 + 0x20) + uVar10 * 4);
        iVar3 = func_0x0ca00c88(uVar7);
        uVar6 = async_complete_screen_state_change(iVar3 + 1);
        *(undefined4 *)(iVar13 + uVar10 * 4) = uVar6;
        iVar13 = *(int *)(*(int *)(iVar4 + 0x20) + uVar10 * 4);
        if (iVar13 == 0) break;
        FUN_0c12a8bc(iVar13,iVar3 + 1,0x2cb417c4,uVar7);
        uVar10 = uVar10 + 1;
        if (*(uint *)(iVar4 + 0x24) <= uVar10) {
          iVar13 = *(int *)(iVar16 + 0x2c);
          *(int *)(iVar4 + 0x2c) = iVar13;
          goto joined_r0x0c9b8e1e;
        }
        iVar13 = *(int *)(iVar4 + 0x20);
      }
      FUN_0c130d20(3,0x2ccaed9c,0x2cb8991c,0x2cdbc504);
    }
    goto LAB_0c9b8bde;
  }
  iVar13 = *(int *)(iVar16 + 0x2c);
  *(int *)(iVar4 + 0x2c) = iVar13;
joined_r0x0c9b8e1e:
  if (iVar13 != 0) {
    iVar13 = async_complete_screen_state_change(iVar13,0x10);
    *(int *)(iVar4 + 0x28) = iVar13;
    if (iVar13 == 0) {
      FUN_0c130d20(3,0x2ccaedc0,0x2cb8991c,0x2cdbc504);
      goto LAB_0c9b8bde;
    }
    uVar10 = 0;
    while( true ) {
      iVar14 = uVar10 * 0x10;
      iVar9 = *(int *)(iVar16 + 0x28);
      iVar15 = iVar13 + uVar10 * 0x10;
      iVar5 = iVar9 + uVar10 * 0x10;
      iVar3 = func_0x0ca00c88(*(undefined4 *)(iVar9 + iVar14));
      uVar6 = async_complete_screen_state_change(iVar3 + 1);
      *(undefined4 *)(iVar13 + iVar14) = uVar6;
      uVar7 = *(undefined4 *)(iVar9 + iVar14);
      iVar13 = func_0x0ca00c88(uVar7);
      FUN_0c12a8bc(uVar6,iVar13 + 1,0x2cb417c4,uVar7);
      iVar13 = func_0x0ca00c88(*(undefined4 *)(iVar5 + 4));
      uVar6 = async_complete_screen_state_change(iVar13 + 1);
      *(undefined4 *)(iVar15 + 4) = uVar6;
      uVar7 = *(undefined4 *)(iVar5 + 4);
      iVar13 = func_0x0ca00c88(uVar7);
      FUN_0c12a8bc(uVar6,iVar13 + 1,0x2cb417c4,uVar7);
      if (*(int *)(iVar5 + 8) != 0) {
        iVar13 = func_0x0ca00c88();
        uVar6 = async_complete_screen_state_change(iVar13 + 1);
        *(undefined4 *)(iVar15 + 8) = uVar6;
        uVar7 = *(undefined4 *)(iVar5 + 8);
        iVar13 = func_0x0ca00c88(uVar7);
        FUN_0c12a8bc(uVar6,iVar13 + 1,0x2cb417c4,uVar7);
      }
      uVar10 = uVar10 + 1;
      *(undefined1 *)(iVar15 + 0xc) = *(undefined1 *)(iVar5 + 0xc);
      if (*(uint *)(iVar4 + 0x2c) <= uVar10) break;
      iVar13 = *(int *)(iVar4 + 0x28);
    }
  }
  iVar13 = *(int *)(iVar16 + 0x34);
  *(int *)(iVar4 + 0x34) = iVar13;
  *(undefined4 *)(iVar4 + 0x38) = *(undefined4 *)(iVar16 + 0x38);
  if (iVar13 == 0) {
    cVar2 = *(char *)(iVar16 + 0x74);
  }
  else {
    iVar13 = async_complete_screen_state_change(iVar13,0x10);
    *(int *)(iVar4 + 0x30) = iVar13;
    if (iVar13 == 0) {
      FUN_0c130d20(3,0x2ccaedf0,0x2cb8991c,0x2cdbc504);
      goto LAB_0c9b8bde;
    }
    uVar10 = 0;
    while( true ) {
      iVar14 = uVar10 * 0x10;
      iVar9 = *(int *)(iVar16 + 0x30);
      iVar15 = iVar13 + uVar10 * 0x10;
      iVar5 = iVar9 + uVar10 * 0x10;
      iVar3 = func_0x0ca00c88(*(undefined4 *)(iVar9 + iVar14));
      uVar6 = async_complete_screen_state_change(iVar3 + 1);
      *(undefined4 *)(iVar13 + iVar14) = uVar6;
      uVar7 = *(undefined4 *)(iVar9 + iVar14);
      iVar13 = func_0x0ca00c88(uVar7);
      FUN_0c12a8bc(uVar6,iVar13 + 1,0x2cb417c4,uVar7);
      iVar13 = func_0x0ca00c88(*(undefined4 *)(iVar5 + 4));
      uVar6 = async_complete_screen_state_change(iVar13 + 1);
      *(undefined4 *)(iVar15 + 4) = uVar6;
      uVar7 = *(undefined4 *)(iVar5 + 4);
      iVar13 = func_0x0ca00c88(uVar7);
      FUN_0c12a8bc(uVar6,iVar13 + 1,0x2cb417c4,uVar7);
      if (*(int *)(iVar5 + 8) != 0) {
        iVar13 = func_0x0ca00c88();
        uVar6 = async_complete_screen_state_change(iVar13 + 1);
        *(undefined4 *)(iVar15 + 8) = uVar6;
        uVar7 = *(undefined4 *)(iVar5 + 8);
        iVar13 = func_0x0ca00c88(uVar7);
        FUN_0c12a8bc(uVar6,iVar13 + 1,0x2cb417c4,uVar7);
      }
      uVar10 = uVar10 + 1;
      *(undefined1 *)(iVar15 + 0xc) = *(undefined1 *)(iVar5 + 0xc);
      if (*(uint *)(iVar4 + 0x34) <= uVar10) break;
      iVar13 = *(int *)(iVar4 + 0x30);
    }
    cVar2 = *(char *)(iVar16 + 0x74);
  }
  if (((cVar2 != '\0') && (*(int *)(iVar16 + 0x78) != 0)) &&
     (0 < *(int *)(*(int *)(iVar16 + 0x78) + 4))) {
    *(undefined1 *)(iVar4 + 0x74) = 1;
    iVar13 = async_complete_screen_state_change(1,*(int *)(*(int *)(iVar16 + 0x78) + 4) * 0x14 + 8);
    *(int *)(iVar4 + 0x78) = iVar13;
    if (iVar13 == 0) {
LAB_0c9b915a:
      FUN_0c130d20(3,0x2ccaee18,0x2cb8991c,0x2cdbc504);
      goto LAB_0c9b8bde;
    }
    *(undefined4 *)(iVar13 + 4) = *(undefined4 *)(*(int *)(iVar16 + 0x78) + 4);
    piVar8 = *(int **)(iVar16 + 0x78);
    if (piVar8[1] != 0) {
      uVar10 = 0;
      while( true ) {
        iVar13 = iVar13 + uVar10 * 0x14;
        *(int *)(iVar13 + 8) = piVar8[uVar10 * 5 + 2];
        *(int *)(iVar13 + 0xc) = piVar8[uVar10 * 5 + 3];
        *(int *)(iVar13 + 0x10) = piVar8[uVar10 * 5 + 4];
        iVar3 = async_complete_screen_state_change(piVar8[uVar10 * 5 + 5],4);
        *(int *)(iVar13 + 0x18) = iVar3;
        if (iVar3 == 0) break;
        iVar3 = piVar8[uVar10 * 5 + 5];
        *(int *)(iVar13 + 0x14) = iVar3;
        if (iVar3 != 0) {
          uVar11 = 0;
          do {
            uVar7 = *(undefined4 *)(piVar8[uVar10 * 5 + 6] + uVar11 * 4);
            iVar3 = func_0x0ca00c88(uVar7);
            iVar9 = *(int *)(iVar13 + 0x18);
            uVar6 = async_complete_screen_state_change(iVar3 + 1);
            *(undefined4 *)(iVar9 + uVar11 * 4) = uVar6;
            iVar3 = *(int *)(*(int *)(iVar13 + 0x18) + uVar11 * 4);
            if (iVar3 == 0) goto LAB_0c9b90e6;
            iVar9 = func_0x0ca00c88(uVar7);
            func_0x0ca01220(iVar3,uVar7,iVar9 + 1);
            uVar11 = uVar11 + 1;
          } while (uVar11 < (uint)piVar8[uVar10 * 5 + 5]);
        }
        piVar8 = *(int **)(iVar16 + 0x78);
        uVar10 = uVar10 + 1;
        if ((uint)piVar8[1] <= uVar10) goto LAB_0c9b9122;
        iVar13 = *(int *)(iVar4 + 0x78);
      }
LAB_0c9b90e6:
      FUN_0c130d20(3,0x2ccaee30,0x2cb8991c,0x2cdbc504);
      goto LAB_0c9b8bde;
    }
LAB_0c9b9122:
    if (*piVar8 != 0) {
      iVar13 = func_0x0ca00c88();
      puVar12 = *(undefined4 **)(iVar4 + 0x78);
      uVar6 = async_complete_screen_state_change(iVar13 + 1);
      *puVar12 = uVar6;
      iVar13 = **(int **)(iVar4 + 0x78);
      if (iVar13 == 0) goto LAB_0c9b915a;
      uVar7 = **(undefined4 **)(iVar16 + 0x78);
      uVar6 = func_0x0ca00c88(uVar7);
      func_0x0ca01220(iVar13,uVar7,uVar6);
    }
  }
  iVar3 = *(int *)(iVar16 + 0x7c);
  *(int *)(iVar4 + 0x7c) = iVar3;
  iVar13 = async_complete_screen_state_change(iVar3,0x10);
  *(int *)(iVar4 + 0x80) = iVar13;
  if (iVar3 == 0) {
    return iVar4;
  }
  uVar10 = 0;
  while( true ) {
    iVar3 = *(int *)(iVar16 + 0x80);
    iVar14 = iVar13 + uVar10 * 0x10;
    iVar9 = iVar3 + uVar10 * 0x10;
    if (*(int *)(iVar9 + 4) == 0) break;
    iVar5 = func_0x0ca00c88();
    uVar6 = async_complete_screen_state_change(iVar5 + 1);
    *(undefined4 *)(iVar14 + 4) = uVar6;
    uVar7 = *(undefined4 *)(iVar9 + 4);
    iVar5 = func_0x0ca00c88(uVar7);
    FUN_0c12a8bc(uVar6,iVar5 + 1,0x2cb417c4,uVar7);
    *(undefined4 *)(iVar13 + uVar10 * 0x10) = *(undefined4 *)(iVar3 + uVar10 * 0x10);
    iVar13 = *(int *)(iVar9 + 8);
    *(int *)(iVar14 + 8) = iVar13;
    if (iVar13 == 0) {
      FUN_0c130d20(3,0x2ccaee90,0x2cb8991c,0x2cdbc504,0);
      goto LAB_0c9b8bde;
    }
    uVar6 = async_complete_screen_state_change(iVar13,8);
    *(undefined4 *)(iVar14 + 0xc) = uVar6;
    func_0x0ca01220(uVar6,*(undefined4 *)(iVar9 + 0xc),iVar13 << 3);
    uVar10 = uVar10 + 1;
    if (*(uint *)(iVar4 + 0x7c) <= uVar10) {
      return iVar4;
    }
    iVar13 = *(int *)(iVar4 + 0x80);
  }
  FUN_0c130d20(3,0x2ccaee60,0x2cb8991c,0x2cdbc504);
LAB_0c9b8bde:
  if (*(int *)(iVar4 + 0x68) != 0) {
    aod_alarm_cb();
    *(undefined4 *)(iVar4 + 0x68) = 0;
  }
  iVar16 = *(int *)(iVar4 + 0x20);
  uVar10 = *(uint *)(iVar4 + 0x24);
  if (uVar10 != 0) {
    uVar11 = 0;
    do {
      while (*(int *)(iVar16 + uVar11 * 4) == 0) {
        uVar11 = uVar11 + 1;
        if (uVar10 <= uVar11) goto LAB_0c9b8c12;
      }
      aod_alarm_cb();
      *(undefined4 *)(*(int *)(iVar4 + 0x20) + uVar11 * 4) = 0;
      uVar10 = *(uint *)(iVar4 + 0x24);
      uVar11 = uVar11 + 1;
      iVar16 = *(int *)(iVar4 + 0x20);
    } while (uVar11 < uVar10);
  }
LAB_0c9b8c12:
  if (iVar16 != 0) {
    aod_alarm_cb(iVar16);
    *(undefined4 *)(iVar4 + 0x20) = 0;
  }
  if ((*(int *)(iVar4 + 0x78) != 0) && (FUN_0c9b7778(), *(int *)(iVar4 + 0x78) != 0)) {
    aod_alarm_cb();
    *(undefined4 *)(iVar4 + 0x78) = 0;
  }
  iVar16 = *(int *)(iVar4 + 0x80);
  if ((iVar16 != 0) && (*(int *)(iVar4 + 0x7c) != 0)) {
    uVar10 = 0;
    do {
      iVar16 = iVar16 + uVar10 * 0x10;
      if (*(int *)(iVar16 + 4) != 0) {
        aod_alarm_cb();
        *(undefined4 *)(iVar16 + 4) = 0;
      }
      if (*(int *)(iVar16 + 0xc) != 0) {
        aod_alarm_cb();
        *(undefined4 *)(iVar16 + 0xc) = 0;
      }
      uVar10 = uVar10 + 1;
      iVar16 = *(int *)(iVar4 + 0x80);
    } while (uVar10 < *(uint *)(iVar4 + 0x7c));
    if (iVar16 != 0) {
      aod_alarm_cb(iVar16);
      *(undefined4 *)(iVar4 + 0x80) = 0;
    }
  }
  FUN_0c9b77fc(iVar4);
  FUN_0c130d20(3,0x2ccaeebc,0x2cb8991c,0x2cdbc514);
  return 0;
}


