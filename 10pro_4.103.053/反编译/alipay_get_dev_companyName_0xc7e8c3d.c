// alipay_get_dev_companyName @ 0xc7e8c3d  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int alipay_get_dev_companyName(int param_1,int param_2,uint param_3)

{
  bool bVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  int iVar8;
  int *piVar9;
  undefined4 uStack_38;
  uint uStack_30;
  uint uStack_2c;
  
  if ((param_1 == 0) || (param_2 == 0)) {
    iVar8 = func_0x0ca4ef40(3,0,_DAT_0c7e8c68,_DAT_0c7e8c64);
    return iVar8;
  }
  if (4 < param_3) {
    return param_2;
  }
  iVar8 = *(int *)(_DAT_0c7e8994 + param_3 * 4);
  uVar2 = func_0x0c7ee194(iVar8);
  if (uVar2 == 0) {
    uStack_30 = uVar2;
    (**(code **)(*(int *)(*_DAT_0c7e89b4 + 4) + 0xd8))
              (*(int *)(*_DAT_0c7e89b4 + 4),iVar8,&uStack_30);
    uVar2 = func_0x0c7a0e3c(uStack_30,iVar8,9);
    uStack_2c = uVar2;
    if (uVar2 == 0) {
      return param_2;
    }
  }
  if (iVar8 == 0x211) {
    if (param_2 != 0) {
      return param_2;
    }
    iVar8 = func_0x0c5f6ed4(param_1);
    func_0x0c596670(iVar8,0xa8);
    func_0x0c596078(iVar8,0);
    func_0x0c5964b8(iVar8,0x10);
    uVar6 = _DAT_0c7e8c2c;
    if (*_DAT_0c7e89a8 == '\0') {
      *_DAT_0c7e89a8 = '\x01';
      func_0x0c5960a0(uVar6);
      func_0x0c597358(_DAT_0c7e8c2c,100);
      uStack_30 = CONCAT13(uStack_30._3_1_,0x404040);
      func_0x0c596de0(_DAT_0c7e8c2c,uStack_30);
      func_0x0c597088(_DAT_0c7e8c2c,0xff);
      func_0x0c597218(_DAT_0c7e8c2c,0);
      func_0x0c5960a0(_DAT_0c7e8c30);
      func_0x0c596de0(_DAT_0c7e8c30,0x404040);
    }
    uVar6 = func_0x0c597170(iVar8);
    uVar7 = func_0x0c909348(_DAT_0c7e89ac);
    func_0x0c595d58(uVar6,uVar7,0);
    uStack_38 = CONCAT13(uStack_38._3_1_,0x990000);
    uStack_38 = CONCAT22(uStack_38._2_2_,0x9999);
    func_0x0c5966a0(uVar6,uStack_38,0);
    uVar7 = func_0x0ca41974(_DAT_0c7e89b0);
    func_0x0c595c20(uVar6,uVar7);
    piVar9 = _DAT_0c7e89b4;
    func_0x0c597290(uVar6,2,0,0x10);
    iVar4 = *piVar9;
    uVar6 = func_0x0c8753e0(iVar8);
    iVar3 = *piVar9;
    *(undefined4 *)(iVar4 + 0x10) = uVar6;
    func_0x0c596248(*(undefined4 *)(iVar3 + 0x10),0x60);
    func_0x0c596930(*(undefined4 *)(*piVar9 + 0x10),_DAT_0c7e89b8,0);
    func_0x0c5964b8(*(undefined4 *)(*piVar9 + 0x10),0x10);
    func_0x0c597290(*(undefined4 *)(*piVar9 + 0x10),2,0xffffff78,0x38);
    func_0x0c595e50(*(undefined4 *)(*piVar9 + 0x10),_DAT_0c7e89bc,7,0);
    iVar4 = *piVar9;
    uVar6 = func_0x0c8753e0(iVar8);
    iVar3 = *piVar9;
    *(undefined4 *)(iVar4 + 0x14) = uVar6;
    func_0x0c596248(*(undefined4 *)(iVar3 + 0x14),0x60);
    func_0x0c596930(*(undefined4 *)(*piVar9 + 0x14),_DAT_0c7e89b8,0);
    func_0x0c5964b8(*(undefined4 *)(*piVar9 + 0x14),0x10);
    func_0x0c597290(*(undefined4 *)(*piVar9 + 0x14),2,0x88,0x38);
    func_0x0c595e50(*(undefined4 *)(*piVar9 + 0x14),_DAT_0c7e89c0,7,0);
    iVar4 = *piVar9;
    uVar6 = func_0x0c88ead4(iVar8);
    iVar3 = *piVar9;
    *(undefined4 *)(iVar4 + 0x18) = uVar6;
    func_0x0c596248(*(undefined4 *)(iVar3 + 0x18),0xa0,0x10);
    func_0x0c88eaf0(*(undefined4 *)(*piVar9 + 0x18),0,10);
    func_0x0c596930(*(undefined4 *)(*piVar9 + 0x18),_DAT_0c7e89c4,0);
    func_0x0c597290(*(undefined4 *)(*piVar9 + 0x18),2,0,0x60);
    func_0x0c88eb44(*(undefined4 *)(*piVar9 + 0x18),0);
    func_0x0c88eb58(*(undefined4 *)(*piVar9 + 0x18),0);
    func_0x0c8f8cdc(_DAT_0c7e89cc,_DAT_0c7e89c8);
    func_0x0c7e8230();
    return iVar8;
  }
  iVar3 = func_0x0c79a110(iVar8);
  bVar1 = iVar3 == 1;
  if (iVar8 == 0x203) {
    if (iVar3 == 1) {
      uVar6 = _DAT_0c7e89a0;
    }
    else {
      uVar6 = _DAT_0c7e89a4;
    }
    uVar7 = func_0x0ca41974(uVar6);
    uVar6 = 3;
    iVar3 = _DAT_0c7e89e0;
    if (param_2 != 0) goto LAB_0c7e86da;
LAB_0c7e878e:
    iVar4 = func_0x0c5f6ed4(param_1);
    func_0x0c5f6f20(iVar4,param_2,uVar2,uVar7,param_2,param_2,uVar6);
    func_0x0c5f7a48(iVar4,bVar1);
    piVar9 = _DAT_0c7e89b4;
  }
  else if (iVar8 == 0x20f) {
    iVar3 = (**(code **)(*(int *)(_DAT_0c7e89d0 + 0x1c) + 0xb4))(_DAT_0c7e89d8,_DAT_0c7e89d4,0);
    if (iVar3 == 0) {
LAB_0c7e897a:
      uVar7 = func_0x0ca41974(_DAT_0c7e89a4);
      iVar3 = _DAT_0c7e89e4;
    }
    else {
      iVar4 = func_0x0c1ff808(iVar3,_DAT_0c7e89dc);
      if ((iVar4 == 0) || (iVar5 = func_0x0c200264(), iVar5 == 0)) {
        func_0x0c1feff0(iVar3);
        goto LAB_0c7e897a;
      }
      iVar4 = func_0x0c200248(iVar4);
      func_0x0c1feff0(iVar3);
      if (iVar4 == 0) goto LAB_0c7e897a;
      uVar7 = func_0x0ca41974(_DAT_0c7e8c34);
      iVar3 = _DAT_0c7e8c1c;
    }
    uVar6 = 3;
joined_r0x0c7e8b64:
    if (param_2 == 0) goto LAB_0c7e878e;
LAB_0c7e86da:
    func_0x0c5f7534(param_2,0,uVar2,uVar7,0,bVar1);
    iVar4 = func_0x0c5f7a38(param_2);
    if (iVar4 == 0) {
      iVar4 = func_0x0c5964a8(param_2,_DAT_0c7e8c14);
      if ((((iVar4 == 0) && (iVar4 = func_0x0c5964a8(param_2,_DAT_0c7e8c18), iVar4 == 0)) &&
          (iVar4 = func_0x0c5964a8(param_2,_DAT_0c7e8c1c), iVar4 == 0)) &&
         (iVar4 = func_0x0c5964a8(param_2,_DAT_0c7e8c20), iVar4 == 0)) {
        func_0x0c5964a8(param_2,_DAT_0c7e8c24);
      }
    }
    else {
      iVar5 = func_0x0c5964a8(iVar4,_DAT_0c7e8998);
      if (((iVar5 == 0) && (iVar5 = func_0x0c5964a8(iVar4,_DAT_0c7e899c), iVar5 == 0)) &&
         ((iVar5 = func_0x0c5964a8(iVar4,_DAT_0c7e8c1c), iVar5 == 0 &&
          (iVar5 = func_0x0c5964a8(iVar4,_DAT_0c7e8c20), iVar5 == 0)))) {
        func_0x0c5964a8(iVar4,_DAT_0c7e8c24);
      }
    }
    if ((iVar8 == 0x210) && (uVar2 = func_0x0c596478(param_2), 2 < uVar2)) {
      uVar6 = func_0x0c597210(param_2,0xffffffff);
      piVar9 = _DAT_0c7e8c28;
      uStack_30 = uStack_30 & 0xffffff00;
      (**(code **)(*(int *)(*_DAT_0c7e8c28 + 4) + 0xbc))(*(int *)(*_DAT_0c7e8c28 + 4),&uStack_30);
      if ((uStack_30 & 0xff) == 0) {
        func_0x0c596cf0(uVar6,1);
      }
      else {
        func_0x0c5964b8();
      }
    }
    else {
      piVar9 = _DAT_0c7e89b4;
    }
    iVar4 = param_2;
  }
  else {
    if (iVar8 == 0x200) {
      uVar6 = 1;
      uVar7 = 0;
      iVar3 = _DAT_0c7e8c18;
      goto joined_r0x0c7e8b64;
    }
    if (0x10 < iVar8 - 0x200U) {
      if (param_2 == 0) {
        iVar4 = func_0x0c5f6ed4(param_1);
        func_0x0c5f6f20(iVar4,0,uVar2,0,0,0,3);
        func_0x0c5f7a48(iVar4,bVar1);
        func_0x0c5f7ad4(iVar4,1);
        func_0x0c7ee564(iVar4,3);
        *(undefined4 *)(iVar4 + 0x18) = *(undefined4 *)(*_DAT_0c7e8c28 + 8);
        goto LAB_0c7e8764;
      }
      uVar7 = 0;
      iVar3 = 0;
      goto LAB_0c7e86da;
    }
    iVar3 = *(int *)(_DAT_0c7e8c38 + (iVar8 - 0x200U) * 4);
    if (param_2 != 0) {
      uVar7 = 0;
      goto LAB_0c7e86da;
    }
    iVar4 = func_0x0c5f6ed4(param_1);
    func_0x0c5f6f20(iVar4,0,uVar2,0,0,0,3);
    func_0x0c5f7a48(iVar4,bVar1);
    piVar9 = _DAT_0c7e8c28;
    if (iVar8 == 0x210) {
      uStack_30 = uStack_30 & 0xffffff00;
      (**(code **)(*(int *)(*_DAT_0c7e8c28 + 4) + 0xbc))(*(int *)(*_DAT_0c7e8c28 + 4),&uStack_30);
      if ((uStack_30 & 0xff) != 0) {
        uVar6 = func_0x0c595bb0(iVar4);
        func_0x0c597388();
        func_0x0c596248(uVar6,0x14);
        func_0x0c597238(uVar6,0x7fff,0);
        func_0x0c5964d0(uVar6,0xe52c20,0);
        func_0x0c596f60(uVar6,0xff,0);
        func_0x0c597290(uVar6,8,0xffffffe8,0);
      }
    }
  }
  func_0x0c5f7ad4(iVar4,1);
  func_0x0c7ee564(iVar4,3);
  *(undefined4 *)(iVar4 + 0x18) = *(undefined4 *)(*piVar9 + 8);
  if (iVar3 != 0) {
    iVar5 = func_0x0c5f7a38(iVar4);
    if (iVar5 == 0) {
      func_0x0c595e50(iVar4,iVar3,7,iVar8);
    }
    else {
      func_0x0c596cf0(iVar5,0x4000);
      func_0x0c5964b8(iVar5,2);
      func_0x0c595e50(iVar5,iVar3,7,iVar8);
    }
  }
LAB_0c7e8764:
  func_0x0c7ee514(iVar4);
  return iVar4;
}


