// subscribe_all_tomatotimer_uorb @ 0xc51f7bc  (FUN_0c3a2658)

int subscribe_all_tomatotimer_uorb(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  
  uStack_20 = 0;
  uStack_1c = 0;
  uVar1 = func_0x0c4c85b0(param_2);
  uVar1 = func_0x0c78b030(&uStack_20,8,param_2,uVar1);
  iVar2 = func_0x0c78b2e4(0x2cbc62fc,0,uVar1,0);
  if (iVar2 == 0) {
    func_0x0c78b00c(uVar1);
    return 0;
  }
  func_0x0c130d20(3,0x2cbc630c,0x2cbc5fe8,0x2cd2d964,iVar2);
  func_0x0c78b00c(uVar1);
  return iVar2;
}


