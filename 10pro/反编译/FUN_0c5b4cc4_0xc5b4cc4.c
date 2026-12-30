// FUN_0c5b4cc4 @ 0xc5b4cc4  (thumb)

void FUN_0c5b4cc4(int param_1,int *param_2,int param_3)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  
  FUN_0c130d20(4,0x2cb8f17c,0x2cbe9948,0x2cd3f8a0);
  iVar4 = param_3;
  FUN_0c130d20(4,0x2cbecc98,0x2cbe9948,0x2cd3f8a0,param_3);
  if (param_1 == 0) {
    uVar2 = 0x2cbcd084;
LAB_0c5b4d92:
    FUN_0c130d20(3,0x2cb88760,0x2cbe9948,0x2cd3f8a0,uVar2);
    return;
  }
  if (param_2 == (int *)0x0) {
    uVar2 = 0x2cbda394;
    goto LAB_0c5b4d92;
  }
  if (cRam20120064 != '\0') {
    FUN_0c130d20(3,0x2cbeccac,0x2cbe9948,0x2cd3f8a0,iVar4);
    return;
  }
  if (*param_2 == 0) {
    return;
  }
  iVar1 = FUN_0c3ff490();
  if (iVar1 != 0) {
    FUN_0c130d20(4,0x2cb8f17c,0x2cbe9948,0x2cd3f8e4,iVar4);
    func_0x0c4c8a30(param_1);
    FUN_0c5b459c(uRam2012006c,0);
    FUN_0c5b3b70(param_1,param_2);
    FUN_0c130d20(4,0x2cb8e950,0x2cbe9948,0x2cd3f8e4);
    return;
  }
  if (param_3 == 0) {
    if (7 < param_2[9] - 2U) {
      iVar3 = *param_2;
      iVar1 = func_0x0c4c9518(iVar3,0x2cbe9d88);
      if (((iVar1 != 0) && (iVar1 = FUN_0c5bbf2c(iVar3,0), iVar1 == 0)) &&
         (iVar1 = func_0x0c4c9518(*param_2,0x2cbec3e4), iVar1 != 0)) {
        func_0x0c4c8a30(param_1);
        FUN_0c5b4bac(param_1,param_2);
      }
      goto LAB_0c5b4d5e;
    }
  }
  else {
    if (0x12 < iRam20120060) {
      FUN_0c223d1c(0x20120220);
    }
    if (7 < param_2[9] - 2U) {
      func_0x0c4c91b0(uRam20120068,0x10);
      if (iRam2012005c == 0) {
        iRam2012005c = func_0x0c4c7ed0(&UNK_0c6736d1,1000,0);
      }
      func_0x0c4c7a28(iRam2012005c,1);
      uVar2 = FUN_0c1306b4(*param_2);
      FUN_0c5b7764(uVar2,1);
      goto LAB_0c5b4d5e;
    }
  }
  FUN_0c130d20(3,0x2cbeca24,0x2cbe9948,0x2cd3f8a0,iVar4);
LAB_0c5b4d5e:
  FUN_0c130d20(4,0x2cb8e950,0x2cbe9948,0x2cd3f8a0,iVar4);
  return;
}


