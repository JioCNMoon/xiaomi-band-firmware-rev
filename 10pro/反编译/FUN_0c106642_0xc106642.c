// FUN_0c106642 @ 0xc106642  (thumb)

int FUN_0c106642(int param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  int iStack_38;
  int iStack_34;
  int iStack_30;
  int iStack_2c;
  int iStack_28;
  int iStack_24;
  int iStack_20;
  undefined1 uStack_1c;
  
  iStack_38 = param_4;
  if (param_1 == 0) {
    FUN_0c0e5540(0xf,0x3947dd9c,0x2cb2616c,0,0xe,0x2cb31d9c);
    iVar4 = 0xe;
    goto LAB_0c106778;
  }
  uStack_1c = (undefined1)param_4;
  iStack_34 = param_1;
  iStack_30 = param_4;
  iStack_2c = param_4;
  iStack_28 = param_4;
  iStack_24 = param_4;
  iStack_20 = param_4;
  iVar2 = FUN_0c0fa06c(&iStack_34);
  iVar1 = iStack_30;
  if (iVar2 < 0) {
    iVar4 = -iVar2;
    if (iStack_20 == 0) {
      FUN_0c0e5540(0xf,0x3947dd9c,0x2cb2616c,0,iVar4,param_1);
      goto LAB_0c106778;
    }
LAB_0c106712:
    aod_alarm_cb();
    iStack_20 = 0;
  }
  else {
    if (iStack_30 == 0) {
      FUN_0c124180(0x2cb26148,0x58,0);
LAB_0c106726:
      iVar4 = -iVar2;
LAB_0c10672a:
      HQDqD();
    }
    else {
      if (((*(ushort *)(iStack_30 + 0xe) & 0xf) == 3) &&
         (*(int *)(*(int *)(iStack_30 + 0x10) + 0x50) != 0)) {
        FUN_0c0fa00c();
        iVar2 = (**(code **)(*(int *)(iVar1 + 0x10) + 0x50))
                          (*(undefined4 *)(iVar1 + 0x18),&iStack_38,param_2);
        if (iVar2 < 0) goto LAB_0c106726;
        if (iVar2 == 0) {
          *(ushort *)(iVar1 + 0xe) = *(ushort *)(iVar1 + 0xe) & 0xfff0;
          *(undefined4 *)(iVar1 + 0x18) = 0;
          *(undefined4 *)(iVar1 + 0x10) = 0;
          if (*(int *)(iVar1 + 8) != 0) {
            *(short *)(iVar1 + 0xc) = *(short *)(iVar1 + 0xc) + -1;
            HQDqD();
LAB_0c1066c0:
            if (iStack_38 != 0) {
              FUN_0c0fa7e4();
            }
            if (iStack_20 == 0) {
              return 0;
            }
            aod_alarm_cb();
            return 0;
          }
          iVar2 = FUN_0c0fa824(param_1);
          HQDqD();
          if ((iVar2 == 0) || (iVar2 == -0x10)) {
            FUN_0c0fa7e4(iVar1);
            goto LAB_0c1066c0;
          }
          iVar4 = -iVar2;
          goto LAB_0c1066da;
        }
        iVar4 = 0x10;
        iVar2 = -0x10;
        goto LAB_0c10672a;
      }
      iVar4 = 0x16;
      iVar2 = -0x16;
    }
LAB_0c1066da:
    FUN_0c0fa7e4(iVar1);
    if (iStack_38 != 0) {
      FUN_0c0fa7e4();
    }
    if (iStack_20 != 0) goto LAB_0c106712;
  }
  FUN_0c0e5540(0xf,0x3947dd9c,0x2cb2616c,0,iVar4,param_1);
  if (-1 < iVar2) {
    return iVar2;
  }
LAB_0c106778:
  piVar3 = (int *)FUN_0c1245bc();
  *piVar3 = iVar4;
  return -1;
}


