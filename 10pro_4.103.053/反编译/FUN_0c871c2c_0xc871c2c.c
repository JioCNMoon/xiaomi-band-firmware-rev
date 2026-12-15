// FUN_0c871c2c @ 0xc871c2c  (thumb)

void FUN_0c871c2c(undefined4 param_1,undefined4 param_2,int param_3,uint param_4,undefined4 param_5)

{
  int iVar1;
  undefined4 uStack_98;
  undefined4 uStack_94;
  undefined4 uStack_84;
  undefined4 uStack_7c;
  undefined4 uStack_78;
  float fStack_70;
  undefined4 uStack_6c;
  undefined4 uStack_68;
  undefined4 uStack_64;
  int iStack_60;
  
  iVar1 = FUN_0c8703bc(param_4);
  func_0x0c595d30(&uStack_98);
  fStack_70 = (float)(longlong)iVar1;
  uStack_6c = 0xcf000000;
  uStack_68 = 0;
  uStack_98 = param_1;
  if ((param_4 & 0xc) == 0) {
    if ((param_4 & 3) != 0) {
      uStack_94 = 0xc871bfd;
      FUN_0c870b80();
    }
  }
  else {
    uStack_94 = 0xc871c15;
    FUN_0c870b80();
  }
  uStack_84 = 0xc871bed;
  iStack_60 = -param_3;
  uStack_7c = param_5;
  uStack_78 = 0x1c05e611;
  uStack_64 = param_2;
  func_0x0c597680(&uStack_98);
  return;
}


