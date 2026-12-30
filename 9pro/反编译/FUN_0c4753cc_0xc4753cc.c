// FUN_0c4753cc @ 0xc4753cc  (thumb)

int FUN_0c4753cc(char *param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  undefined4 extraout_r1;
  undefined4 extraout_r1_00;
  undefined4 extraout_r1_01;
  undefined4 extraout_r1_02;
  undefined4 extraout_r1_03;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  undefined8 uVar6;
  undefined4 uStack_28;
  undefined4 uStack_24;
  
  iVar5 = *(int *)(param_1 + 0x14);
  uStack_28 = 0;
  if ((*(int *)(param_1 + 8) != 0) && (iVar2 = FUN_0c4753cc(), iVar2 != 0)) {
    return iVar2;
  }
  uVar6 = FUN_0c1433c6(0x200bd7fc,0x2c79b996,param_2,param_2);
  iVar1 = (int)uVar6;
  iVar2 = iVar1;
  if (iVar1 == 0) {
    switch(*param_1) {
    case '\x01':
      iVar2 = FUN_0c47533c(param_1,&uStack_28);
      uVar4 = uStack_28;
      if ((iVar2 != 0) || (iVar2 = FUN_0c1433c6(0x200bd7fc,0x2c79b9ba,param_2), iVar2 != 0)) break;
      iVar2 = FUN_0c1433c6(0x200bd7fc,0x2c79b93a,uVar4);
      goto code_r0x0c475456;
    case '\x02':
      uVar4 = *(undefined4 *)(param_1 + 0xc);
      FUN_0c070790(0);
      iVar3 = hide_snapshot(uVar4,extraout_r1_03,0xffffffff,0xffffffff);
      if (iVar3 == 0) goto LAB_0c47555c;
      iVar2 = FUN_0c1433c6(0x200bd7fc,0x2c79b9de,param_2,iVar3);
code_r0x0c475574:
      if (iVar2 != 0) goto LAB_0c475560;
      goto code_r0x0c47545e;
    case '\x03':
    case '\x04':
      iVar3 = hide_snapshot(*(undefined4 *)(param_1 + 0xc),(int)((ulonglong)uVar6 >> 0x20),
                            0xffffffff,0xffffffff);
      if (iVar3 != 0) {
        iVar2 = FUN_0c1433c6(0x200bd7fc,0x2c79ba12,param_2,iVar3);
        if (iVar2 != 0) goto LAB_0c475560;
        if ((*param_1 == '\x04') && (iVar5 == 0)) {
          iVar2 = FUN_0c1433c6(0x200bd7fc,0x2c79ba34,param_2);
          goto code_r0x0c475574;
        }
        goto code_r0x0c47545e;
      }
      goto LAB_0c47555c;
    case '\x05':
      goto code_r0x0c4755be;
    case '\x06':
      goto code_r0x0c4755c8;
    default:
      goto LAB_0c47545c;
    }
  }
  goto code_r0x0c4753f4;
code_r0x0c4755be:
  if (iVar5 == 0) {
    iVar5 = 0x2c62b0ac;
  }
code_r0x0c4755c8:
  iVar2 = FUN_0c1433c6(0x200bd7fc,0x2c79ba56,param_2);
  if (iVar2 == 0) {
    iVar2 = FUN_0c143384(0x200bd7fc,0x2c79ba92);
code_r0x0c475456:
    iVar3 = 0;
    if (iVar2 != 0) goto LAB_0c475560;
LAB_0c47545c:
    iVar3 = 0;
code_r0x0c47545e:
    if (*(int *)(param_1 + 0x1c) == 0) {
LAB_0c47548c:
      if (iVar5 != 0) {
        FUN_0c070790(iVar3);
        iVar3 = hide_snapshot(iVar5,extraout_r1_00,0xffffffff,0xffffffff);
        if (iVar3 == 0) goto LAB_0c47555c;
        iVar2 = FUN_0c1433c6(0x200bd7fc,0x2c79baef,param_2,iVar3);
        if (iVar2 != 0) goto LAB_0c475560;
      }
      if (*(int *)(param_1 + 0x10) != 0) {
        FUN_0c070790(iVar3);
        iVar3 = hide_snapshot(*(undefined4 *)(param_1 + 0x10),extraout_r1_01,0xffffffff,0xffffffff);
        if (iVar3 == 0) goto LAB_0c47555c;
        iVar2 = FUN_0c1433c6(0x200bd7fc,0x2c79bb11,param_2,iVar3);
        if (iVar2 != 0) goto LAB_0c475560;
      }
      if (*(int *)(param_1 + 0x18) != 0) {
        FUN_0c070790(iVar3);
        iVar3 = hide_snapshot(*(undefined4 *)(param_1 + 0x18),extraout_r1_02,0xffffffff,0xffffffff);
        if (iVar3 == 0) goto LAB_0c47555c;
        iVar2 = FUN_0c1433c6(0x200bd7fc,0x2c79bb2f,param_2,iVar3);
        if (iVar2 != 0) goto LAB_0c475560;
      }
      iVar2 = iVar1;
      if (((*(int *)(param_1 + 0x20) != 0) &&
          (iVar2 = FUN_0c13da3c(*(int *)(param_1 + 0x20),&uStack_24), iVar2 == 0)) &&
         (iVar2 = FUN_0c1433c6(0x200bd7fc,0x2c79bb4d,param_2,uStack_24), iVar2 == 0)) {
        iVar2 = FUN_0c1433c6(0x200bd7fc,0x2c657805,uStack_24);
      }
    }
    else {
      FUN_0c070790(iVar3);
      iVar3 = hide_snapshot(*(undefined4 *)(param_1 + 0x1c),extraout_r1,0xffffffff,0xffffffff);
      if (iVar3 != 0) {
        iVar2 = FUN_0c1433c6(0x200bd7fc,0x2c79bace,param_2,iVar3);
        if (iVar2 != 0) goto LAB_0c475560;
        goto LAB_0c47548c;
      }
LAB_0c47555c:
      iVar3 = 0;
      iVar2 = 0x1b;
    }
    goto LAB_0c475560;
  }
code_r0x0c4753f4:
  iVar3 = 0;
LAB_0c475560:
  FUN_0c070790(iVar3);
  return iVar2;
}


