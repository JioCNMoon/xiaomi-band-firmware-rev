// FUN_0c9ccd58 @ 0xc9ccd58  (thumb)

int FUN_0c9ccd58(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                int param_5,undefined4 param_6,undefined4 param_7,int param_8)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  int iVar6;
  undefined4 *puVar7;
  int *piVar8;
  uint uVar9;
  char cVar10;
  int iVar11;
  uint uVar12;
  uint uVar13;
  undefined4 uVar14;
  int iVar15;
  int *piVar16;
  uint uVar17;
  undefined4 uStack_130;
  undefined4 uStack_12c;
  uint uStack_128;
  uint uStack_124;
  uint uStack_120;
  
  if (param_5 == 0) {
    func_0x0ca00ac0(3,0x2ccb2f5c,0x51,0x2cdbdf8c,0x2ccb2fac);
    return 0;
  }
  iVar2 = func_0x0ca00710(0x2cdbdfb8,param_1);
  func_0x0ca000b8(iVar2,0);
  *(undefined4 *)(iVar2 + 0x6c) = param_4;
  *(undefined4 *)(iVar2 + 0x70) = param_7;
  *(int *)(iVar2 + 0x68) = param_5;
  *(undefined4 *)(iVar2 + 0x34) = param_3;
  if (*(char *)(param_5 + 0x1c) == '\0') {
    iVar3 = func_0x0ca00e38(iVar2);
    func_0x0ca00a58(iVar3,*(undefined4 *)(param_5 + 0x24));
    func_0x0ca01188(iVar3,*(undefined4 *)(param_5 + 0x28));
    func_0x0ca01368(iVar3,*(undefined4 *)(param_5 + 0x10),0);
    uStack_12c = CONCAT22(CONCAT11(uStack_12c._3_1_,*(undefined1 *)(param_5 + 0x1a)),
                          *(undefined2 *)(param_5 + 0x18));
    func_0x0ca010d0(iVar3,uStack_12c,0);
    func_0x0ca000e0(iVar3,*(undefined1 *)(param_5 + 0x14),0);
    func_0x0ca00a20(iVar3,*(undefined1 *)(param_5 + 0x1d),0);
    func_0x0ca00d98(iVar3,(int)*(char *)(param_5 + 0x1f),0);
    func_0x0ca012b0(iVar3,(int)*(short *)(param_5 + 0x2c),0);
    iVar4 = *(int *)(param_5 + 0x24);
    if (iVar4 == 0x200007d1) {
LAB_0c9cd2ac:
      iVar4 = 0;
    }
    else if (*(char *)(param_5 + 0x1d) == '\x02') {
      iVar4 = iVar4 / 2;
    }
    else {
      if (*(char *)(param_5 + 0x1d) != '\x03') goto LAB_0c9cd2ac;
      iVar4 = iVar4 + -1;
    }
    func_0x0ca00618(iVar2,iVar4,0);
    func_0x0ca00578(iVar2,(int)*(short *)(param_5 + 0x2e),0);
LAB_0c9ccf68:
    if (iVar3 != 0) {
      func_0x0ca00540(iVar3,2);
    }
    *(int *)(iVar2 + 0x38) = iVar3;
    cVar10 = *(char *)(param_5 + 0x3d);
    param_4 = *(undefined4 *)(iVar2 + 0x6c);
  }
  else {
    if (*(char *)(param_5 + 0x1c) == '\x01') {
      iVar3 = FUN_0c98edb0(iVar2);
      FUN_0c98edcc(iVar3,*(undefined4 *)(param_5 + 0x10));
      FUN_0c98f108(iVar3,1);
      uStack_130 = CONCAT22(CONCAT11(uStack_130._3_1_,*(undefined1 *)(param_5 + 0x1a)),
                            *(undefined2 *)(param_5 + 0x18));
      FUN_0c98ee08(iVar3,uStack_130);
      FUN_0c98ee34(iVar3,*(undefined1 *)(param_5 + 0x14));
      FUN_0c98f0b0(iVar3,*(undefined1 *)(param_5 + 0x1d));
      FUN_0c98ee5c(iVar3,(int)*(char *)(param_5 + 0x1f));
      FUN_0c98ee88(iVar3,(int)*(short *)(param_5 + 0x24));
      uVar12 = (uint)*(byte *)(param_5 + 0x2a);
      if (uVar12 != 1) {
        uVar12 = (uint)(uVar12 == 2) << 1;
      }
      FUN_0c98f0d8(iVar3,uVar12);
      FUN_0c98f064(iVar3,(int)(short)(*(short *)(param_5 + 0x26) / 10 + -0x5a));
      FUN_0c98f088(iVar3,(int)(*(short *)(param_5 + 0x28) / 10));
      goto LAB_0c9ccf68;
    }
    *(undefined4 *)(iVar2 + 0x38) = 0;
    cVar10 = *(char *)(param_5 + 0x3d);
  }
  if (cVar10 == '\0') {
    uStack_128 = (uint)*(byte *)(param_5 + 0x30);
    *(byte *)(iVar2 + 0x5c) = *(byte *)(param_5 + 0x30);
    if (uStack_128 == 0) {
      uStack_124 = uStack_128;
      uStack_120 = uStack_128;
      FUN_0c9ccac4(iVar2,0,0,0,0);
      return iVar2;
    }
    iVar3 = async_complete_screen_state_change(0xc);
    *(int *)(iVar2 + 100) = iVar3;
    if (iVar3 == 0) {
      FUN_0c130d20(3,0x2ccb2fc4,0x2cb8991c,0x2cdbdf80);
      return iVar2;
    }
    iVar4 = async_complete_screen_state_change(*(undefined1 *)(param_5 + 0x30),4);
    *(int *)(iVar2 + 0x60) = iVar4;
    if (iVar4 == 0) {
      aod_alarm_cb(iVar3);
      *(undefined4 *)(iVar2 + 100) = 0;
      FUN_0c130d20(3,0x2ccb2fec,0x2cb8991c,0x2cdbdf80);
      return iVar2;
    }
    iVar3 = 0;
    if (*(char *)(param_5 + 0x30) == '\0') {
LAB_0c9cce84:
      iVar3 = 0;
      uStack_128 = 0;
      uStack_124 = 0;
      uStack_120 = 0;
      FUN_0c9ccac4(iVar2,0,0,0,0);
      if (*(char *)(param_5 + 0x30) == '\0') {
        return iVar2;
      }
      do {
        FUN_0c9c0b74(param_4,*(undefined2 *)(*(int *)(param_5 + 0x34) + iVar3 * 4),iVar2,
                     &UNK_0ca8cac5,0,0);
        iVar3 = iVar3 + 1;
      } while (iVar3 < (int)(uint)*(byte *)(param_5 + 0x30));
      return iVar2;
    }
    do {
      *(undefined4 *)(iVar4 + iVar3 * 4) = *(undefined4 *)(*(int *)(param_5 + 0x34) + iVar3 * 4);
      iVar4 = FUN_0c9c0e00(*(undefined2 *)(*(int *)(iVar2 + 0x60) + iVar3 * 4));
      iVar11 = *(int *)(iVar2 + 100);
      iVar15 = iVar11 + iVar3 * 0xc;
      if (*(char *)(iVar4 + 8) == '\0') {
        *(undefined1 *)(iVar11 + iVar3 * 0xc) = 0;
        *(undefined4 *)(iVar15 + 4) = *(undefined4 *)(iVar4 + 4);
        *(undefined1 *)(iVar15 + 8) = *(undefined1 *)(iVar4 + 10);
LAB_0c9ccdfa:
        if ((int)(uint)*(byte *)(param_5 + 0x30) <= iVar3 + 1) goto LAB_0c9cce84;
      }
      else {
        if (*(char *)(iVar4 + 8) != '\x01') goto LAB_0c9ccdfa;
        *(undefined1 *)(iVar11 + iVar3 * 0xc) = 1;
        *(undefined1 *)(iVar15 + 8) = *(undefined1 *)(iVar4 + 10);
        if (*(int *)(iVar15 + 4) != 0) {
          aod_alarm_cb();
          *(undefined4 *)(iVar15 + 4) = 0;
        }
        iVar11 = func_0x0ca00c88(*(undefined4 *)(iVar4 + 4));
        iVar11 = async_complete_screen_state_change(iVar11 + 1);
        *(int *)(iVar15 + 4) = iVar11;
        if (iVar11 == 0) {
          FUN_0c130d20(3,0x2ccb2f18,0x2cb8991c,0x2cdbdf80);
          goto LAB_0c9ccdfa;
        }
        uVar14 = *(undefined4 *)(iVar4 + 4);
        uVar5 = func_0x0ca00c88(uVar14);
        func_0x0ca01220(iVar11,uVar14,uVar5);
        if ((int)(uint)*(byte *)(param_5 + 0x30) <= iVar3 + 1) goto LAB_0c9cce84;
      }
      iVar3 = iVar3 + 1;
      iVar4 = *(int *)(iVar2 + 0x60);
    } while( true );
  }
  iVar3 = *(int *)(iVar2 + 0x68);
  if ((((param_8 != 0) && (*(char *)(param_8 + 0x74) != '\0')) &&
      (piVar16 = *(int **)(param_8 + 0x78), piVar16 != (int *)0x0)) && (0 < piVar16[1])) {
    iVar4 = 0;
    piVar8 = piVar16;
    do {
      piVar1 = piVar8 + 2;
      piVar8 = piVar8 + 5;
      if (*piVar1 == *(int *)(iVar2 + 0x34)) {
        iVar11 = piVar16[iVar4 * 5 + 5];
        if (iVar11 == 0) goto LAB_0c9ccffa;
        iVar15 = 0;
        piVar8 = (int *)(piVar16[iVar4 * 5 + 6] + -4);
        goto LAB_0c9ccfe8;
      }
      iVar4 = iVar4 + 1;
    } while (iVar4 != piVar16[1]);
  }
  cVar10 = *(char *)(iVar3 + 0x30);
  if (cVar10 == '\0') {
    uVar12 = (uint)*(byte *)(iVar3 + 0x44);
    if (uVar12 == 0) goto LAB_0c9cd2fe;
  }
  else {
    if ((cVar10 != '\x01') || (*(undefined2 **)(iVar3 + 0x34) == (undefined2 *)0x0)) {
      FUN_0c130d20(3,0x2ccb3078,0x2cb8991c,0x2cdbdf50,cVar10);
      goto LAB_0c9cd2fe;
    }
    if (*(char *)(iVar3 + 0x44) == '\0') goto LAB_0c9cd2fe;
    iVar3 = FUN_0c9c0e00(**(undefined2 **)(iVar3 + 0x34));
    if (*(char *)(iVar3 + 8) != '\0') {
      FUN_0c130d20(3,0x2ccb30a0,0x2cb8991c,0x2cdbdf50);
      goto LAB_0c9cd2fe;
    }
    iVar3 = *(int *)(iVar2 + 0x68);
    uVar12 = (uint)*(byte *)(iVar3 + 0x44);
  }
  if (*(undefined4 **)(iVar3 + 0x34) != (undefined4 *)0x0) {
    *(undefined4 *)(iVar2 + 0x40) = **(undefined4 **)(iVar3 + 0x34);
  }
  iVar4 = async_complete_screen_state_change(uVar12,4);
  *(int *)(iVar2 + 0x54) = iVar4;
  if (iVar4 == 0) {
    FUN_0c130d20(3,0x2ccb30c4,0x2cb8991c,0x2cdbdf04);
  }
  else {
    *(uint *)(iVar2 + 0x50) = uVar12;
    uVar9 = *(uint *)(iVar3 + 0x48);
    if (uVar12 != 0) {
      uVar17 = 0;
      uVar13 = uVar9;
      do {
        if (*(byte *)(iVar3 + 0x3c) + uVar9 <= uVar13) goto LAB_0c9cd1e4;
        iVar4 = func_0x0ca00c88(uVar13);
        iVar11 = async_complete_screen_state_change(iVar4 + 1);
        if (iVar11 == 0) {
          FUN_0c130d20(3,0x2ccb30ec,0x2cb8991c,0x2cdbdf04);
          goto LAB_0c9cd1e4;
        }
        func_0x0ca01220(iVar11,uVar13,iVar4 + 1);
        *(int *)(*(int *)(iVar2 + 0x54) + uVar17 * 4) = iVar11;
        iVar4 = func_0x0ca00c88(uVar13);
        uVar17 = uVar17 + 1;
        uVar13 = uVar13 + iVar4 + 1;
      } while (uVar12 != uVar17);
    }
    iVar3 = FUN_0c9cc844(iVar2,param_2,param_6);
    if (iVar3 != 0) {
LAB_0c9cd326:
      *(undefined1 *)(iVar2 + 0x3c) = 1;
      cVar10 = *(char *)(param_5 + 0x1c);
      if (cVar10 == '\0') {
        func_0x0ca006c0(*(undefined4 *)(iVar2 + 0x38),0);
        if (*(int *)(iVar2 + 0x48) == 0) goto LAB_0c9cd33a;
        cVar10 = *(char *)(param_5 + 0x1c);
        if (cVar10 == '\0') {
          func_0x0ca01368(*(undefined4 *)(iVar2 + 0x38));
          goto LAB_0c9cd33a;
        }
      }
      else if (*(int *)(iVar2 + 0x48) == 0) goto LAB_0c9cd33a;
      if (cVar10 == '\x01') {
        FUN_0c98edcc(*(undefined4 *)(iVar2 + 0x38));
      }
LAB_0c9cd33a:
      uStack_128 = *(uint *)(iVar2 + 0x40);
      if (uStack_128 != 0) {
        puVar7 = (undefined4 *)FUN_0c9c0e00(uStack_128 & 0xffff);
        FUN_0c9cc8f8(iVar2,*puVar7,puVar7[1],puVar7[2],0);
        FUN_0c9c0b74(param_4,*(undefined2 *)(iVar2 + 0x40),iVar2,&UNK_0ca8c8f9,0,0);
        return iVar2;
      }
      uStack_124 = uStack_128;
      uStack_120 = uStack_128;
      FUN_0c9cc8f8(iVar2,0,0,0,param_8);
      return iVar2;
    }
  }
