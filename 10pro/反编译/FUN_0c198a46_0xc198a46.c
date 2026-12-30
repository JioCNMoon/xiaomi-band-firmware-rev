// FUN_0c198a46 @ 0xc198a46  (thumb)

int FUN_0c198a46(undefined4 *param_1,int param_2,undefined4 param_3,undefined4 param_4,
                undefined4 param_5)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int in_r12;
  byte bStack_45;
  int iStack_44;
  int iStack_40;
  int iStack_3c;
  int iStack_38;
  int iStack_34;
  int iStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  
  bStack_45 = 0;
  iStack_3c = param_2;
  iVar1 = ALIPAY_WATCH(&iStack_3c,param_2 + in_r12,&iStack_40,0x30);
  if (iVar1 != 0) {
LAB_0c198a70:
    return iVar1 + -0x3d00;
  }
  iVar3 = iStack_3c + iStack_40;
  iVar1 = ALIPAY_CARD(&iStack_3c,iVar3,&iStack_44);
  if (iVar1 != 0) goto LAB_0c198a70;
  if (iStack_44 != 0) {
    return -0x3d80;
  }
  iStack_38 = iStack_44;
  iStack_34 = iStack_44;
  iStack_30 = iStack_44;
  iVar1 = FUN_0c183a8c(&iStack_3c,iVar3,&uStack_2c,&iStack_38);
  if (iVar1 == 0) {
    iVar1 = FUN_0c1965b8(&uStack_2c,&bStack_45);
    if (iVar1 != 0) {
      return -0x3c80;
    }
    if ((bStack_45 == 1) && (((iStack_38 != 5 && (iStack_38 != 0)) || (iStack_34 != 0)))) {
      return -0x3a80;
    }
  }
  else if (iVar1 + -0x3a80 != 0) {
    return iVar1 + -0x3a80;
  }
  iVar1 = ALIPAY_WATCH(&iStack_3c,iVar3,&iStack_40,4);
  if (iVar1 != 0) goto LAB_0c198a70;
  if (iStack_40 == 0) {
    return -0x3d60;
  }
  iVar1 = FUN_0c19707c(bStack_45);
  if (iVar1 == 0) {
    return -0x3c80;
  }
  iVar1 = FUN_0c1970a0(param_1,iVar1);
  if (iVar1 != 0) {
    return iVar1;
  }
  if (bStack_45 == 1) {
    uStack_2c = *param_1;
    uStack_28 = param_1[1];
    iVar1 = FUN_0c197464(&uStack_2c);
    uVar2 = uStack_28;
    if (iVar1 != 1) {
      uVar2 = 0;
    }
    iVar1 = FUN_0c1987dc(uVar2,iStack_3c,iStack_40);
  }
  else {
    if (1 < bStack_45 - 2) {
      return -0x3c80;
    }
    uStack_2c = *param_1;
    uStack_28 = param_1[1];
    iVar1 = FUN_0c197464(&uStack_2c);
    uVar2 = uStack_28;
    if (2 < iVar1 - 2U) {
      uVar2 = 0;
    }
    iVar1 = FUN_0c1981f0(&iStack_38,uVar2);
    if (iVar1 != 0) goto LAB_0c198b6c;
    uStack_2c = *param_1;
    uStack_28 = param_1[1];
    iVar1 = FUN_0c197464(&uStack_2c);
    uVar2 = uStack_28;
    if (2 < iVar1 - 2U) {
      uVar2 = 0;
    }
    iVar1 = FUN_0c198604(uVar2,iStack_3c,iStack_40,param_4,param_5);
  }
  if (iVar1 == 0) {
    return 0;
  }
LAB_0c198b6c:
  FUN_0c19705c(param_1);
  return iVar1;
}


