// FUN_0c106464 @ 0xc106464  (thumb)

uint FUN_0c106464(undefined4 param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;
  undefined8 uVar5;
  int aiStack_2c [2];
  
  iVar1 = FUN_0c0ffd04();
  uVar4 = 1;
  for (; iVar1 != param_3; param_3 = param_3 + 1) {
    iVar2 = FUN_0c0ffea4(param_1,param_3);
    if (iVar2 == 3) {
      iVar2 = FUN_0c0ffef0(param_1,param_3);
      if (iVar2 == 0) {
        uVar5 = logo_text(param_1,param_3,0);
        iVar2 = FUN_0c06a0ec(param_2,0x2c64b247,(int)uVar5,(int)((ulonglong)uVar5 >> 0x20));
      }
      else {
        uVar5 = FUN_0c1006a4(param_1,param_3,0);
        iVar2 = FUN_0c06a0ec(param_2,0x2c6af0c5,(int)uVar5,(int)((ulonglong)uVar5 >> 0x20));
      }
      if (uVar4 != 0) {
        if (iVar2 < 1) {
          uVar4 = 0;
        }
        else {
          uVar4 = 1;
        }
      }
    }
    else {
      uVar3 = FUN_0c0fff94(param_1,param_3,aiStack_2c);
      if (uVar4 != 0) {
        iVar2 = num_redirects(uVar3,1,aiStack_2c[0],param_2);
        uVar4 = (uint)(aiStack_2c[0] == iVar2);
      }
    }
  }
  if (uVar4 == 0) {
    uVar4 = FUN_0c100038(param_1,0,0);
  }
  return uVar4;
}


