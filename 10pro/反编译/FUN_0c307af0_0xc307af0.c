// FUN_0c307af0 @ 0xc307af0  (thumb)

undefined4 FUN_0c307af0(undefined4 param_1,int param_2,undefined4 *param_3)

{
  undefined1 uVar1;
  int iVar2;
  undefined4 uVar3;
  undefined2 uStack_24;
  undefined1 auStack_20 [8];
  
  uStack_24 = 1;
  if (param_2 < 2) {
    uVar3 = 0xfffffffa;
  }
  else {
    FUN_0c12a810(0x2cb5a7e0,0x2cd004b8,*param_3);
    iVar2 = FUN_0c2e8fd4(*param_3,auStack_20);
    if (iVar2 < 0) {
      uVar3 = 0xfffffffb;
    }
    else {
      uVar1 = sgateway(param_3[1],0,0x10);
      uStack_24 = CONCAT11(uVar1,(undefined1)uStack_24);
      FUN_0c12a810(0x2cb5a7fc,uVar1);
      iVar2 = SCREEN_UNLOADED(param_1,auStack_20,1,&uStack_24,2);
      if (iVar2 == 0) {
        uStack_24 = uStack_24 & 0xff;
        iVar2 = SCREEN_UNLOADED(param_1,auStack_20,1,&uStack_24,2);
        if (iVar2 == 0) {
          return 0;
        }
      }
      uVar3 = 0xfffffff7;
    }
  }
  return uVar3;
}


