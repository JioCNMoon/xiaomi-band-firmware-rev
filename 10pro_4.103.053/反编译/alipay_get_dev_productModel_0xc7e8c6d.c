// alipay_get_dev_productModel @ 0xc7e8c6d  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c7e86d6) */
/* WARNING: Removing unreachable block (ram,0x0c7e8b78) */
/* WARNING: Removing unreachable block (ram,0x0c7e86da) */
/* WARNING: Removing unreachable block (ram,0x0c7e89e8) */
/* WARNING: Removing unreachable block (ram,0x0c7e89f6) */
/* WARNING: Removing unreachable block (ram,0x0c7e8a04) */
/* WARNING: Removing unreachable block (ram,0x0c7e8a12) */
/* WARNING: Removing unreachable block (ram,0x0c7e8a20) */
/* WARNING: Removing unreachable block (ram,0x0c7e86f8) */
/* WARNING: Removing unreachable block (ram,0x0c7e8700) */
/* WARNING: Removing unreachable block (ram,0x0c7e8a2a) */
/* WARNING: Removing unreachable block (ram,0x0c7e8a38) */
/* WARNING: Removing unreachable block (ram,0x0c7e8a46) */
/* WARNING: Removing unreachable block (ram,0x0c7e870e) */
/* WARNING: Removing unreachable block (ram,0x0c7e8a70) */
/* WARNING: Removing unreachable block (ram,0x0c7e8716) */
/* WARNING: Removing unreachable block (ram,0x0c7e8a7c) */
/* WARNING: Removing unreachable block (ram,0x0c7e8b6a) */
/* WARNING: Removing unreachable block (ram,0x0c7e8aaa) */
/* WARNING: Removing unreachable block (ram,0x0c7e871a) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int alipay_get_dev_productModel(int param_1,uint param_2)

{
  bool bVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  int iVar7;
  int *piVar8;
  undefined4 uVar9;
  undefined4 uStack_38;
  uint uStack_30;
  uint uStack_2c;
  
  if (param_1 == 0) {
    func_0x0ca4ef40(3,0,_DAT_0c7e8c9c,_DAT_0c7e8c98);
    return 0;
  }
  if (4 < param_2) {
    return 0;
  }
  iVar7 = *(int *)(_DAT_0c7e8994 + param_2 * 4);
  uVar2 = func_0x0c7ee194(iVar7);
  if (uVar2 == 0) {
    uStack_30 = uVar2;
    (**(code **)(*(int *)(*_DAT_0c7e89b4 + 4) + 0xd8))
              (*(int *)(*_DAT_0c7e89b4 + 4),iVar7,&uStack_30);
    uVar2 = func_0x0c7a0e3c(uStack_30,iVar7,9);
    uStack_2c = uVar2;
    if (uVar2 == 0) {
      return 0;
    }
  }
  if (iVar7 == 0x211) {
    iVar7 = func_0x0c5f6ed4(param_1);
    func_0x0c596670(iVar7,0xa8);
    func_0x0c596078(iVar7,0);
    func_0x0c5964b8(iVar7,0x10);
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
    uVar6 = func_0x0c597170(iVar7);
    uVar9 = func_0x0c909348(_DAT_0c7e89ac);
    func_0x0c595d58(uVar6,uVar9,0);
    uStack_38 = CONCAT13(uStack_38._3_1_,0x990000);
    uStack_38 = CONCAT22(uStack_38._2_2_,0x9999);
    func_0x0c5966a0(uVar6,uStack_38,0);
    uVar9 = func_0x0ca41974(_DAT_0c7e89b0);
    func_0x0c595c20(uVar6,uVar9);
    piVar8 = _DAT_0c7e89b4;
    func_0x0c597290(uVar6,2,0,0x10);
    iVar5 = *piVar8;
    uVar6 = func_0x0c8753e0(iVar7);
    iVar3 = *piVar8;
    *(undefined4 *)(iVar5 + 0x10) = uVar6;
    func_0x0c596248(*(undefined4 *)(iVar3 + 0x10),0x60);
    func_0x0c596930(*(undefined4 *)(*piVar8 + 0x10),_DAT_0c7e89b8,0);
    func_0x0c5964b8(*(undefined4 *)(*piVar8 + 0x10),0x10);
    func_0x0c597290(*(undefined4 *)(*piVar8 + 0x10),2,0xffffff78,0x38);
    func_0x0c595e50(*(undefined4 *)(*piVar8 + 0x10),_DAT_0c7e89bc,7,0);
    iVar5 = *piVar8;
    uVar6 = func_0x0c8753e0(iVar7);
    iVar3 = *piVar8;
    *(undefined4 *)(iVar5 + 0x14) = uVar6;
    func_0x0c596248(*(undefined4 *)(iVar3 + 0x14),0x60);
    func_0x0c596930(*(undefined4 *)(*piVar8 + 0x14),_DAT_0c7e89b8,0);
    func_0x0c5964b8(*(undefined4 *)(*piVar8 + 0x14),0x10);
    func_0x0c597290(*(undefined4 *)(*piVar8 + 0x14),2,0x88,0x38);
    func_0x0c595e50(*(undefined4 *)(*piVar8 + 0x14),_DAT_0c7e89c0,7,0);
    iVar5 = *piVar8;
    uVar6 = func_0x0c88ead4(iVar7);
    iVar3 = *piVar8;
    *(undefined4 *)(iVar5 + 0x18) = uVar6;
    func_0x0c596248(*(undefined4 *)(iVar3 + 0x18),0xa0,0x10);
    func_0x0c88eaf0(*(undefined4 *)(*piVar8 + 0x18),0,10);
    func_0x0c596930(*(undefined4 *)(*piVar8 + 0x18),_DAT_0c7e89c4,0);
    func_0x0c597290(*(undefined4 *)(*piVar8 + 0x18),2,0,0x60);
    func_0x0c88eb44(*(undefined4 *)(*piVar8 + 0x18),0);
    func_0x0c88eb58(*(undefined4 *)(*piVar8 + 0x18),0);
    func_0x0c8f8cdc(_DAT_0c7e89cc,_DAT_0c7e89c8);
    func_0x0c7e8230();
    return iVar7;
  }
  iVar3 = func_0x0c79a110(iVar7);
  bVar1 = iVar3 == 1;
  if (iVar7 == 0x203) {
    if (iVar3 == 1) {
      uVar6 = _DAT_0c7e89a0;
    }
    else {
      uVar6 = _DAT_0c7e89a4;
    }
    uVar6 = func_0x0ca41974(uVar6);
    uVar9 = 3;
    iVar3 = _DAT_0c7e89e0;
LAB_0c7e878e:
    iVar5 = func_0x0c5f6ed4(param_1);
    func_0x0c5f6f20(iVar5,0,uVar2,uVar6,0,0,uVar9);
    func_0x0c5f7a48(iVar5,bVar1);
    piVar8 = _DAT_0c7e89b4;
  }
  else {
    if (iVar7 == 0x20f) {
      iVar3 = (**(code **)(*(int *)(_DAT_0c7e89d0 + 0x1c) + 0xb4))(_DAT_0c7e89d8,_DAT_0c7e89d4,0);
      if (iVar3 != 0) {
        iVar5 = func_0x0c1ff808(iVar3,_DAT_0c7e89dc);
        if ((iVar5 == 0) || (iVar4 = func_0x0c200264(), iVar4 == 0)) {
          func_0x0c1feff0(iVar3);
        }
        else {
          iVar5 = func_0x0c200248(iVar5);
          func_0x0c1feff0(iVar3);
          if (iVar5 != 0) {
            uVar6 = func_0x0ca41974(_DAT_0c7e8c34);
            uVar9 = 3;
            iVar3 = _DAT_0c7e8c1c;
            goto LAB_0c7e878e;
          }
        }
      }
      uVar6 = func_0x0ca41974(_DAT_0c7e89a4);
      uVar9 = 3;
      iVar3 = _DAT_0c7e89e4;
      goto LAB_0c7e878e;
    }
    if (iVar7 == 0x200) {
      uVar9 = 1;
      uVar6 = 0;
      iVar3 = _DAT_0c7e8c18;
      goto LAB_0c7e878e;
    }
    if (0x10 < iVar7 - 0x200U) {
      iVar5 = func_0x0c5f6ed4(param_1);
      func_0x0c5f6f20(iVar5,0,uVar2,0,0,0,3);
      func_0x0c5f7a48(iVar5,bVar1);
      func_0x0c5f7ad4(iVar5,1);
      func_0x0c7ee564(iVar5,3);
      *(undefined4 *)(iVar5 + 0x18) = *(undefined4 *)(*_DAT_0c7e8c28 + 8);
      goto LAB_0c7e8764;
    }
    iVar3 = *(int *)(_DAT_0c7e8c38 + (iVar7 - 0x200U) * 4);
    iVar5 = func_0x0c5f6ed4(param_1);
    func_0x0c5f6f20(iVar5,0,uVar2,0,0,0,3);
    func_0x0c5f7a48(iVar5,bVar1);
    piVar8 = _DAT_0c7e8c28;
    if (iVar7 == 0x210) {
      uStack_30 = uStack_30 & 0xffffff00;
      (**(code **)(*(int *)(*_DAT_0c7e8c28 + 4) + 0xbc))(*(int *)(*_DAT_0c7e8c28 + 4),&uStack_30);
      if ((uStack_30 & 0xff) != 0) {
        uVar6 = func_0x0c595bb0(iVar5);
        func_0x0c597388();
        func_0x0c596248(uVar6,0x14);
        func_0x0c597238(uVar6,0x7fff,0);
        func_0x0c5964d0(uVar6,0xe52c20,0);
        func_0x0c596f60(uVar6,0xff,0);
        func_0x0c597290(uVar6,8,0xffffffe8,0);
      }
    }
  }
  func_0x0c5f7ad4(iVar5,1);
  func_0x0c7ee564(iVar5,3);
  *(undefined4 *)(iVar5 + 0x18) = *(undefined4 *)(*piVar8 + 8);
  if (iVar3 != 0) {
    iVar4 = func_0x0c5f7a38(iVar5);
    if (iVar4 == 0) {
      func_0x0c595e50(iVar5,iVar3,7,iVar7);
    }
    else {
      func_0x0c596cf0(iVar4,0x4000);
      func_0x0c5964b8(iVar4,2);
      func_0x0c595e50(iVar4,iVar3,7,iVar7);
    }
  }
LAB_0c7e8764:
  func_0x0c7ee514(iVar5);
  return iVar5;
}


