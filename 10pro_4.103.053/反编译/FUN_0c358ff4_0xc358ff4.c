// FUN_0c358ff4 @ 0xc358ff4  (thumb)

undefined4 FUN_0c358ff4(int param_1,uint param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined1 auStack_28 [4];
  undefined1 uStack_24;
  
  iVar1 = FUN_0c367338(7);
  if (iVar1 != 0) {
    uVar2 = FUN_0c348ff4(param_1);
    if (0x17 < (param_2 & 0xffff)) {
      FUN_0ca4ef40(7,0,0x2cbfcc28,uVar2,0x2cce9cec);
      return 0;
    }
    FUN_0ca4ef40(7,0,0x2cbfcc28,uVar2,*(undefined4 *)((param_2 & 0xffff) * 4 + 0x2cda0004));
  }
  if (param_2 == 0) {
    uStack_24 = *(undefined1 *)(param_1 + 0x12);
    auStack_28[0] = 1;
    FUN_0c361014(auStack_28);
    uStack_24 = *(undefined1 *)(param_1 + 0x13);
    auStack_28[0] = 2;
    FUN_0c361014(auStack_28);
    uStack_24 = *(undefined1 *)(param_1 + 0x14);
    auStack_28[0] = 3;
    FUN_0c361014(auStack_28);
    iVar1 = FUN_0c35706c();
    if (iVar1 == 0) {
      FUN_0c348fb0(param_1,0x2cda00a0);
      return 1;
    }
    iVar1 = FUN_0c35705c();
    if (iVar1 != 0) {
      *(undefined1 *)(param_1 + 0x11) = 1;
    }
  }
  else if (param_2 != 3) {
    return 0;
  }
  FUN_0c348fb0(param_1,0x2cda00c8);
  return 1;
}


