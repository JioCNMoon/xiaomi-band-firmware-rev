// FUN_0c349964 @ 0xc349964  (thumb)

undefined4 FUN_0c349964(undefined4 param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined2 uStack_24;
  
  uStack_30 = 0;
  uStack_2c = 0;
  uStack_34 = 0;
  uStack_28 = 0;
  uStack_24 = 0;
  FUN_0ca4584c(0x20101dec);
  uVar5 = uRam20101de8;
  if (cRam20101e08 != '\x04') {
    FUN_0ca458a8(0x20101dec);
    return 2;
  }
  if (param_3 == 0xff) {
    iVar2 = FUN_0c353f40(param_2,0);
  }
  else {
    for (iVar1 = FUN_0c347f3c(uRam20101de8); iVar1 != 0; iVar1 = FUN_0c347f5c(uVar5,iVar1)) {
      iVar2 = FUN_0c347f80(iVar1);
      uVar3 = FUN_0c3595b4();
      iVar4 = FUN_0ca4ed90(uVar3,param_2,6);
      if ((iVar4 == 0) && (iVar4 = FUN_0c3595a4(iVar2), iVar4 == 0)) {
        if (iVar2 != 0) {
          iVar1 = FUN_0c359650(iVar2);
          if (iVar1 != param_3) {
            FUN_0c359660(iVar2,param_3);
            FUN_0c359db8(iVar2,0x10);
            FUN_0c347c04(param_2,&uStack_34);
            iVar1 = FUN_0c367338(4);
            if (iVar1 != 0) {
              FUN_0ca4ef40(4,0,0x2cbfc8c8,0x2cd9fd38,&uStack_34,param_3);
            }
          }
          goto LAB_0c357ef8;
        }
        break;
      }
    }
    iVar2 = FUN_0c353f40(param_2,param_3);
  }
  if (iVar2 == 0) {
    FUN_0ca458a8(0x20101dec);
    uVar5 = 3;
  }
  else {
LAB_0c357ef8:
    iVar2 = FUN_0c359dd0(iVar2,0x10);
    if (iVar2 != 0) {
      FUN_0ca458a8(0x20101dec);
      return 0;
    }
    FUN_0ca458a8(0x20101dec);
    FUN_0c347c04(param_2,&uStack_34);
    iVar2 = FUN_0c367338(7);
    if (iVar2 != 0) {
      FUN_0ca4ef40(7,0,0x2cbfc900,0x2cd9fd38,&uStack_34);
    }
    uVar5 = FUN_0c35f388(0,param_2,param_3);
  }
  return uVar5;
}


