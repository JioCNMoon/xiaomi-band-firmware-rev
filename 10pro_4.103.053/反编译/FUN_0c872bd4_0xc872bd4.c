// FUN_0c872bd4 @ 0xc872bd4  (thumb)

void FUN_0c872bd4(undefined4 param_1,code *param_2,int param_3)

{
  int iVar1;
  int iVar2;
  undefined1 auStack_c0 [48];
  undefined4 uStack_90;
  undefined4 uStack_8c;
  undefined4 uStack_7c;
  code *pcStack_74;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  
  iVar1 = func_0x0c596660(0xac);
  if (iVar1 == 0) {
    FUN_0ca4ef40(3,0,0x2cc48924,0x2cc4b99c,0x2cdf9f80);
    iVar1 = FUN_0c8fcb18(1,param_2,0);
    if (iVar1 != 0) {
      FUN_0c8fcaf8();
      FUN_0c8fca8c(iVar1);
    }
    func_0x0c595d30(&uStack_90);
    uStack_8c = 0xc871cbd;
    uStack_5c = 0;
    uStack_58 = 0;
    uStack_7c = 0xc871cc9;
    uStack_90 = param_1;
    pcStack_74 = param_2;
    FUN_0c870b80();
    if (param_2 != (code *)0x0) {
      (*param_2)(&uStack_90);
    }
    return;
  }
  func_0x0c595e00(iVar1,0,0xac);
  FUN_0c871764(param_1,param_3,iVar1,param_2,1,param_3 + 0x24);
  if (*(int *)(iVar1 + 4) != 0) {
    FUN_0c8716e4(param_3,iVar1);
    FUN_0c871504(param_3,auStack_c0);
    iVar2 = FUN_0c8717ec(param_1,param_3,iVar1,3,auStack_c0,0xc872a85,0xc871afd);
    if (iVar2 != 0) {
      return;
    }
  }
  FUN_0c871a70(param_1,iVar1,param_2,param_3,1);
  return;
}


