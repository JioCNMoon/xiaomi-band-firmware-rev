// _IO_input @ 0xc307c20  (FUN_0c3a2658)

undefined4 _IO_input(undefined4 param_1,int param_2,undefined4 *param_3)

{
  undefined1 uVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;
  undefined1 auStack_28 [8];
  undefined4 uStack_20;
  int iStack_1c;
  
  uStack_20 = 0;
  iStack_1c = 0;
  if (param_2 < 3) {
    uVar3 = 0xfffffffa;
  }
  else {
    func_0x0c12a810(0x2cb5a7e0,0x2cd00494,*param_3);
    iVar2 = func_0x0c2e8fd4(*param_3,auStack_28);
    if (iVar2 < 0) {
      uVar3 = 0xfffffffb;
    }
    else {
      uVar1 = func_0x0c12c1a0(param_3[1],0,0x10);
      uStack_20 = CONCAT31(uStack_20._1_3_,uVar1);
      uVar1 = func_0x0c12c1a0(param_3[2],0,0x10);
      uVar4 = uStack_20 & 0xff;
      uStack_20._0_3_ = CONCAT12(uVar1,(undefined2)uStack_20);
      func_0x0c12a810(0x2cb5a844,uVar4,uVar1);
      uStack_20 = FUN_0c2f1060(param_1,auStack_28,0,&uStack_20,8);
      if ((uStack_20 == 0) &&
         (iStack_1c = uStack_20, iVar2 = FUN_0c2f1060(param_1,auStack_28,0,&uStack_20,8),
         iVar2 == 0)) {
        return 0;
      }
      uVar3 = 0xfffffff7;
    }
  }
  return uVar3;
}


