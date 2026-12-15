// FUN_0ca6b250 @ 0xca6b250  (thumb)

int FUN_0ca6b250(undefined4 param_1,undefined4 param_2,int *param_3,undefined4 *param_4,
                undefined4 param_5,int param_6)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  undefined4 uStack_48;
  undefined4 uStack_44;
  int iStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  int iStack_30;
  undefined4 uStack_2c;
  
  if (param_3 != (int *)0x0) {
    param_3 = (int *)*param_3;
  }
  if (param_4 == (undefined4 *)0x0) {
    iVar1 = FUN_0ca46768(&uStack_44);
    if (iVar1 != 0) {
      if (iVar1 + 1 < 0 == SCARRY4(iVar1,1)) {
        iVar1 = -1;
      }
      return iVar1;
    }
  }
  else {
    uStack_44 = *param_4;
    iStack_40 = param_4[1];
    uStack_3c = param_4[2];
    uStack_38 = param_4[3];
    uStack_34 = param_4[4];
    iStack_30 = param_4[5];
    uStack_2c = param_4[6];
  }
  if (iStack_40 == 0) {
    FUN_0ca66e94(0,&uStack_48);
    FUN_0ca46824(&uStack_44,uStack_48);
  }
  if (iStack_30 == 0) {
    FUN_0ca46808(&uStack_44,0x800);
  }
  if (param_6 == 0) {
    piVar3 = (int *)FUN_0ca3fd74();
    param_6 = *piVar3;
  }
  iVar1 = FUN_0ca58054(0x108);
  if (iVar1 == 0) {
    if (param_4 == (undefined4 *)0x0) {
      FUN_0ca46840(&uStack_44);
      iVar2 = -0xc;
    }
    else {
      iVar2 = -0xc;
    }
  }
  else {
    *(undefined4 *)(iVar1 + 0x4c) = 0x2000;
    iVar2 = FUN_0ca6a53c(iVar1,param_1,param_2,param_3,&uStack_44,param_5,param_6);
    if (iVar2 < 0) {
      FUN_0ca57f88(iVar1);
      if (param_4 == (undefined4 *)0x0) {
        FUN_0ca46840(&uStack_44);
      }
    }
    else {
      iVar4 = *(int *)(iVar1 + 0x34);
      iVar2 = FUN_0ca6aef8(iVar4,&uStack_44);
      if (iVar2 < 0) {
        FUN_0ca6a68c(iVar1);
        if (param_4 == (undefined4 *)0x0) {
          FUN_0ca46840(&uStack_44);
        }
      }
      else {
        FUN_0ca6aae8();
        if (param_4 == (undefined4 *)0x0) {
          FUN_0ca46840(&uStack_44);
        }
        iVar2 = iVar4;
        if ((-1 < iVar4) && (iVar4 == 0)) {
          iVar2 = -1;
        }
      }
    }
  }
  return iVar2;
}


