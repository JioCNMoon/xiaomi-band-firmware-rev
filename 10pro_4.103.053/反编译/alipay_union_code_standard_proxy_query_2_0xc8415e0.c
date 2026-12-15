// alipay_union_code_standard_proxy_query_2 @ 0xc8415e0  (thumb)

undefined4 alipay_union_code_standard_proxy_query_2(int param_1)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uStack_18;
  undefined4 uStack_14;
  
  if (param_1 != 0) {
    iVar1 = func_0x0c597140(param_1,0x2ccba7c8);
    if (iVar1 == 0) {
      uVar3 = FUN_0c20010c();
      FUN_0c1ffaf8(0,uVar3,0x2ccba7c8);
      return uVar3;
    }
    iVar1 = FUN_0c83f698();
    if (iVar1 == 0) {
      FUN_0ca4ef40(3,0,0x2cc48ff4,0x2ccbb310,0x2cdef234);
    }
    else {
      iVar2 = func_0x0c597140(param_1,0x2cca7a60);
      if (iVar2 == 0) {
        (**(code **)(iVar1 + 0xcc))();
        uVar3 = FUN_0c20010c();
        FUN_0c1ffbe0(uVar3,0x2cca7a60);
        return uVar3;
      }
      iVar2 = func_0x0c597140(param_1,0x2cca7a70);
      if (iVar2 == 0) {
        uStack_18 = 0xffffffff;
        uStack_14 = 0xffffffff;
        (**(code **)(iVar1 + 0xd0))(&uStack_14,&uStack_18);
        uVar3 = FUN_0c20010c();
        uVar4 = FUN_0ca9d338(uStack_18);
        FUN_0c1ffaf8(uVar4,uVar3,0x2cca7a80);
        uVar4 = FUN_0ca9d338(uStack_14);
        FUN_0c1ffaf8(uVar4,uVar3,0x2cca7a94);
        return uVar3;
      }
      iVar2 = func_0x0c597140(param_1,0x2cca7aa8);
      if (iVar2 == 0) {
        (**(code **)(iVar1 + 0xd4))();
        uVar3 = FUN_0c20010c();
        FUN_0c1ffbe0(uVar3,0x2cca7aa8);
        return uVar3;
      }
      iVar2 = func_0x0c597140(param_1,0x2cca7a50);
      if (iVar2 == 0) {
        uVar3 = FUN_0c20010c();
        (**(code **)(iVar1 + 0x20))();
        uVar4 = FUN_0ca9d338();
        FUN_0c1ffaf8(uVar4,uVar3,0x2cca7a50);
        return uVar3;
      }
      iVar2 = func_0x0c597140(param_1,0x2ccba7dc);
      if (iVar2 == 0) {
        uVar3 = FUN_0c20010c();
        iVar1 = (**(code **)(iVar1 + 0xd8))();
        if (iVar1 == 0) {
          iVar1 = 0x2ccef414;
        }
        FUN_0c1ffbe0(uVar3,0x2ccba7dc,iVar1);
        return uVar3;
      }
      iVar2 = func_0x0c597140(param_1,0x2ccba7f0);
      if (iVar2 == 0) {
        uVar3 = FUN_0c20010c();
        uVar4 = (**(code **)(iVar1 + 0xe8))();
        FUN_0c1ffa50(uVar3,0x2ccba7f0,uVar4);
        return uVar3;
      }
    }
  }
  return 0;
}


