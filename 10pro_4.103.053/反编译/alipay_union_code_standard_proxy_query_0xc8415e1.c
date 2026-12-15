// alipay_union_code_standard_proxy_query @ 0xc8415e1  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 alipay_union_code_standard_proxy_query(int param_1)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uStack_18;
  undefined4 uStack_14;
  
  if (param_1 != 0) {
    iVar1 = func_0x0c597140(param_1,_DAT_0c841750);
    if (iVar1 == 0) {
      uVar3 = func_0x0c20010c();
      func_0x0c1ffaf8((int)uRam0c841748,uVar3,_DAT_0c841750);
      return uVar3;
    }
    iVar1 = func_0x0c83f698();
    if (iVar1 == 0) {
      func_0x0ca4ef40(3,0,_DAT_0c841780,_DAT_0c84177c,_DAT_0c841778);
    }
    else {
      iVar2 = func_0x0c597140(param_1,_DAT_0c841754);
      if (iVar2 == 0) {
        iVar1 = (**(code **)(iVar1 + 0xcc))();
        uVar3 = func_0x0c20010c();
        if (iVar1 == 0) {
          iVar1 = _DAT_0c841758;
        }
        else {
        }
        func_0x0c1ffbe0(uVar3,_DAT_0c841754,iVar1);
        return uVar3;
      }
      iVar2 = func_0x0c597140(param_1,_DAT_0c84175c);
      if (iVar2 == 0) {
        uStack_18 = 0xffffffff;
        uStack_14 = 0xffffffff;
        (**(code **)(iVar1 + 0xd0))(&uStack_14,&uStack_18);
        uVar3 = func_0x0c20010c();
        uVar4 = func_0x0ca9d338(uStack_18);
        func_0x0c1ffaf8(uVar4,uVar3,_DAT_0c841760);
        uVar4 = func_0x0ca9d338(uStack_14);
        func_0x0c1ffaf8(uVar4,uVar3,_DAT_0c841764);
        return uVar3;
      }
      iVar2 = func_0x0c597140(param_1,_DAT_0c841768);
      if (iVar2 == 0) {
        iVar1 = (**(code **)(iVar1 + 0xd4))();
        uVar3 = func_0x0c20010c();
        if (iVar1 == 0) {
          iVar1 = _DAT_0c841758;
        }
        else {
        }
        func_0x0c1ffbe0(uVar3,_DAT_0c841768,iVar1);
        return uVar3;
      }
      iVar2 = func_0x0c597140(param_1,_DAT_0c84176c);
      if (iVar2 == 0) {
        uVar3 = func_0x0c20010c();
        (**(code **)(iVar1 + 0x20))();
        uVar4 = func_0x0ca9d338();
        func_0x0c1ffaf8(uVar4,uVar3,_DAT_0c84176c);
        return uVar3;
      }
      iVar2 = func_0x0c597140(param_1,_DAT_0c841770);
      if (iVar2 == 0) {
        uVar3 = func_0x0c20010c();
        iVar1 = (**(code **)(iVar1 + 0xd8))();
        if (iVar1 == 0) {
          iVar1 = _DAT_0c841758;
        }
        func_0x0c1ffbe0(uVar3,_DAT_0c841770,iVar1);
        return uVar3;
      }
      iVar2 = func_0x0c597140(param_1,_DAT_0c841774);
      if (iVar2 == 0) {
        uVar3 = func_0x0c20010c();
        uVar4 = (**(code **)(iVar1 + 0xe8))();
        func_0x0c1ffa50(uVar3,_DAT_0c841774,uVar4);
        return uVar3;
      }
    }
  }
  return 0;
}


