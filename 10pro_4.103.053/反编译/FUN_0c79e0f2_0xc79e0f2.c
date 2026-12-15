// FUN_0c79e0f2 @ 0xc79e0f2  (thumb)

void FUN_0c79e0f2(int param_1,undefined4 param_2,int param_3)

{
  undefined4 uVar1;
  undefined1 auStack_38 [24];
  undefined4 uStack_20;
  
  if (param_1 == 6) {
    uVar1 = 0x2cc986dc;
LAB_0c79e10a:
    FUN_0ca41974(uVar1);
    if (param_3 == 0) {
      FUN_0ca49f88(auStack_38,0,0);
    }
    else {
      FUN_0ca49bf8(auStack_38,param_2);
    }
    FUN_0ca4bfd4(auStack_38,0x2cbe8de4);
    return;
  }
  if (param_1 == 7) {
    uVar1 = FUN_0ca41974(0x2cc986dc);
    uStack_20 = FUN_0ca41974(0x2cc986bc);
    FUN_0ca46938(param_2,param_3,0x2cc986f8,uVar1);
  }
  else if (param_1 == 5) {
    uVar1 = 0x2cc986bc;
    goto LAB_0c79e10a;
  }
  return;
}


