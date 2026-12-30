// FUN_0c12baa8 @ 0xc12baa8  (thumb)

undefined4 FUN_0c12baa8(int param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  int iStack_34;
  undefined1 auStack_30 [28];
  
  if (param_1 == 0) {
    uVar1 = 0xffffffff;
  }
  else {
    FUN_0c1304a0(auStack_30,param_1);
    FUN_0c12bc68(param_1);
    uVar1 = encodings(auStack_30,&iStack_34,param_2,param_3);
    if (iStack_34 != -1) {
      FUN_0c12b978(iStack_34,param_1);
    }
    Kthread(param_1);
  }
  return uVar1;
}