LAB_0c9cd1e4:
  if (*(int *)(iVar2 + 0x48) != 0) {
    FUN_0c7a0478();
    *(undefined4 *)(iVar2 + 0x48) = 0;
  }
  if (*(int *)(iVar2 + 0x44) != 0) {
    FUN_0c7a0398();
    *(undefined4 *)(iVar2 + 0x44) = 0;
  }
  iVar3 = *(int *)(iVar2 + 0x54);
  if (iVar3 != 0) {
    iVar4 = *(int *)(iVar2 + 0x50);
    if (0 < iVar4) {
      iVar11 = 0;
      do {
        iVar15 = *(int *)(iVar3 + iVar11 * 4);
        while (iVar15 != 0) {
          aod_alarm_cb();
          *(undefined4 *)(*(int *)(iVar2 + 0x54) + iVar11 * 4) = 0;
          iVar4 = *(int *)(iVar2 + 0x50);
          iVar11 = iVar11 + 1;
          iVar3 = *(int *)(iVar2 + 0x54);
          if (iVar4 <= iVar11) goto LAB_0c9cd10a;
          iVar15 = *(int *)(iVar3 + iVar11 * 4);
        }
        iVar11 = iVar11 + 1;
      } while (iVar11 < iVar4);
    }
LAB_0c9cd10a:
    aod_alarm_cb(iVar3);
    *(undefined4 *)(iVar2 + 0x54) = 0;
  }
  goto LAB_0c9cd114;
  while (iVar15 != iVar11) {
LAB_0c9ccfe8:
    piVar8 = piVar8 + 1;
    iVar15 = iVar15 + 1;
    if (*piVar8 == 0) goto LAB_0c9cd2fe;
  }
