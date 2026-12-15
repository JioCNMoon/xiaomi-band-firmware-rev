// FUN_0c624e98 @ 0xc624e98  (thumb)

void FUN_0c624e98(char *param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  undefined4 uVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int *piVar12;
  int iVar13;
  uint uVar14;
  int iStack_a8;
  undefined4 uStack_a4;
  uint uStack_a0;
  int iStack_9c;
  undefined1 auStack_8c [8];
  int iStack_84;
  int iStack_80;
  int iStack_7c;
  int iStack_78;
  uint uStack_60;
  int iStack_5c;
  int iStack_54;
  int iStack_50;
  int iStack_4c;
  
  if (*param_1 != '\0') {
    FUN_0ca4ef40(3,0,0x2cc4d684,0x2cc75950,0x2cdc73b0,*param_1);
    return;
  }
  iVar11 = *(int *)(param_1 + 0x114);
  uRam20105d40 = 1;
  if ((*(char *)(iVar11 + 0x14) != '\0') && (*(char *)(iVar11 + 0x15) != '\0')) {
    if (iRam20105d3c == 0) {
      iRam20105d3c = func_0x0c596ed8(0xc624645,2000,0);
      if (iRam20105d3c == 0) {
        FUN_0ca4ef40(3,0,0x2cc4d6a8,0x2cc75950,0x2cdc739c);
        FUN_0ca4ef40(6,0,0x2cc4d4e8,0x2cc75950,0x2cdc7388);
        uRam20105d41 = 0;
        FUN_0ca4ef40(6,0,0x2cc49338,0x2cc75950,0x2cdc7318);
        FUN_0c6245a8();
        FUN_0c625a40();
        uVar5 = FUN_0c625bb8();
        FUN_0c5f5820(uVar5,0,0);
                    /* WARNING: Could not recover jumptable at 0x0c6254aa. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        (**(code **)(iRam200eb21c + 0xc0))(0x2cc4d45c,0x2cc4d4d4);
        return;
      }
    }
    else {
      func_0x0c596470();
      func_0x0c596148(iRam20105d3c);
    }
    cRam20105d38 = 1;
    FUN_0ca4ef40(6,0,0x2cc4d6d4,0x2cc75950,0x2cdc739c);
    return;
  }
  if (cRam20105d38 != '\0') {
    func_0x0c595ea0(iRam20105d3c);
    cRam20105d38 = '\0';
    FUN_0ca4ef40(6,0,0x2cc4d704,0x2cc75950,0x2cdc7374);
  }
  uVar6 = (uint)*(ushort *)(iVar11 + 0xc);
  uRam20105d41 = 1;
  if (uVar6 != 0) {
    iVar13 = *(int *)(iVar11 + 0x10);
    iVar9 = 0;
    do {
      while (iVar10 = iVar9 * 0x24, *(char *)(iVar13 + iVar9 * 0x24 + 0x14) != '\0') {
        iVar13 = FUN_0c8ffddc();
        iVar9 = iVar9 + 1;
        iVar1 = *(int *)(iVar11 + 0x10) + iVar10;
        *(int *)(iVar1 + 0xc) = *(int *)(iVar1 + 0xc) + iVar13 * -900;
        iVar13 = FUN_0c8ffddc();
        iVar10 = *(int *)(iVar11 + 0x10) + iVar10;
        *(int *)(iVar10 + 0x10) = *(int *)(iVar10 + 0x10) + iVar13 * -900;
        uVar6 = (uint)*(ushort *)(iVar11 + 0xc);
        if ((int)uVar6 <= iVar9) goto LAB_0c624f00;
        iVar13 = *(int *)(iVar11 + 0x10);
      }
      iVar9 = iVar9 + 1;
    } while (iVar9 < (int)uVar6);
  }
LAB_0c624f00:
  FUN_0ca61a5c(1,&uStack_a0);
  iVar13 = iStack_9c;
  uVar6 = uStack_a0;
  iVar9 = func_0x0c597308(0x200d929c);
  if (iVar9 == 0) {
    uVar14 = (uint)*(ushort *)(iVar11 + 0xc);
    iVar10 = 0;
    if (uVar14 == 0) goto LAB_0c625396;
  }
  else {
    iVar10 = 0;
    do {
      iVar1 = func_0x0c597628(0x200d929c);
      if (iVar13 < (int)(uint)(uVar6 < *(uint *)(iVar9 + 0xc))) {
        iVar10 = iVar10 + 1;
      }
      iVar9 = iVar1;
    } while (iVar1 != 0);
    uVar14 = (uint)*(ushort *)(iVar11 + 0xc);
    if (uVar14 == 0) {
      iVar9 = 0;
      if (iVar10 == 0) goto LAB_0c625396;
      goto LAB_0c6250dc;
    }
  }
  iVar9 = 0;
  iVar2 = *(int *)(iVar11 + 0x10);
  iVar8 = 0;
  iVar1 = iVar2;
  do {
    iVar8 = iVar8 + 1;
    if (iVar13 < (int)(uint)(uVar6 < *(uint *)(iVar1 + 0xc))) {
      iVar9 = iVar9 + 1;
    }
    iVar1 = iVar1 + 0x24;
  } while (iVar8 < (int)uVar14);
  if (iVar10 != iVar9) {
LAB_0c6250dc:
    FUN_0ca4ef40(6,0,0x2cc4d754,0x2cc75950,0x2cdc735c,iVar10,iVar9);
LAB_0c6250f0:
    iVar13 = iStack_9c;
    uVar6 = uStack_a0;
    piVar12 = (int *)func_0x0c597308(0x200d929c);
    uStack_60 = uVar6;
    iStack_5c = iVar13;
    FUN_0ca52f8c(&uStack_60,auStack_8c);
    FUN_0ca4ef40(6,0,0x2cc49338,0x2cc75950,0x2cdc733c,iVar10,iVar9);
    while (piVar12 != (int *)0x0) {
      while ((piVar4 = (int *)func_0x0c597628(0x200d929c,piVar12),
             (int)(uint)(uVar6 < (uint)piVar12[3]) <= iVar13 &&
             (((char)piVar12[5] == '\0' || (7 < iStack_84))))) {
        FUN_0ca4ef40(6,0,0x2cc4d7f4,0x2cc75950,0x2cdc733c,*piVar12);
        piVar12 = piVar4;
        if (piVar4 == (int *)0x0) goto LAB_0c625176;
      }
      uVar14 = piVar12[10];
      uVar7 = piVar12[0xb];
      if (uVar7 != 0 || uVar7 < (5 < uVar14)) {
        FUN_0c8edbd8(uVar14,uVar7,uVar7 - (5 >= uVar14));
        piVar12[10] = 5;
        piVar12[0xb] = 0;
      }
      FUN_0c625b94(piVar12);
      if (*piVar12 != 0) {
        func_0x0c596b38();
        *piVar12 = 0;
      }
      if (piVar12[1] != 0) {
        func_0x0c596b38();
        piVar12[1] = 0;
      }
      if (piVar12[2] != 0) {
        func_0x0c596b38();
        piVar12[2] = 0;
      }
      func_0x0c597188(0x200d929c,piVar12);
      func_0x0c596b38(piVar12);
      piVar12 = piVar4;
    }
LAB_0c625176:
    piVar12 = (int *)func_0x0c5961e0(0x200d929c);
joined_r0x0c62517e:
    piVar4 = piVar12;
    if (piVar4 != (int *)0x0) {
      do {
        piVar12 = (int *)func_0x0c596278(0x200d929c,piVar4);
        iStack_a8 = piVar4[4];
        uStack_a4 = 0;
        FUN_0ca52f8c(&iStack_a8,&uStack_60);
        if (-iVar13 < (int)(uint)((uint)piVar4[4] < uVar6)) {
          if (((iStack_54 == iStack_80) && (iStack_50 == iStack_7c)) && (iStack_4c == iStack_78))
          goto joined_r0x0c62517e;
          if (piVar4[0xb] != 0 || (uint)piVar4[0xb] < (uint)(5 < (uint)piVar4[10])) {
            FUN_0c8edbd8();
            piVar4[10] = 5;
            piVar4[0xb] = 0;
          }
          FUN_0c625b94(piVar4);
          if (*piVar4 != 0) {
            func_0x0c596b38();
            *piVar4 = 0;
          }
          if (piVar4[1] != 0) {
            func_0x0c596b38();
            piVar4[1] = 0;
          }
          if (piVar4[2] != 0) {
            func_0x0c596b38();
            piVar4[2] = 0;
          }
          func_0x0c597188(0x200d929c,piVar4);
          func_0x0c596b38(piVar4);
        }
        piVar4 = piVar12;
        if (piVar12 == (int *)0x0) break;
      } while( true );
    }
    uVar6 = (uint)*(ushort *)(iVar11 + 0xc);
    if (uVar6 != 0) {
      iVar10 = *(int *)(iVar11 + 0x10);
      iVar9 = 0;
      iVar13 = iStack_9c;
      uVar14 = uStack_a0;
      do {
        while (iVar13 < (int)(uint)(uVar14 < *(uint *)(iVar10 + iVar9 * 0x24 + 0xc))) {
          FUN_0c624c8c();
          uVar6 = (uint)*(ushort *)(iVar11 + 0xc);
          iVar9 = iVar9 + 1;
          if ((int)uVar6 <= iVar9) goto LAB_0c625242;
          iVar10 = *(int *)(iVar11 + 0x10);
          iVar13 = iStack_9c;
          uVar14 = uStack_a0;
        }
        iVar9 = iVar9 + 1;
      } while (iVar9 < (int)uVar6);
    }
LAB_0c625242:
    (**(code **)(iRam200eb21c + 0xc0))(0x2cc4d45c,0x2cc4d4d4);
    uVar5 = FUN_0c625bb8();
    FUN_0c5f5820(uVar5,0);
    FUN_0c625a40();
    iVar11 = FUN_0c62576c(0x200d929c);
    if (iVar11 != 0) {
      return;
    }
    FUN_0ca4ef40(3,0,0x2cc4d530,0x2cc75950,0x2cdc7330);
    return;
  }
  iVar10 = 0;
  while (piVar12 = (int *)(iVar2 + iVar10 * 0x24), (int)(uint)(uVar6 < (uint)piVar12[3]) <= iVar13)
  {
LAB_0c624f84:
    iVar10 = iVar10 + 1;
    if ((int)uVar14 <= iVar10) goto LAB_0c62536a;
    iVar2 = *(int *)(iVar11 + 0x10);
  }
  iVar1 = func_0x0c5961e0(0x200d929c);
  if (iVar1 == 0) {
    uVar14 = (uint)*(ushort *)(iVar11 + 0xc);
    if (uVar14 != 0) {
      iVar2 = 0;
LAB_0c624fee:
      iVar8 = 0;
      iVar1 = 0;
      do {
        if (iVar13 < (int)(uint)(uVar6 < *(uint *)(*(int *)(iVar11 + 0x10) + iVar8 * 0x24 + 0xc))) {
          iVar3 = FUN_0c624344(piVar12);
          uVar14 = (uint)*(ushort *)(iVar11 + 0xc);
          if (iVar3 != 0) {
            iVar1 = iVar1 + 1;
          }
        }
        iVar8 = iVar8 + 1;
      } while (iVar8 < (int)uVar14);
      if (iVar1 == iVar2) goto LAB_0c624f84;
      goto LAB_0c62503e;
    }
  }
  else {
    iVar2 = 0;
    do {
      if ((iVar13 < (int)(uint)(uVar6 < *(uint *)(iVar1 + 0xc))) &&
         (iVar8 = FUN_0c624344(piVar12,iVar1), iVar8 != 0)) {
        iVar2 = iVar2 + 1;
      }
      iVar1 = func_0x0c596278(0x200d929c,iVar1);
    } while (iVar1 != 0);
    uVar14 = (uint)*(ushort *)(iVar11 + 0xc);
    if (uVar14 != 0) goto LAB_0c624fee;
    if (iVar2 != 0) {
      iVar1 = 0;
LAB_0c62503e:
      iVar10 = *piVar12;
      FUN_0ca4ef40(6,0,0x2cc4d794,0x2cc75950,0x2cdc735c,iVar10,iVar2,iVar1);
      iVar9 = iVar2;
      goto LAB_0c6250f0;
    }
  }
LAB_0c62536a:
  if (iVar9 != 0) {
    FUN_0ca4ef40(6,0,0x2cc4d7d4,0x2cc75950,0x2cdc735c);
    return;
  }
LAB_0c625396:
  FUN_0ca4ef40(6,0,0x2cc4d73c,0x2cc75950,0x2cdc735c);
  return;
}


