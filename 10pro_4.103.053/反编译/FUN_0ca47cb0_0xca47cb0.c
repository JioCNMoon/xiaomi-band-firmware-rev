// FUN_0ca47cb0 @ 0xca47cb0  (thumb)

undefined4 FUN_0ca47cb0(int param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  int iStack_34;
  undefined1 auStack_30 [28];
  
  if (param_1 == 0) {
    uVar1 = 0xffffffff;
  }
  else {
    FUN_0ca4dd10(auStack_30,param_1);
    FUN_0ca47e70(param_1);
    uVar1 = FUN_0ca4bfbc(auStack_30,&iStack_34,param_2,param_3);
    if (iStack_34 != -1) {
      FUN_0ca47b60(iStack_34,param_1);
    }
    FUN_0ca47e80(param_1);
  }
  return uVar1;
}


