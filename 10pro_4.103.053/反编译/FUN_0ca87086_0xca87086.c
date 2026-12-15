// FUN_0ca87086 @ 0xca87086  (thumb)

int FUN_0ca87086(undefined4 *param_1,int param_2,undefined4 param_3,undefined4 param_4,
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
  iVar1 = FUN_0ca705c0(&iStack_3c,param_2 + in_r12,&iStack_40,0x30);
  if (iVar1 != 0) {
LAB_0ca870b0:
    return iVar1 + -0x3d00;
  }
  iVar3 = iStack_3c + iStack_40;
  iVar1 = FUN_0ca70760(&iStack_3c,iVar3,&iStack_44);
  if (iVar1 != 0) goto LAB_0ca870b0;
  if (iStack_44 != 0) {
    return -0x3d80;
  }
  iStack_38 = iStack_44;
  iStack_34 = iStack_44;
  iStack_30 = iStack_44;
  iVar1 = FUN_0ca70c10(&iStack_3c,iVar3,&uStack_2c,&iStack_38);
  if (iVar1 == 0) {
    iVar1 = FUN_0ca84bc0(&uStack_2c,&bStack_45);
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
  iVar1 = FUN_0ca705c0(&iStack_3c,iVar3,&iStack_40,4);
  if (iVar1 != 0) goto LAB_0ca870b0;
  if (iStack_40 == 0) {
    return -0x3d60;
  }
  iVar1 = FUN_0ca85664(bStack_45);
  if (iVar1 == 0) {
    return -0x3c80;
  }
  iVar1 = FUN_0ca85688(param_1,iVar1);
  if (iVar1 != 0) {
    return iVar1;
  }
  if (bStack_45 == 1) {
    uStack_2c = *param_1;
    uStack_28 = param_1[1];
    iVar1 = FUN_0ca85a78(&uStack_2c);
    uVar2 = uStack_28;
    if (iVar1 != 1) {
      uVar2 = 0;
    }
    iVar1 = FUN_0ca86e1c(uVar2,iStack_3c,iStack_40);
  }
  else {
    if (1 < bStack_45 - 2) {
      return -0x3c80;
    }
    uStack_2c = *param_1;
    uStack_28 = param_1[1];
    iVar1 = FUN_0ca85a78(&uStack_2c);
    uVar2 = uStack_28;
    if (2 < iVar1 - 2U) {
      uVar2 = 0;
    }
    iVar1 = FUN_0ca86830(&iStack_38,uVar2);
    if (iVar1 != 0) goto LAB_0ca871ac;
    uStack_2c = *param_1;
    uStack_28 = param_1[1];
    iVar1 = FUN_0ca85a78(&uStack_2c);
    uVar2 = uStack_28;
    if (2 < iVar1 - 2U) {
      uVar2 = 0;
    }
    iVar1 = FUN_0ca86c44(uVar2,iStack_3c,iStack_40,param_4,param_5);
  }
  if (iVar1 == 0) {
    return 0;
  }
LAB_0ca871ac:
  FUN_0ca85640(param_1);
  return iVar1;
}


