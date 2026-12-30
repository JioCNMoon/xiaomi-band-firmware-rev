// FUN_0c50228c @ 0xc50228c  (thumb)

int FUN_0c50228c(undefined4 param_1,int param_2,undefined4 param_3,undefined4 param_4,
                undefined4 param_5,undefined4 param_6,undefined1 param_7,undefined1 param_8,
                undefined *param_9,undefined4 param_10)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uStack_2c;
  
  uVar1 = FUN_0c4ffba4();
  if (param_2 == 0) {
    param_2 = FUN_0c408514(param_1);
    FUN_0c408560(param_2,param_3,param_4,param_5,0,param_7,param_8);
    FUN_0c409234(param_2);
  }
  else {
    FUN_0c408904(param_2,param_3,param_4,param_5,0,param_7);
    iVar2 = FUN_0c408c60(param_2);
    if (iVar2 == 0) {
      FUN_0c5021e8(param_2);
    }
    else {
      FUN_0c5021e8();
    }
  }
  FUN_0c408ce0(param_2,0);
  func_0x0c4c83f0(param_2,param_9,7,param_10);
  *(undefined4 *)(param_2 + 0x18) = param_6;
  iVar2 = FUN_0c408c60(param_2);
  if (iVar2 != 0) {
    FUN_0c99f4cc(uVar1,iVar2);
  }
  iVar2 = FUN_0c408c60(param_2);
  if (iVar2 != 0) {
    FUN_0c99f54c(iVar2,param_7);
  }
  FUN_0c4ff9e4(param_2,param_8);
  iVar2 = FUN_0c408c60(param_2);
  if (iVar2 != 0) {
    func_0x0c4c83f0(iVar2,param_9,7,param_10);
    func_0x0c4c90c0(iVar2,0x10);
    if (param_9 == &UNK_0c5c1dad) {
      uVar1 = func_0x0c4c81e0(param_2,0);
      Checkbox();
      func_0x0c4c8628(uVar1,1,0x30);
      uStack_2c = CONCAT13(uStack_2c._3_1_,0x420000);
      uStack_2c = CONCAT22(uStack_2c._2_2_,0x4242);
      func_0x0c4c8cb8(uVar1,uStack_2c,0);
      func_0x0c4c8ef0(uVar1,iVar2,0x11,0xfffffff4,0);
      return param_2;
    }
  }
  return param_2;
}


