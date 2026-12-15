// FUN_0c357fde @ 0xc357fde  (thumb)

undefined4 FUN_0c357fde(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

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
  
  uStack_24 = (undefined2)param_4;
  uStack_34 = param_4;
  uStack_30 = param_4;
  uStack_2c = param_4;
  uStack_28 = param_4;
  FUN_0ca4584c(0x20101dec);
  uVar5 = uRam20101de8;
  if (cRam20101e08 != '\x04') {
    FUN_0ca458a8(0x20101dec);
    return 2;
  }
  iVar1 = FUN_0c347f3c(uRam20101de8);
  do {
    if (iVar1 == 0) {
LAB_0c35803e:
      FUN_0ca458a8(0x20101dec);
      return 0x31;
    }
    iVar2 = FUN_0c347f80(iVar1);
    uVar3 = FUN_0c3595b4();
    iVar4 = FUN_0ca4ed90(uVar3,param_1,6);
    if ((iVar4 == 0) && (iVar4 = FUN_0c3595a4(iVar2), iVar4 == 0)) {
      if (iVar2 != 0) {
        iVar1 = FUN_0c359dd0(iVar2,0x10);
        if (iVar1 != 0) {
          FUN_0ca458a8(0x20101dec);
          FUN_0c347c04(param_1,&uStack_34);
          iVar1 = FUN_0c367338(7);
          if (iVar1 != 0) {
            FUN_0ca4ef40(7,0,0x2cbfc920,0x2cd9fd1c,&uStack_34);
          }
          uVar5 = FUN_0c359650(iVar2);
          uVar5 = FUN_0c35f3cc(0,param_1,uVar5);
          return uVar5;
        }
        FUN_0ca458a8(0x20101dec);
        return 0;
      }
      goto LAB_0c35803e;
    }
    iVar1 = FUN_0c347f5c(uVar5,iVar1);
  } while( true );
}


