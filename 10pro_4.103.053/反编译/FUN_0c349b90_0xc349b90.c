// FUN_0c349b90 @ 0xc349b90  (thumb)

int FUN_0c349b90(undefined4 param_1,undefined4 *param_2,int param_3)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 uVar5;
  undefined1 uStack_2c;
  undefined4 uStack_2b;
  undefined2 uStack_27;
  undefined1 uStack_25;
  undefined1 uStack_24;
  
  FUN_0ca4584c(0x20101dec);
  if (cRam20101e08 != '\x04') {
    FUN_0ca458a8(0x20101dec);
    return 2;
  }
  FUN_0ca4584c();
  if ((cRam20101e09 == '\x01') || (cRam20101e0a != '\0')) {
    FUN_0ca458a8(0x20101dec);
    FUN_0ca4584c(0x20101dec);
    if (cRam20101e08 == '\x04') {
      if (cRam20101e0a != '\0') {
        cRam20101e0a = '\0';
        FUN_0ca458a8(0x20101dec);
        goto LAB_0c3581a6;
      }
      if ((cRam20101e09 == '\x01') && (iVar1 = FUN_0c35e784(), iVar1 == 0)) {
        cRam20101e09 = '\x02';
      }
    }
  }
  FUN_0ca458a8(0x20101dec);
LAB_0c3581a6:
  uVar5 = uRam20101de8;
  if (param_3 == 1) {
    uVar5 = FUN_0c353d30(param_2);
    iVar1 = FUN_0c3598e8();
    if (iVar1 == 0) {
      FUN_0ca458a8(0x20101dec);
      uVar5 = FUN_0c359650(uVar5);
      if (param_2 != (undefined4 *)0x0) {
        iVar1 = FUN_0cb8b710(param_2,param_2,1,uVar5);
        if (iVar1 != 0) {
          iVar1 = FUN_0c367338(3);
          if (iVar1 != 0) {
            FUN_0ca4ef40(3,0,0x2cbfe7c4,0x2cda08a4);
          }
          iVar1 = 1;
        }
        return iVar1;
      }
      return 7;
    }
LAB_0c35825c:
    FUN_0ca458a8(0x20101dec);
    return 1;
  }
  if (param_3 != 0) {
    FUN_0ca458a8(0x20101dec);
    return 7;
  }
  iVar1 = FUN_0c347f3c(uRam20101de8);
  do {
    if (iVar1 == 0) {
LAB_0c3581e8:
      FUN_0ca458a8(0x20101dec);
      return 0x31;
    }
    iVar2 = FUN_0c347f80(iVar1);
    uVar3 = FUN_0c3595b4();
    iVar4 = FUN_0ca4ed90(uVar3,param_2,6);
    if ((iVar4 == 0) && (iVar4 = FUN_0c3595a4(iVar2), iVar4 == 0)) {
      if (iVar2 != 0) {
        iVar1 = FUN_0c3598e8(iVar2);
        if (iVar1 == 0) {
          FUN_0ca458a8(0x20101dec);
          uStack_25 = FUN_0c359650(iVar2);
          if (param_2 != (undefined4 *)0x0) {
            uStack_2b = *param_2;
            uStack_27 = *(undefined2 *)(param_2 + 1);
            uStack_24 = 1;
            iVar1 = FUN_0cb8c0f8(&uStack_2c);
            if (iVar1 != 0) {
              iVar2 = FUN_0c367338(3);
              if (iVar2 != 0) {
                FUN_0ca4ef40(3,0,0x2cbfea94,0x2cda069c,iVar1);
              }
              iVar1 = 1;
            }
            return iVar1;
          }
          return 7;
        }
        goto LAB_0c35825c;
      }
      goto LAB_0c3581e8;
    }
    iVar1 = FUN_0c347f5c(uVar5,iVar1);
  } while( true );
}


