// miwear_bind_key @ 0xc802a95  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void miwear_bind_key(void)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 auStack_44 [3];
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_24;
  
  piVar1 = _DAT_0c802cf8;
  if (*_DAT_0c802cf8 == 0) {
    uVar6 = _DAT_0c802d10;
    goto LAB_0c802ba6;
  }
  func_0x0c595ea0(*(undefined4 *)(*_DAT_0c802cf8 + 0x2c));
  iVar5 = _DAT_0c802d40;
  if (*(byte *)(*piVar1 + 0xe2) < 6) {
    return;
  }
  func_0x0c80085c();
  iVar2 = (**(code **)(*(int *)(iVar5 + 0x1c) + 0xb4))(_DAT_0c802d00,_DAT_0c802cfc,0);
  if (iVar2 == 0) {
LAB_0c802af0:
    iVar5 = *(int *)(*piVar1 + 0xb8);
    iVar5 = (**(code **)(iVar5 + 0x4c))(iVar5,_DAT_0c802d08,*piVar1 + 0xbc);
    if (iVar5 != 0) {
      iVar5 = *piVar1;
      *(undefined1 *)(iVar5 + 0xfa) = 1;
      goto LAB_0c802b88;
    }
    (**(code **)(*(int *)(*piVar1 + 0xb8) + 0x30))(*(int *)(*piVar1 + 0xb8),4);
    func_0x0c5964b8(*(undefined4 *)(*piVar1 + 0xc),1);
    func_0x0c596cf0(*(undefined4 *)(*piVar1 + 8),1);
    uVar7 = *_DAT_0c802d0c;
    iVar5 = *piVar1;
    *(undefined4 *)(iVar5 + 0x28) = uVar7;
    uVar8 = *(undefined4 *)(iVar5 + 0xc);
    uVar6 = func_0x0ca41974(uVar7);
    func_0x0c595c20(uVar8,uVar6);
    auStack_44[0] = CONCAT13(auStack_44[0]._3_1_,0xaaaaaa);
    iVar5 = func_0x0c597140(uVar7,uVar7);
    if (iVar5 == 0) {
      auStack_44[0] = CONCAT13(auStack_44[0]._3_1_,0xf22424);
    }
    func_0x0c5966a0(*(undefined4 *)(*piVar1 + 0xc),auStack_44[0],0);
    func_0x0c596ca0(*(undefined4 *)(*piVar1 + 0xc),3);
    iVar5 = (**(code **)(*(int *)(*piVar1 + 0xb8) + 0x50))();
    if (0 < iVar5) {
      func_0x0c8019e0();
    }
  }
  else {
    iVar3 = func_0x0c1ff808(iVar2,_DAT_0c802d04);
    if (((iVar3 == 0) || (iVar4 = func_0x0c200264(), iVar4 == 0)) ||
       (iVar3 = func_0x0c200248(iVar3), iVar3 == 0)) {
      func_0x0c1feff0(iVar2);
      goto LAB_0c802af0;
    }
    func_0x0c1feff0(iVar2);
    iVar2 = *piVar1;
    if (iVar2 == 0) {
      uVar6 = _DAT_0c802d3c;
      goto LAB_0c802ba6;
    }
    iVar2 = (**(code **)(*(int *)(iVar2 + 0xb8) + 0x4c))
                      (*(int *)(iVar2 + 0xb8),_DAT_0c802d1c,iVar2 + 0xbc);
    if (iVar2 == 0) {
      uVar6 = func_0x0c20010c();
      func_0x0c1ffa50(uVar6,_DAT_0c802d30,1);
      (**(code **)(*(int *)(iVar5 + 0x1c) + 0xb0))(_DAT_0c802d00,_DAT_0c802d34,uVar6);
      func_0x0c1feff0(uVar6);
      iVar5 = (**(code **)(*(int *)(*piVar1 + 0xb8) + 0x50))();
      if (iVar5 < 1) {
        (**(code **)(*(int *)(*piVar1 + 0xb8) + 0x30))(*(int *)(*piVar1 + 0xb8),0xf);
      }
      func_0x0c5964b8(*(undefined4 *)(*piVar1 + 0xc),1);
      func_0x0c596cf0(*(undefined4 *)(*piVar1 + 8),1);
      uVar7 = *_DAT_0c802d0c;
      iVar5 = *piVar1;
      *(undefined4 *)(iVar5 + 0x28) = uVar7;
      uVar8 = *(undefined4 *)(iVar5 + 0xc);
      uVar6 = func_0x0ca41974(uVar7);
      func_0x0c595c20(uVar8,uVar6);
      auStack_44[0] = CONCAT13(auStack_44[0]._3_1_,0xaaaaaa);
      iVar5 = func_0x0c597140(uVar7,uVar7);
      if (iVar5 == 0) {
        auStack_44[0] = CONCAT13(auStack_44[0]._3_1_,0xf22424);
      }
      func_0x0c5966a0(*(undefined4 *)(*piVar1 + 0xc),auStack_44[0],0);
      func_0x0c596ca0(*(undefined4 *)(*piVar1 + 0xc),3);
      iVar5 = (**(code **)(*(int *)(*piVar1 + 0xb8) + 0x50))();
      if (0 < iVar5) {
        func_0x0c8019e0();
        (**(code **)(*(int *)(*piVar1 + 0xb8) + 0x30))(*(int *)(*piVar1 + 0xb8),4);
      }
    }
    else {
      func_0x0c596e18(auStack_44,0,0x2c);
      uStack_38 = 1;
      uStack_34 = _DAT_0c802d20;
      uStack_30 = _DAT_0c802d24;
      uStack_24 = _DAT_0c802d28;
      (**(code **)(_DAT_0c802d2c + 4))(auStack_44);
      func_0x0c8aba64();
      uVar6 = func_0x0c20010c();
      func_0x0c1ffa50(uVar6,_DAT_0c802d30,0);
      (**(code **)(*(int *)(iVar5 + 0x1c) + 0xb0))(_DAT_0c802d00,_DAT_0c802d34,uVar6);
      func_0x0c1feff0(uVar6);
    }
  }
  iVar5 = *piVar1;
  if (iVar5 == 0) {
    uVar6 = _DAT_0c802d38;
LAB_0c802ba6:
    func_0x0ca4ef40(3,0,_DAT_0c802d18,_DAT_0c802d14,uVar6);
    return;
  }
LAB_0c802b88:
  *(undefined1 *)(iVar5 + 0xbc) = 0;
  *(undefined1 *)(iVar5 + 0xe2) = 0;
  return;
}


