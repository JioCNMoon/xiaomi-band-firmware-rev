// FUN_0c813bdc @ 0xc813bdc  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8
FUN_0c813bdc(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,int param_5,
            undefined4 *param_6)

{
  bool bVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  int *piVar5;
  undefined4 uVar6;
  uint uVar7;
  undefined4 uVar8;
  int *piVar9;
  undefined8 uVar10;
  char cStack_61;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  uint uStack_54;
  int iStack_50;
  undefined4 uStack_4c;
  int iStack_48;
  int iStack_44;
  uint auStack_40 [2];
  undefined4 uStack_38;
  uint uStack_34;
  undefined1 uStack_30;
  undefined1 uStack_2f;
  undefined1 uStack_2e;
  undefined1 uStack_2d;
  int iStack_2c;
  
  if (param_5 < 1) {
    uVar8 = 0xff;
    uVar6 = 0x2cc9bb68;
    goto LAB_0c813c10;
  }
  uStack_60 = 1;
  uStack_5c = 0;
  if (param_5 != 1) {
    iVar2 = FUN_0c7d6310(param_1,param_2,param_6[2],param_6[3]);
    if (iVar2 == 0) {
      uVar8 = 0x108;
    }
    else {
      iVar2 = fetch_home_list(param_1,&uStack_60,param_6[2],param_6[3]);
      if (iVar2 != 0) goto LAB_0c813c3a;
      uVar8 = 0x10e;
    }
    uVar6 = 0x2cc9bbd4;
LAB_0c813c10:
    FUN_0c85475c(2,uVar6,0x2cc9bb58,uVar8);
    uVar10 = heartrate_measure_cb(param_1,0x2cb31d9c);
    return uVar10;
  }
  FUN_0c85475c(2,0x2cc9bb90,0x2cc9bb58,0x105);
LAB_0c813c3a:
  iVar2 = FUN_0c7d6260(param_1);
  uVar10 = FUN_0c7d6a38(param_1,_FUN_0c813ef4,*(undefined4 *)(iVar2 + 0x118),
                        *(undefined4 *)(iVar2 + 0x11c),_FUN_0c813ef4);
  uVar8 = (undefined4)((ulonglong)uVar10 >> 0x20);
  FUN_0c7d63f8(param_1,uVar8,(int)uVar10,uVar8);
  uVar8 = *(undefined4 *)(iVar2 + 0x80);
  piVar9 = *(int **)(iVar2 + 0x84);
  if (piVar9 != (int *)0x0) {
    piVar5 = piVar9 + 1;
    do {
      ExclusiveAccess(piVar5);
      bVar1 = (bool)hasExclusiveAccess(piVar5);
    } while (!bVar1);
    *piVar5 = *piVar5 + 1;
  }
  uVar10 = FUN_0c7d62d8(*param_6,param_6[1]);
  if ((int)uVar10 == 0) {
    uVar8 = 0x117;
    uVar6 = 0x2cc9bc0c;
  }
  else {
    iVar2 = FUN_0c7d6d04(param_1,(int)((ulonglong)uVar10 >> 0x20),*param_6,param_6[1]);
    if (iVar2 != 0) {
      uVar3 = func_0x0c4c85b0();
      if (uVar3 < 0xb) {
        uStack_58 = CONCAT31(uStack_58._1_3_,(char)(uVar3 << 1));
        iVar4 = (int)&uStack_58 + 1;
        if (uVar3 != 0) goto LAB_0c813dee;
      }
      else {
        uVar7 = uVar3 + 0x10 & 0xfffffff0;
        iVar4 = FUN_0c689664(uVar7);
        uStack_58 = uVar7 | 1;
        uStack_54 = uVar3;
        iStack_50 = iVar4;
LAB_0c813dee:
        iVar4 = func_0x0c4c7d80(iVar4,iVar2,uVar3);
      }
      *(undefined1 *)(iVar4 + uVar3) = 0;
      detail_refresh(param_1,iVar2);
      cStack_61 = '\0';
      FUN_0c8139f4(&uStack_4c,uVar8,&uStack_58,&cStack_61,CONCAT44(uStack_5c,uStack_60),&cStack_61);
      if ((int)(uStack_4c << 0x1f) < 0) {
        if (iStack_48 == 0) {
LAB_0c813d52:
          iVar2 = iStack_50;
          if (-1 < (int)(uStack_58 << 0x1f)) {
            iVar2 = (int)&uStack_58 + 1;
          }
          FUN_0c85475c(2,0x2cc9b9ec,0x2cc9bb58,0x128,iVar2);
          uVar10 = heartrate_measure_cb(param_1,0x2cb31d9c);
        }
        else {
          iVar2 = iStack_44;
          if (cStack_61 != '\0') goto LAB_0c813dfc;
LAB_0c813db6:
          uVar10 = heartrate_measure_cb(param_1,iVar2);
        }
      }
      else {
        if ((byte)uStack_4c >> 1 == 0) goto LAB_0c813d52;
        if (cStack_61 == '\0') {
          iVar2 = (int)&uStack_4c + 1;
          goto LAB_0c813db6;
        }
LAB_0c813dfc:
        if ((param_5 < 3) || (iVar2 = FUN_0c7d63a0(param_6[4],param_6[5]), iVar2 == 0)) {
          piVar5 = (int *)FUN_0c689664(0x10);
          if (piVar5 != (int *)0x0) {
            piVar5[3] = 0;
            *piVar5 = 0x2cda7a5c;
            piVar5[1] = (int)(piVar5 + 2);
            piVar5[2] = 0;
          }
          uStack_34 = CONCAT31((int3)uRam2cb75d40,10);
          uStack_30 = (undefined1)((uint)uRam2cb75d40 >> 0x18);
          uStack_2f = uRam2cb75d44;
          uStack_2e = 0;
          FUN_0c15e5b8(auStack_40,0,uStack_60,uStack_5c);
          FUN_0c80eca4(piVar5,&uStack_34,auStack_40);
          if ((int)(auStack_40[0] << 0x1f) < 0) {
            FUN_0c688864(uStack_38,auStack_40[0] & 0xfffffffe);
          }
        }
        else {
          uVar10 = FUN_0c689664(0x10);
          piVar5 = (int *)uVar10;
          if (piVar5 != (int *)0x0) {
            *piVar5 = 0x2cda7a70;
            piVar5[1] = param_1;
            uVar10 = common_settings_ecb(param_1,(int)((ulonglong)uVar10 >> 0x20),param_6[4],
                                         param_6[5]);
            *(undefined8 *)(piVar5 + 2) = uVar10;
          }
        }
        FUN_0c843120(&uStack_34,&uStack_4c,piVar5);
        if ((int)(uStack_4c << 0x1f) < 0) {
          FUN_0c688864(iStack_44,uStack_4c & 0xfffffffe);
        }
        iStack_48 = CONCAT13(uStack_2d,CONCAT12(uStack_2e,CONCAT11(uStack_2f,uStack_30)));
        uStack_4c = uStack_34;
        iStack_44 = iStack_2c;
        if (-1 < (int)(uStack_34 << 0x1f)) {
          iStack_2c = (int)&uStack_4c + 1;
        }
        uVar10 = heartrate_measure_cb(param_1,iStack_2c);
        if (piVar5 != (int *)0x0) {
          (**(code **)(*piVar5 + 8))(piVar5);
        }
      }
      if ((int)(uStack_4c << 0x1f) < 0) {
        FUN_0c688864(iStack_44,uStack_4c & 0xfffffffe);
      }
      if ((int)(uStack_58 << 0x1f) < 0) {
        FUN_0c688864(iStack_50,uStack_58 & 0xfffffffe);
      }
      goto LAB_0c813c9c;
    }
    uVar8 = 0x11e;
    uVar6 = 0x2cc9bc44;
  }
  FUN_0c85475c(2,uVar6,0x2cc9bb58,uVar8);
  uVar10 = heartrate_measure_cb(param_1,0x2cb31d9c);
LAB_0c813c9c:
  if (piVar9 == (int *)0x0) {
    return uVar10;
  }
  iVar2 = piVar9[1];
  piVar9[1] = iVar2 + -1;
  if (iVar2 != 0) {
    return uVar10;
  }
  (**(code **)(*piVar9 + 8))(piVar9);
  FUN_0c15ca60(piVar9);
  return uVar10;
}


