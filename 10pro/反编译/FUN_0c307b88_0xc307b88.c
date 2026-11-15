// FUN_0c307b88 @ 0xc307b88  (FUN_0c3a2658)

undefined4 FUN_0c307b88(undefined4 param_1,int param_2,undefined4 *param_3)

{
  undefined1 uVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uStack_24;
  undefined1 auStack_20 [12];
  
  uStack_24 = 0;
  if (param_2 < 3) {
    uVar3 = 0xfffffffa;
  }
  else {
    func_0x0c12a810(0x2cb5a7e0,0x2cd004a8,*param_3);
    iVar2 = func_0x0c2e8fd4(*param_3,auStack_20);
    if (iVar2 < 0) {
      uVar3 = 0xfffffffb;
    }
    else {
      uVar1 = func_0x0c12bcd8(param_3[1]);
      uStack_24._0_2_ = CONCAT11(uVar1,(char)uStack_24);
      uVar1 = func_0x0c12bcd8(param_3[2]);
      iVar2 = (int)(char)uStack_24;
      uStack_24._0_3_ = CONCAT12(uVar1,(undefined2)uStack_24);
      func_0x0c12a810(0x2cb5a81c,iVar2);
      uStack_24 = FUN_0c2f1060(param_1,auStack_20,0,&uStack_24,4);
      if ((uStack_24 == 0) &&
         (iVar2 = FUN_0c2f1060(param_1,auStack_20,0,&uStack_24,4), iVar2 == 0)) {
        return 0;
      }
      uVar3 = 0xfffffff7;
    }
  }
  return uVar3;
}


