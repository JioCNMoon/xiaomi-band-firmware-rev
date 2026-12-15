// alipay_get_dev_companyName_2 @ 0xc7e8c3c  (thumb)

int alipay_get_dev_companyName_2(int param_1,int param_2,uint param_3)

{
  bool bVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  int iVar8;
  undefined4 uStack_38;
  uint uStack_30;
  uint uStack_2c;
  
  if ((param_1 == 0) || (param_2 == 0)) {
    iVar8 = FUN_0ca4ef40(3,0,0x2cca4838,0x2cc966e4);
    return iVar8;
  }
  if (4 < param_3) {
    return param_2;
  }
  iVar8 = *(int *)(param_3 * 4 + 0x2cde7a98);
  uVar2 = FUN_0c7ee194(iVar8);
  if (uVar2 == 0) {
    uStack_30 = uVar2;
    (**(code **)(*(int *)(iRam20112308 + 4) + 0xd8))(*(int *)(iRam20112308 + 4),iVar8,&uStack_30);
    uVar2 = FUN_0c7a0e3c(uStack_30,iVar8,9);
    uStack_2c = uVar2;
    if (uVar2 == 0) {
      return param_2;
    }
  }
  if (iVar8 == 0x211) {
    if (param_2 != 0) {
      return param_2;
    }
    iVar8 = FUN_0c5f6ed4(param_1);
    func_0x0c596670(iVar8,0xa8);
    func_0x0c596078(iVar8,0);
    func_0x0c5964b8(iVar8,0x10);
    if (cRam20112304 == '\0') {
      cRam20112304 = '\x01';
      func_0x0c5960a0(0x201122f8);
      func_0x0c597358(0x201122f8,100);
      uStack_30 = CONCAT13(uStack_30._3_1_,0x404040);
      func_0x0c596de0(0x201122f8,uStack_30);
      func_0x0c597088(0x201122f8,0xff);
      func_0x0c597218(0x201122f8,0);
      func_0x0c5960a0(0x201122ec);
      func_0x0c596de0(0x201122ec,0x404040);
    }
    uVar6 = func_0x0c597170(iVar8);
    uVar7 = FUN_0c909348(0x20119f5c);
    func_0x0c595d58(uVar6,uVar7,0);
    uStack_38 = CONCAT13(uStack_38._3_1_,0x990000);
    uStack_38 = CONCAT22(uStack_38._2_2_,0x9999);
    func_0x0c5966a0(uVar6,uStack_38,0);
    uVar7 = FUN_0ca41974(0x2cca4da0);
    func_0x0c595c20(uVar6,uVar7);
    func_0x0c597290(uVar6,2,0,0x10);
    iVar3 = iRam20112308;
    uVar6 = FUN_0c8753e0(iVar8);
    iVar4 = iRam20112308;
    *(undefined4 *)(iVar3 + 0x10) = uVar6;
    func_0x0c596248(*(undefined4 *)(iVar4 + 0x10),0x60);
    func_0x0c596930(*(undefined4 *)(iRam20112308 + 0x10),0x201122f8,0);
    func_0x0c5964b8(*(undefined4 *)(iRam20112308 + 0x10),0x10);
    func_0x0c597290(*(undefined4 *)(iRam20112308 + 0x10),2,0xffffff78,0x38);
    func_0x0c595e50(*(undefined4 *)(iRam20112308 + 0x10),0xc7e82ed,7,0);
    iVar3 = iRam20112308;
    uVar6 = FUN_0c8753e0(iVar8);
    iVar4 = iRam20112308;
    *(undefined4 *)(iVar3 + 0x14) = uVar6;
    func_0x0c596248(*(undefined4 *)(iVar4 + 0x14),0x60);
    func_0x0c596930(*(undefined4 *)(iRam20112308 + 0x14),0x201122f8,0);
    func_0x0c5964b8(*(undefined4 *)(iRam20112308 + 0x14),0x10);
    func_0x0c597290(*(undefined4 *)(iRam20112308 + 0x14),2,0x88,0x38);
    func_0x0c595e50(*(undefined4 *)(iRam20112308 + 0x14),0xc7e8299,7,0);
    iVar3 = iRam20112308;
    uVar6 = FUN_0c88ead4(iVar8);
    iVar4 = iRam20112308;
    *(undefined4 *)(iVar3 + 0x18) = uVar6;
    func_0x0c596248(*(undefined4 *)(iVar4 + 0x18),0xa0,0x10);
    FUN_0c88eaf0(*(undefined4 *)(iRam20112308 + 0x18),0,10);
    func_0x0c596930(*(undefined4 *)(iRam20112308 + 0x18),0x201122ec,0);
    func_0x0c597290(*(undefined4 *)(iRam20112308 + 0x18),2,0,0x60);
    FUN_0c88eb44(*(undefined4 *)(iRam20112308 + 0x18),0);
    FUN_0c88eb58(*(undefined4 *)(iRam20112308 + 0x18),0);
    FUN_0c8f8cdc(0x2ccde7bc,&UNK_0c7e8ca1);
    FUN_0c7e8230();
    return iVar8;
  }
  iVar3 = FUN_0c79a110(iVar8);
  bVar1 = iVar3 == 1;
  if (iVar8 == 0x203) {
    if (iVar3 == 1) {
      uVar6 = 0x2cca4db4;
    }
    else {
      uVar6 = 0x2cca4dc4;
    }
    uVar7 = FUN_0ca41974(uVar6);
    uVar6 = 3;
    iVar3 = 0xc7e84bd;
    if (param_2 != 0) goto LAB_0c7e86da;
LAB_0c7e878e:
    iVar4 = FUN_0c5f6ed4(param_1);
    FUN_0c5f6f20(iVar4,param_2,uVar2,uVar7,param_2,param_2,uVar6);
    FUN_0c5f7a48(iVar4,bVar1);
    param_2 = iVar4;
  }
  else if (iVar8 == 0x20f) {
    iVar3 = (**(code **)(iRam200eb21c + 0xb4))(0x2cc529c0,0x2cc83168,0);
    if (iVar3 == 0) {
LAB_0c7e897a:
      uVar7 = FUN_0ca41974(0x2cca4dc4);
    }
    else {
      iVar4 = FUN_0c1ff808(iVar3,0x2cc8317c);
      if ((iVar4 == 0) || (iVar5 = FUN_0c200264(), iVar5 == 0)) {
        FUN_0c1feff0(iVar3);
        goto LAB_0c7e897a;
      }
      iVar4 = FUN_0c200248(iVar4);
      FUN_0c1feff0(iVar3);
      if (iVar4 == 0) goto LAB_0c7e897a;
      uVar7 = FUN_0ca41974(0x2cca4db4);
    }
    iVar3 = 0xc7e8385;
    uVar6 = 3;
joined_r0x0c7e8b64:
    if (param_2 == 0) goto LAB_0c7e878e;
LAB_0c7e86da:
    FUN_0c5f7534(param_2,0,uVar2,uVar7,0,bVar1);
    iVar4 = FUN_0c5f7a38(param_2);
    if (iVar4 == 0) {
      iVar4 = func_0x0c5964a8(param_2,0xc7e8479);
      if ((((iVar4 == 0) && (iVar4 = func_0x0c5964a8(param_2,0xc7e840d), iVar4 == 0)) &&
          (iVar4 = func_0x0c5964a8(param_2,0xc7e8385), iVar4 == 0)) &&
         (iVar4 = func_0x0c5964a8(param_2,0xc7e84bd), iVar4 == 0)) {
        func_0x0c5964a8(param_2,0xc7e8341);
      }
    }
    else {
      iVar5 = func_0x0c5964a8(iVar4,0xc7e8479);
      if (((iVar5 == 0) && (iVar5 = func_0x0c5964a8(iVar4,0xc7e840d), iVar5 == 0)) &&
         ((iVar5 = func_0x0c5964a8(iVar4,0xc7e8385), iVar5 == 0 &&
          (iVar5 = func_0x0c5964a8(iVar4,0xc7e84bd), iVar5 == 0)))) {
        func_0x0c5964a8(iVar4,0xc7e8341);
      }
    }
    if ((iVar8 == 0x210) && (uVar2 = func_0x0c596478(param_2), 2 < uVar2)) {
      uVar6 = func_0x0c597210(param_2,0xffffffff);
      uStack_30 = uStack_30 & 0xffffff00;
      (**(code **)(*(int *)(iRam20112308 + 4) + 0xbc))(*(int *)(iRam20112308 + 4),&uStack_30);
      if ((uStack_30 & 0xff) == 0) {
        func_0x0c596cf0(uVar6,1);
      }
      else {
        func_0x0c5964b8();
      }
    }
  }
  else {
    if (iVar8 == 0x200) {
      uVar6 = 1;
      uVar7 = 0;
      iVar3 = 0xc7e840d;
      goto joined_r0x0c7e8b64;
    }
    if (0x10 < iVar8 - 0x200U) {
      if (param_2 == 0) {
        param_2 = FUN_0c5f6ed4(param_1);
        FUN_0c5f6f20(param_2,0,uVar2,0,0,0,3);
        FUN_0c5f7a48(param_2,bVar1);
        FUN_0c5f7ad4(param_2,1);
        FUN_0c7ee564(param_2,3);
        *(undefined4 *)(param_2 + 0x18) = *(undefined4 *)(iRam20112308 + 8);
        goto LAB_0c7e8764;
      }
      uVar7 = 0;
      iVar3 = 0;
      goto LAB_0c7e86da;
    }
    iVar3 = *(int *)((iVar8 - 0x200U) * 4 + 0x2cde7a04);
    if (param_2 != 0) {
      uVar7 = 0;
      goto LAB_0c7e86da;
    }
    param_2 = FUN_0c5f6ed4(param_1);
    FUN_0c5f6f20(param_2,0,uVar2,0,0,0,3);
    FUN_0c5f7a48(param_2,bVar1);
    if (iVar8 == 0x210) {
      uStack_30 = uStack_30 & 0xffffff00;
      (**(code **)(*(int *)(iRam20112308 + 4) + 0xbc))(*(int *)(iRam20112308 + 4),&uStack_30);
      if ((uStack_30 & 0xff) != 0) {
        uVar6 = func_0x0c595bb0(param_2);
        func_0x0c597388();
        func_0x0c596248(uVar6,0x14);
        func_0x0c597238(uVar6,0x7fff,0);
        func_0x0c5964d0(uVar6,0xe52c20,0);
        func_0x0c596f60(uVar6,0xff,0);
        func_0x0c597290(uVar6,8,0xffffffe8,0);
      }
    }
  }
  FUN_0c5f7ad4(param_2,1);
  FUN_0c7ee564(param_2,3);
  *(undefined4 *)(param_2 + 0x18) = *(undefined4 *)(iRam20112308 + 8);
  if (iVar3 != 0) {
    iVar4 = FUN_0c5f7a38(param_2);
    if (iVar4 == 0) {
      func_0x0c595e50(param_2,iVar3,7,iVar8);
    }
    else {
      func_0x0c596cf0(iVar4,0x4000);
      func_0x0c5964b8(iVar4,2);
      func_0x0c595e50(iVar4,iVar3,7,iVar8);
    }
  }
LAB_0c7e8764:
  FUN_0c7ee514(param_2);
  return param_2;
}