LAB_0c9ccffa:
  if (piVar16[iVar4 * 5 + 3] != 0) {
    iVar3 = FUN_0c9c0e00(piVar16[iVar4 * 5 + 3] & 0xffff);
    if (*(char *)(iVar3 + 8) != '\0') {
      FUN_0c130d20(3,0x2ccb3014,0x2cb8991c,0x2cdbdf50);
      goto LAB_0c9cd2fe;
    }
    iVar3 = *(int *)(iVar2 + 0x68);
    iVar11 = piVar16[iVar4 * 5 + 5];
  }
  iVar15 = *piVar16;
  iVar11 = async_complete_screen_state_change(iVar11,4);
  *(int *)(iVar2 + 0x54) = iVar11;
  if (iVar11 == 0) {
    FUN_0c130d20(3,0x2ccb303c,0x2cb8991c,0x2cdbdf38);
    iVar3 = *(int *)(iVar2 + 0x48);
LAB_0c9cd0c8:
    if (iVar3 != 0) {
LAB_0c9cd0ca:
      FUN_0c7a0478();
      *(undefined4 *)(iVar2 + 0x48) = 0;
    }
  }
  else {
    *(int *)(iVar2 + 0x50) = piVar16[iVar4 * 5 + 5];
    *(int *)(iVar2 + 0x40) = piVar16[iVar4 * 5 + 3];
    if (piVar16[iVar4 * 5 + 5] != 0) {
      uVar12 = 0;
      while( true ) {
        uVar14 = *(undefined4 *)(piVar16[iVar4 * 5 + 6] + uVar12 * 4);
        iVar6 = func_0x0ca00c88(uVar14);
        uVar5 = async_complete_screen_state_change(iVar6 + 1);
        *(undefined4 *)(iVar11 + uVar12 * 4) = uVar5;
        iVar11 = *(int *)(*(int *)(iVar2 + 0x54) + uVar12 * 4);
        if (iVar11 == 0) break;
        iVar6 = func_0x0ca00c88(uVar14);
        func_0x0ca01220(iVar11,uVar14,iVar6 + 1);
        uVar12 = uVar12 + 1;
        if ((uint)piVar16[iVar4 * 5 + 5] <= uVar12) goto LAB_0c9cd41c;
        iVar11 = *(int *)(iVar2 + 0x54);
      }
      FUN_0c130d20(3,0x2ccb3058,0x2cb8991c,0x2cdbdf38);
      iVar3 = *(int *)(iVar2 + 0x48);
      goto LAB_0c9cd0c8;
    }
LAB_0c9cd41c:
    if (iVar15 == 0) {
      iVar3 = FUN_0c9cc844(iVar2,param_2,param_6);
      if (iVar3 == 0) {
        iVar3 = *(int *)(iVar2 + 0x48);
        goto LAB_0c9cd0c8;
      }
      goto LAB_0c9cd326;
    }
    FUN_0c9bd394(param_2,&uStack_128,0x100);
    FUN_0c130a40(&uStack_128,0x2cb47aa8,0x100);
    FUN_0c130a40(&uStack_128,iVar15,0x100);
    uVar5 = FUN_0c7a037c(iVar15,&uStack_128);
    *(undefined4 *)(iVar2 + 0x44) = uVar5;
    iVar3 = FUN_0c7a03b0(iVar15,*(undefined2 *)(iVar3 + 0x38),0);
    *(int *)(iVar2 + 0x48) = iVar3;
    if (iVar3 != 0) {
      if (iVar3 != 0x2cce1734) goto LAB_0c9cd326;
      goto LAB_0c9cd0ca;
    }
  }
  if (*(int *)(iVar2 + 0x44) != 0) {
    FUN_0c7a0398();
    *(undefined4 *)(iVar2 + 0x44) = 0;
  }
  iVar3 = *(int *)(iVar2 + 0x54);
  if (iVar3 != 0) {
    iVar4 = *(int *)(iVar2 + 0x50);
    if (0 < iVar4) {
      iVar11 = 0;
      do {
        while (*(int *)(iVar3 + iVar11 * 4) != 0) {
          aod_alarm_cb();
          *(undefined4 *)(*(int *)(iVar2 + 0x54) + iVar11 * 4) = 0;
          iVar4 = *(int *)(iVar2 + 0x50);
          iVar11 = iVar11 + 1;
          iVar3 = *(int *)(iVar2 + 0x54);
          if (iVar4 <= iVar11) goto LAB_0c9cd10a;
        }
        iVar11 = iVar11 + 1;
      } while (iVar11 < iVar4);
    }
    goto LAB_0c9cd10a;
  }
LAB_0c9cd114:
  *(undefined4 *)(iVar2 + 0x4c) = 0;
  *(undefined4 *)(iVar2 + 0x50) = 0;
  *(undefined4 *)(iVar2 + 0x40) = 0;
  *(undefined1 *)(iVar2 + 0x3c) = 0;
LAB_0c9cd2fe:
  FUN_0c130d20(3,0x2ccb3114,0x2cb8991c,0x2cdbdf64);
  return iVar2;
}


