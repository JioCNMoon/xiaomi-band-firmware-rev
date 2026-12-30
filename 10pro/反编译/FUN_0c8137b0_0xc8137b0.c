// FUN_0c8137b0 @ 0xc8137b0  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 FUN_0c8137b0(undefined4 param_1)

{
  bool bVar1;
  int iVar2;
  uint uVar3;
  undefined4 uVar4;
  int extraout_r1;
  undefined4 uVar5;
  int *piVar6;
  int *piVar7;
  undefined4 uVar8;
  uint uVar9;
  undefined8 uVar10;
  int in_stack_00000000;
  undefined4 *in_stack_00000004;
  char cStack_5d;
  undefined4 uStack_5c;
  uint uStack_58;
  int iStack_54;
  undefined4 uStack_50;
  int iStack_4c;
  int iStack_48;
  uint uStack_44;
  int iStack_40;
  int iStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined8 uStack_30;
  
  if (in_stack_00000000 < 1) {
    uVar5 = 0xd6;
    uVar4 = 0x2cc9b984;
LAB_0c8137d6:
    FUN_0c85475c(2,uVar4,0x2cc9b974,uVar5);
    uVar10 = heartrate_measure_cb(param_1,0x2cb31d9c);
    return uVar10;
  }
  iVar2 = FUN_0c7d62d8(*in_stack_00000004,in_stack_00000004[1]);
  if (iVar2 == 0) {
    uVar5 = 0xdb;
    uVar4 = 0x2cc9b9ac;
    goto LAB_0c8137d6;
  }
  iVar2 = FUN_0c7d6260(param_1);
  uVar10 = FUN_0c7d6a38(param_1,_FUN_0c8139e0,*(undefined4 *)(iVar2 + 0x118),
                        *(undefined4 *)(iVar2 + 0x11c),_FUN_0c8139e0);
  uVar4 = (undefined4)((ulonglong)uVar10 >> 0x20);
  FUN_0c7d63f8(param_1,uVar4,(int)uVar10,uVar4);
  uVar4 = *(undefined4 *)(iVar2 + 0x80);
  piVar7 = *(int **)(iVar2 + 0x84);
  iVar2 = extraout_r1;
  if (piVar7 != (int *)0x0) {
    piVar6 = piVar7 + 1;
    do {
      ExclusiveAccess(piVar6);
      iVar2 = *piVar6 + 1;
      bVar1 = (bool)hasExclusiveAccess(piVar6);
    } while (!bVar1);
    *piVar6 = iVar2;
  }
  uVar5 = FUN_0c7d6d04(param_1,iVar2,*in_stack_00000004,in_stack_00000004[1]);
  uVar3 = func_0x0c4c85b0();
  if (uVar3 < 0xb) {
    uStack_5c = CONCAT31(uStack_5c._1_3_,(char)(uVar3 << 1));
    iVar2 = (int)&uStack_5c + 1;
    if (uVar3 != 0) goto LAB_0c813954;
  }
  else {
    uVar9 = uVar3 + 0x10 & 0xfffffff0;
    iVar2 = FUN_0c689664(uVar9);
    uStack_5c = uVar9 | 1;
    uStack_58 = uVar3;
    iStack_54 = iVar2;
LAB_0c813954:
    iVar2 = func_0x0c4c7d80(iVar2,uVar5,uVar3);
  }
  *(undefined1 *)(iVar2 + uVar3) = 0;
  detail_refresh(param_1,uVar5);
  cStack_5d = '\x01';
  FUN_0c8133c0(&uStack_50,uVar4,&uStack_5c,&cStack_5d);
  if ((int)(uStack_50 << 0x1f) < 0) {
    if (iStack_4c == 0) {
LAB_0c813984:
      iVar2 = iStack_54;
      if (-1 < (int)(uStack_5c << 0x1f)) {
        iVar2 = (int)&uStack_5c + 1;
      }
      FUN_0c85475c(2,0x2cc9b9ec,0x2cc9b974,0xe9,iVar2);
LAB_0c81399c:
      uVar10 = heartrate_measure_cb(param_1,0x2cb31d9c);
      goto LAB_0c8138f8;
    }
    iVar2 = iStack_48;
    if ((in_stack_00000000 != 1) && (cStack_5d != '\0')) {
LAB_0c813884:
      uVar5 = in_stack_00000004[2];
      uVar8 = in_stack_00000004[3];
      uVar10 = FUN_0c7d63a0(uVar5,uVar8);
      uVar4 = (undefined4)((ulonglong)uVar10 >> 0x20);
      if ((int)uVar10 == 0) {
        uVar10 = FUN_0c7d63c8(param_1,uVar4,uVar5,uVar8);
        uVar4 = (undefined4)((ulonglong)uVar10 >> 0x20);
        if ((int)uVar10 == 0) {
          FUN_0c85475c(2,0x2cc9ba1c,0x2cc9b974,0xf3);
          goto LAB_0c81399c;
        }
      }
      uStack_38 = 0x2cda7a70;
      uStack_34 = param_1;
      uStack_30 = common_settings_ecb(param_1,uVar4,uVar5,uVar8);
      FUN_0c843120(&uStack_44,&uStack_50,&uStack_38);
      uVar10 = uStack_30;
      if ((int)(uStack_50 << 0x1f) < 0) {
        FUN_0c688864(iStack_48,uStack_50 & 0xfffffffe);
        uVar10 = uStack_30;
      }
      uStack_30._4_4_ = (undefined4)((ulonglong)uVar10 >> 0x20);
      uStack_30._0_4_ = (undefined4)uVar10;
      uStack_50 = uStack_44;
      iStack_4c = iStack_40;
      iStack_48 = iStack_3c;
      uStack_38 = 0x2cda7a70;
      FUN_0c7d63f8(uStack_34,iStack_40,(undefined4)uStack_30,uStack_30._4_4_);
      uStack_30 = uVar10;
      iVar2 = iStack_48;
      uVar10 = uStack_30;
      if (-1 < (int)(uStack_50 << 0x1f)) goto LAB_0c81397e;
    }
  }
  else {
    if ((byte)uStack_50 >> 1 == 0) goto LAB_0c813984;
    uVar10 = CONCAT44(uStack_30._4_4_,(undefined4)uStack_30);
    if ((in_stack_00000000 != 1) && (uVar10 = uStack_30, cStack_5d != '\0')) goto LAB_0c813884;
LAB_0c81397e:
    iVar2 = (int)&uStack_50 + 1;
    uStack_30 = uVar10;
  }
  uVar10 = heartrate_measure_cb(param_1,iVar2);
LAB_0c8138f8:
  if ((int)(uStack_50 << 0x1f) < 0) {
    FUN_0c688864(iStack_48,uStack_50 & 0xfffffffe);
  }
  if ((int)(uStack_5c << 0x1f) < 0) {
    FUN_0c688864(iStack_54,uStack_5c & 0xfffffffe);
  }
  if (piVar7 == (int *)0x0) {
    return uVar10;
  }
  iVar2 = piVar7[1];
  piVar7[1] = iVar2 + -1;
  if (iVar2 != 0) {
    return uVar10;
  }
  (**(code **)(*piVar7 + 8))(piVar7);
  FUN_0c15ca60(piVar7);
  return uVar10;
}


