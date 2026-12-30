// FUN_0c1062f4 @ 0xc1062f4  (thumb)

int * FUN_0c1062f4(char *param_1,int param_2,int param_3,undefined4 param_4,undefined4 param_5)

{
  int iVar1;
  int iVar2;
  int unaff_r4;
  int *piVar3;
  char *unaff_r6;
  int unaff_r8;
  undefined4 unaff_r9;
  int iStack_48;
  int iStack_44;
  undefined4 uStack_40;
  int iStack_3c;
  int iStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  int iStack_28;
  undefined1 uStack_24;
  
  iStack_48 = 0;
  iStack_44 = 0;
  uStack_40 = 0;
  if ((param_2 == 0) || (unaff_r4 = param_3, param_3 == 0)) {
    FUN_0c124180(0x2cb25f68,0x14b,0);
    param_3 = unaff_r4;
    param_1 = unaff_r6;
    param_2 = unaff_r8;
LAB_0c1064ce:
    if ((*param_1 != '\0') && (iVar2 = FUN_0c0f023c(param_1,&iStack_48), -1 < iVar2)) {
      piVar3 = (int *)0x2ccbf4b4;
      iVar2 = 0x2cb25b00;
      do {
        iVar2 = func_0x0c4c9518(param_3,iVar2);
        if (iVar2 == 0) {
          iVar2 = piVar3[1];
          if (iVar2 != 0) goto LAB_0c106346;
          break;
        }
        piVar3 = piVar3 + 2;
        iVar2 = *piVar3;
      } while (iVar2 != 0);
      piVar3 = (int *)0x2ccbf4cc;
      iVar2 = 0x2cb25f58;
      do {
        iVar2 = func_0x0c4c9518(param_3,iVar2);
        if (iVar2 == 0) {
          iVar2 = piVar3[1];
          if (iVar2 != 0) {
            FUN_0c0fa7e4(iStack_48);
            piVar3 = (int *)FUN_0c0f033c(param_1,unaff_r9,&iStack_48);
            if (-1 < (int)piVar3) goto LAB_0c106346;
            iVar2 = -(int)piVar3;
            if (iStack_48 != 0) {
              FUN_0c0fa7e4();
            }
            goto LAB_0c1064a2;
          }
          break;
        }
        piVar3 = piVar3 + 2;
        iVar2 = *piVar3;
      } while (iVar2 != 0);
      FUN_0c130d20(3,0x2cb25fc0,0x2ccbf480,param_3);
joined_r0x0c1065c8:
      if (iStack_48 != 0) {
        FUN_0c0fa7e4();
      }
      piVar3 = (int *)0xffffffed;
      iVar2 = 0x13;
      goto LAB_0c1064a2;
    }
  }
  else if ((param_1 != (char *)0x0) && (unaff_r9 = param_4, *param_1 != '\0')) {
    iVar2 = FUN_0c0f00b8(param_1,param_4,&iStack_48);
    if (iVar2 < 0) goto LAB_0c1064ce;
    piVar3 = (int *)0x2ccbf4cc;
    iVar2 = 0x2cb25f58;
    do {
      iVar2 = func_0x0c4c9518(param_3,iVar2);
      if (iVar2 == 0) {
        iVar2 = piVar3[1];
        if (iVar2 != 0) goto LAB_0c106346;
        break;
      }
      piVar3 = piVar3 + 2;
      iVar2 = *piVar3;
    } while (iVar2 != 0);
    FUN_0c130d20(3,0x2cb25f88,0x2ccbf480,param_3);
    goto joined_r0x0c1065c8;
  }
  piVar3 = (int *)0x2ccbf48c;
  iVar2 = 0x2cb25f60;
  do {
    iVar2 = func_0x0c4c9518(param_3,iVar2);
    if (iVar2 == 0) {
      iVar2 = piVar3[1];
      if (iVar2 != 0) goto LAB_0c106346;
      break;
    }
    piVar3 = piVar3 + 2;
    iVar2 = *piVar3;
  } while (iVar2 != 0);
  FUN_0c130d20(3,0x2cb25ff4,0x2ccbf480,param_1);
  iVar2 = 0xf;
  piVar3 = (int *)0xfffffff1;
LAB_0c10649a:
  if (param_1 == (char *)0x0) {
    param_1 = (char *)0x2cb31d9c;
  }
LAB_0c1064a2:
  FUN_0c0e5540(0xf,0x3947dd9c,0x2cb260dc,0,iVar2,param_3,param_1,param_2);
  return piVar3;
LAB_0c106346:
  FUN_0c0fa00c();
  iStack_38 = 0;
  uStack_34 = 0;
  uStack_30 = 0;
  uStack_2c = 0;
  iStack_28 = 0;
  uStack_24 = 0;
  iStack_3c = param_2;
  iVar1 = FUN_0c0fa06c(&iStack_3c);
  if (iVar1 < 0) {
LAB_0c106378:
    if (*(int *)(iVar2 + 0x4c) == 0) {
      FUN_0c130d20(3,0x2cb26054,0x2ccbf480);
      iVar2 = 0x16;
      piVar3 = (int *)0xffffffea;
    }
    else {
      if (iStack_48 != 0) {
        *(short *)(iStack_48 + 0xc) = *(short *)(iStack_48 + 0xc) + 1;
      }
      HQDqD();
      piVar3 = (int *)(**(code **)(iVar2 + 0x4c))(iStack_48,param_5,&uStack_40);
      FUN_0c0fa00c();
      if (-1 < (int)piVar3) {
        if (iStack_44 != 0) {
LAB_0c1063be:
          *(ushort *)(iStack_44 + 0xe) = *(ushort *)(iStack_44 + 0xe) & 0xfff0 | 3;
          *(int *)(iStack_44 + 0x10) = iVar2;
          *(undefined4 *)(iStack_44 + 0x18) = uStack_40;
          HQDqD();
          if (iStack_48 != 0) {
            FUN_0c0fa7e4();
          }
          if (iStack_28 != 0) {
            aod_alarm_cb();
          }
          return (int *)0x0;
        }
        piVar3 = (int *)FUN_0c0fa908(param_2,0x1ff,&iStack_44);
        unaff_r9 = 0;
        if (-1 < (int)piVar3) goto LAB_0c1063be;
        goto LAB_0c106598;
      }
      FUN_0c130d20(3,0x2cb26084,0x2ccbf480,piVar3);
      if (iStack_48 != 0) {
        *(short *)(iStack_48 + 0xc) = *(short *)(iStack_48 + 0xc) + -1;
      }
LAB_0c106462:
      iVar2 = -(int)piVar3;
    }
  }
  else {
    iStack_44 = iStack_38;
    if (iStack_38 == 0) {
      FUN_0c124180(0x2cb25f68,0x19f);
LAB_0c106598:
      FUN_0c130d20(3,0x2cb260a8,0x2ccbf480,param_2);
      if (*(code **)(iVar2 + 0x50) != (code *)0x0) {
        (**(code **)(iVar2 + 0x50))(uStack_40,&iStack_48,unaff_r9);
      }
      goto LAB_0c106462;
    }
    if ((*(ushort *)(iStack_38 + 0xe) & 0xf) == 0) goto LAB_0c106378;
    FUN_0c130d20(3,0x2cb26020,0x2ccbf480,param_2);
    FUN_0c0fa7e4(iStack_44);
    iVar2 = 0x14;
    piVar3 = (int *)0xffffffec;
  }
  HQDqD();
  if (iStack_28 != 0) {
    aod_alarm_cb();
    iStack_28 = 0;
  }
  if (iStack_48 != 0) {
    FUN_0c0fa7e4();
  }
  goto LAB_0c10649a;
}


