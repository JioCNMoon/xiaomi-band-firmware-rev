// FUN_0c0e8db0 @ 0xc0e8db0  (thumb)

void FUN_0c0e8db0(undefined4 param_1,int param_2,undefined4 param_3,undefined1 param_4,byte param_5)

{
  undefined4 uVar1;
  uint uVar2;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  
  uStack_30 = 0;
  uStack_2c = 0;
  uStack_28 = 0;
  uStack_24 = 0;
  func_0x0c4349f0(&uStack_30,param_3,param_4);
  uVar1 = 0x200bab7c;
  if (param_2 != iRam200bab7c) {
    if (param_2 != iRam200babbc) {
      return;
    }
    uVar1 = 0x200babbc;
  }
  for (uVar2 = 0; uVar2 != param_5; uVar2 = uVar2 + 1) {
    FUN_0c0f1f3c(0x200ba4d0,uVar1,&uStack_30,param_4);
  }
  if (uVar2 == 0) {
    FUN_0c0f1f3c(0x200ba4d0,uVar1,&uStack_30,param_4);
  }
  return;
}


