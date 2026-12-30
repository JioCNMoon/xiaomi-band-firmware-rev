// FUN_0c6426d0 @ 0xc6426d0  (thumb)

undefined4 FUN_0c6426d0(int param_1,undefined1 *param_2)

{
  undefined1 uVar1;
  undefined4 uVar2;
  int iVar3;
  undefined1 auStack_58 [8];
  undefined1 auStack_50 [64];
  
  if (param_1 == 0) {
    return 5;
  }
  if (param_2 != (undefined1 *)0x0) {
    uVar2 = FUN_0c64b180();
    FUN_0c2ef5a0(uVar2,auStack_58);
    iVar3 = FUN_0c642c1c(auStack_58,param_1,param_2);
    if (iVar3 == 1) {
      func_0x0c4c8980(auStack_50,0,0x40);
      FUN_0c31adb0(0x2cb86324,auStack_50,0x2cb88ea8);
      uVar1 = func_0x0c4c85b0(auStack_50);
      *param_2 = uVar1;
      func_0x0c4c8db0(param_1,auStack_50);
    }
    return 0;
  }
  return 5;
}


