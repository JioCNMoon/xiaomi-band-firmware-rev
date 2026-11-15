// const_object_test_impl @ 0xc43a04c  (FUN_0c3a2658)

void const_object_test_impl(undefined4 param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  
  func_0x0c130d20(6,0x2cb94a2c,0x2cb9406c,0x2cd1e590,param_4);
  if (param_2 != 0) {
    uRam2010f924 = func_0x0c3fb858();
    if (cRam2010f920 == '\0') {
      iVar1 = func_0x0c4c81d8(param_2);
      if (iVar1 == 0) {
LAB_0c43a07a:
        uVar2 = func_0x0c4c8d58(param_2,iVar1);
        func_0x0c4c7fa0(uVar2,0x2cb93d94);
        func_0x0c4c8628(uVar2,0x150,0xd2);
        func_0x0c4c9188(uVar2,9,iVar1,iVar1);
        func_0x0c4c9430(param_2,1,iVar1);
        func_0x0c439e88(param_2);
        func_0x0c4c83f0(param_2,&UNK_0c4f9d95,4,iVar1);
        return;
      }
    }
    else {
      func_0x0c4c8a30(param_2);
      cRam2010f920 = '\0';
      iVar1 = func_0x0c4c81d8(param_2);
      if (iVar1 == 0) {
        iVar1 = 0;
        goto LAB_0c43a07a;
      }
    }
  }
  return;
}


