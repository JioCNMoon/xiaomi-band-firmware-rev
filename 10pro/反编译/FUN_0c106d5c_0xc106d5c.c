// FUN_0c106d5c @ 0xc106d5c  (thumb)

int FUN_0c106d5c(uint *param_1,char *param_2,uint param_3,uint param_4,uint *param_5,
                undefined4 *param_6)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  int *piVar4;
  uint uVar5;
  uint uStack_8c;
  int iStack_88;
  undefined1 *puStack_84;
  uint uStack_80;
  undefined4 uStack_7c;
  undefined4 uStack_78;
  undefined4 uStack_74;
  int iStack_70;
  undefined1 uStack_6c;
  undefined1 auStack_68 [68];
  
  if (((param_1 == (uint *)0x0) || (param_2 == (char *)0x0)) || (cVar1 = *param_2, cVar1 == '\0')) {
    return -0x16;
  }
  iVar2 = func_0x0c4c85b0(param_2);
  if (0x3f < iVar2 + 0xdU) {
    return -0x24;
  }
  if ((param_3 & 4) == 0) {
    if (cVar1 == '/') {
      piVar4 = (int *)0x0;
      uVar5 = 0;
      goto LAB_0c106dda;
    }
    FUN_0c12a8bc(auStack_68,0x40,0x2cb2635c,param_2);
LAB_0c106f2e:
    puStack_84 = auStack_68;
    uStack_80 = 0;
    uStack_7c = 0;
    uStack_78 = 0;
    uStack_74 = 0;
    iStack_70 = 0;
    uStack_6c = 0;
    iVar2 = FUN_0c0fa06c(&puStack_84);
    if (iVar2 < 0) {
      iVar2 = -2;
      goto LAB_0c106e68;
    }
    if ((*(ushort *)(uStack_80 + 0xe) & 0xf) == 5) goto LAB_0c106e90;
LAB_0c106e60:
    iVar2 = -6;
  }
  else {
    piVar4 = (int *)param_5[1];
    if (piVar4 != (int *)0x0) {
      if (*piVar4 < 1) {
        return -0x16;
      }
      if (piVar4[1] < 1) {
        return -0x16;
      }
    }
    uVar5 = *param_5 & ~param_4;
    if (cVar1 == '/') {
LAB_0c106dda:
      do {
        param_2 = param_2 + 1;
      } while (*param_2 == '/');
      FUN_0c12a8bc(auStack_68,0x40,0x2cb2635c,param_2);
      if ((param_3 & 4) == 0) goto LAB_0c106f2e;
    }
    else {
      FUN_0c12a8bc(auStack_68,0x40,0x2cb2635c,param_2);
    }
    while( true ) {
      uStack_80 = 0;
      uStack_7c = 0;
      uStack_78 = 0;
      uStack_74 = 0;
      iStack_70 = 0;
      uStack_6c = 0;
      puStack_84 = auStack_68;
      iVar2 = FUN_0c0fa06c(&puStack_84);
      if (-1 < iVar2) break;
      iVar2 = FUN_0c144968(piVar4,&iStack_88);
      if (iVar2 < 0) goto LAB_0c106e68;
      FUN_0c0fa00c();
      iVar2 = FUN_0c0fa908(auStack_68,uVar5,&uStack_8c);
      if (-1 < iVar2) {
        *(int *)(uStack_8c + 0x18) = iStack_88;
        *(ushort *)(uStack_8c + 0xe) = *(ushort *)(uStack_8c + 0xe) & 0xfff0 | 5;
        *(undefined4 *)(uStack_8c + 0x10) = 0x2ccbf544;
        *(uint *)(iStack_88 + 0x14) = uStack_8c;
        FUN_0c0fa04c();
        HQDqD();
        param_1[1] = 0;
        param_1[4] = uStack_8c;
        param_1[2] = 0;
        param_1[3] = 0;
        param_1[5] = 0;
        param_1[6] = 0;
        param_1[7] = 0;
        *param_1 = param_3;
        if (param_6 == (undefined4 *)0x0) goto LAB_0c106eba;
        uVar3 = 1;
        goto LAB_0c106eb8;
      }
      HQDqD();
      FUN_0c1449e8(iStack_88);
      if (iVar2 != -0x11) goto LAB_0c106e68;
      if (iStack_70 != 0) {
        aod_alarm_cb();
      }
    }
    if ((*(ushort *)(uStack_80 + 0xe) & 0xf) != 5) goto LAB_0c106e60;
    if ((param_3 & 0xc) != 0xc) {
LAB_0c106e90:
      uVar3 = 0;
      *param_1 = param_3;
      param_1[4] = uStack_80;
      param_1[1] = 0;
      param_1[2] = 0;
      param_1[3] = 0;
      param_1[5] = 0;
      param_1[6] = 0;
      param_1[7] = 0;
      uStack_8c = uStack_80;
      if (param_6 != (undefined4 *)0x0) {
LAB_0c106eb8:
        *param_6 = uVar3;
      }
LAB_0c106eba:
      if (iStack_70 != 0) {
        aod_alarm_cb();
      }
      return 0;
    }
    iVar2 = -0x11;
  }
  uStack_8c = uStack_80;
  FUN_0c0fa7e4();
LAB_0c106e68:
  if (iStack_70 != 0) {
    aod_alarm_cb();
  }
  return iVar2;
}


