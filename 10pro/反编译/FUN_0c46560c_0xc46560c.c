// FUN_0c46560c @ 0xc46560c  (thumb)

void FUN_0c46560c(int param_1)

{
  char cVar1;
  int iVar2;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined *puStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  
  uStack_30 = 2;
  uStack_2c = 1;
  uStack_1c = 0;
  uStack_18 = 0;
  uStack_28 = 0x2cb9c660;
  puStack_20 = &UNK_0c4c32ed;
  uStack_24 = 0;
  uStack_14 = 0;
  if (param_1 == 0) {
    iVar2 = FUN_0c9daefc();
    if (iVar2 == 0) {
      FUN_0c130d20(3,0x2cb9d874,0x2cb9d7e0,0x2cd21100);
      FUN_0c4033fc(2);
      return;
    }
  }
  else {
    iVar2 = FUN_0c9daefc();
    if (iVar2 != 0) {
      cVar1 = FUN_0c48cbac(0);
      iVar2 = FUN_0c9aeddc();
      if ((iVar2 != 0) || (cVar1 != '\x01')) {
        FUN_0c130d20(3,0x2cb9d844,0x2cb9d7e0,0x2cd21100);
        FUN_0c4033fc(2);
        return;
      }
      FUN_0c130d20(3,0x2cb9d820,0x2cb9d7e0,0x2cd21100);
      Waitobj(&uStack_30);
    }
  }
  return;
}


