// FUN_0c4891bc @ 0xc4891bc  (thumb)

void FUN_0c4891bc(undefined4 param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  int *piVar5;
  undefined4 uVar6;
  int iVar7;
  int *piVar8;
  int iVar9;
  int iVar10;
  int *piVar11;
  undefined4 auStack_68 [2];
  undefined1 *puStack_60;
  int iStack_5c;
  undefined4 uStack_54;
  undefined4 uStack_50;
  int aiStack_4c [5];
  int iStack_38;
  
  piVar11 = auStack_68;
  aod_alarm_cb();
  if (param_2 != 0) {
    FUN_0c130d20(3,0x2cba7c1c,0x2cba699c,0x2cd23fcc);
    piVar11 = piRam20111b78;
    if (piRam20111b78 != (int *)0x0) {
      if (0 < iRam20111b74) {
        piVar5 = piRam20111b78 + iRam20111b74 * 3;
        piVar4 = piRam20111b78;
        do {
          if (*piVar4 != 0) {
            aod_alarm_cb();
          }
          if (piVar4[1] != 0) {
            aod_alarm_cb();
          }
          piVar4 = piVar4 + 3;
        } while (piVar4 != piVar5);
      }
      aod_alarm_cb(piVar11);
    }
LAB_0c4892f8:
    FUN_0c2215a4(uRam20111b7c);
    uRam20111b7c = 0;
    piRam20111b78 = (int *)0x0;
    iRam20111b74 = 0xffffffff;
    uRam20111b70 = 0;
    return;
  }
  if (iRam20111b74 < 0) {
    if (piRam20111b78 != (int *)0x0) {
      aod_alarm_cb();
    }
    goto LAB_0c4892f8;
  }
  if (iRam20111b74 == 0) {
    FUN_0c130d20(6,0x2cba7c34,0x2cba699c,0x2cd23fcc);
    piVar4 = piRam20111b78;
    if (piRam20111b78 == (int *)0x0) goto LAB_0c489362;
    piVar11 = auStack_68;
    if (0 < iRam20111b74) {
      piVar8 = piRam20111b78 + iRam20111b74 * 3;
      piVar5 = piRam20111b78;
      do {
        if (*piVar5 != 0) {
          aod_alarm_cb();
        }
        if (piVar5[1] != 0) {
          aod_alarm_cb();
        }
        piVar5 = piVar5 + 3;
        piVar11 = auStack_68;
      } while (piVar8 != piVar5);
    }
  }
  else {
    iVar2 = -(iRam20111b74 * 4 + 7U & 0xfffffff8);
    piVar11 = (int *)((int)auStack_68 + iVar2);
    iStack_5c = (int)&puStack_60 + iVar2;
    iVar3 = 0;
    iVar7 = 0;
    iVar10 = 0;
    puStack_60 = (undefined1 *)auStack_68;
    do {
      while( true ) {
        uVar6 = *(undefined4 *)((int)piRam20111b78 + iVar3 + 4);
        iVar9 = *(int *)((int)piRam20111b78 + iVar3 + 8);
        uStack_54 = 0;
        uStack_50 = 0;
        iVar1 = FUN_0c48653c(uVar6,&uStack_54);
        if ((iVar1 == 0) && ((char)uStack_50 != '\0')) break;
        func_0x0c4c8980(aiStack_4c,0,0x24);
        iVar1 = FUN_0c48a79c(uVar6,aiStack_4c);
        if (iVar1 != 0) {
          *(undefined4 *)((int)auStack_68 + iVar2) = uVar6;
          FUN_0c130d20(4,0x2cba7c7c,0x2cba699c,0x2cd23fcc);
        }
        if (iStack_38 < iVar9) {
          *(undefined4 *)(iStack_5c + iVar10 * 4) = *(undefined4 *)((int)piRam20111b78 + iVar3);
          iVar10 = iVar10 + 1;
        }
        iVar7 = iVar7 + 1;
        iVar3 = iVar3 + 0xc;
        if (iRam20111b74 <= iVar7) goto LAB_0c48928a;
      }
      *(undefined4 *)((int)auStack_68 + iVar2) = uVar6;
      FUN_0c130d20(6,0x2cba7c54,0x2cba699c,0x2cd23fcc);
      iVar7 = iVar7 + 1;
      iVar3 = iVar3 + 0xc;
    } while (iVar7 < iRam20111b74);
LAB_0c48928a:
    if (iVar10 != 0) {
      uRam20111b70 = 0;
      FUN_0c486ec8(iStack_5c,iVar10,&UNK_0c549145);
      return;
    }
    FUN_0c130d20(6,0x2cba7ca0,0x2cba699c,0x2cd23fcc);
    piVar4 = piRam20111b78;
    if (piRam20111b78 == (int *)0x0) goto LAB_0c489362;
    piVar11 = (int *)((int)auStack_68 + iVar2);
    if (0 < iRam20111b74) {
      piVar8 = piRam20111b78 + iRam20111b74 * 3;
      piVar5 = piRam20111b78;
      do {
        if (*piVar5 != 0) {
          aod_alarm_cb();
        }
        if (piVar5[1] != 0) {
          aod_alarm_cb();
        }
        piVar5 = piVar5 + 3;
        piVar11 = (int *)((int)auStack_68 + iVar2);
      } while (piVar5 != piVar8);
    }
  }
  aod_alarm_cb(piVar4);
LAB_0c489362:
  FUN_0c2215a4(uRam20111b7c);
  iRam20111b74 = 0xffffffff;
  aiStack_4c[0] = 0;
  aiStack_4c[1] = 0;
  piRam20111b78 = (int *)0x0;
  uRam20111b70 = 0;
  uRam20111b7c = 0;
  aiStack_4c[0] = FUN_0c3ff2fc();
  aiStack_4c[0] = aiStack_4c[0] + 0x60;
  iVar2 = FUN_0c4866f8(0,aiStack_4c);
  if (iVar2 == 0) {
    return;
  }
  *piVar11 = aiStack_4c[0];
  FUN_0c130d20(3,0x2cba7be8,0x2cba699c,0x2cd23fb0);
  return;
}


