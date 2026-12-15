// FUN_0c35747a @ 0xc35747a  (thumb)

undefined4 FUN_0c35747a(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined2 uStack_24;
  
  uStack_24 = (undefined2)param_4;
  iVar5 = iRam20101d94;
  if (((param_1 != 1) && (iVar5 = iRam20101de8, param_1 != 0)) || (iVar5 == 0)) {
    return 7;
  }
  uStack_34 = param_4;
  uStack_30 = param_4;
  uStack_2c = param_4;
  uStack_28 = param_4;
  FUN_0ca4584c(0x20101dec);
  iVar1 = FUN_0c347f3c(iVar5);
  do {
    while( true ) {
      if (iVar1 == 0) {
        FUN_0ca458a8(0x20101dec);
        return 0;
      }
      uVar2 = FUN_0c347f80(iVar1);
      iVar3 = FUN_0c359878();
      if (iVar3 != 0) break;
LAB_0c3574ba:
      iVar1 = FUN_0c347f5c(iVar5,iVar1);
    }
    uVar4 = FUN_0c359804(uVar2);
    uVar2 = FUN_0c3595b4(uVar2);
    FUN_0c347c04(uVar2,&uStack_34);
    iVar3 = FUN_0c367338(7);
    if (iVar3 == 0) goto LAB_0c3574ba;
    FUN_0ca4ef40(7,0,0x2cbfc88c,0x2cd9fd5c,&uStack_34,param_1,uVar4);
    iVar1 = FUN_0c347f5c(iVar5,iVar1);
  } while( true );
}


