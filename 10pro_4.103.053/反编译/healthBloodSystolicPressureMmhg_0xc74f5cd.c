// healthBloodSystolicPressureMmhg @ 0xc74f5cd  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int healthBloodSystolicPressureMmhg(undefined4 param_1,int param_2)

{
  undefined1 uVar1;
  int *piVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 uVar6;
  undefined4 uStack_11c;
  undefined4 auStack_118 [63];
  undefined1 uStack_1a;
  
  piVar2 = _DAT_0c74f528;
  if (*_DAT_0c74f5ec == 0) {
    return 0;
  }
  if (*_DAT_0c74f528 == 0) {
    func_0x0ca4ef40(3,0,_DAT_0c74f584,_DAT_0c74f580,_DAT_0c74f57c,_DAT_0c74f578,_DAT_0c74f574);
    return 0;
  }
  if (param_2 < 0) {
    return 0;
  }
  if (*(char *)(*_DAT_0c74f528 + 0x41) == '\0') {
    if (2 < param_2) {
      return 0;
    }
    uVar1 = *(undefined1 *)(_DAT_0c74f530 + param_2);
  }
  else {
    if (5 < param_2) {
      return 0;
    }
    uVar1 = *(undefined1 *)(_DAT_0c74f52c + param_2);
  }
  switch(uVar1) {
  case 1:
    iVar3 = func_0x0c5f6ed4();
    uVar4 = func_0x0ca41974(uRam0c74f56c);
    func_0x0c5f6f20(iVar3,0,uVar4,0,0,0,1);
    func_0x0c5964b8(iVar3,0x10);
    iVar5 = func_0x0c5f7a38(iVar3);
    func_0x0c595e50(iVar5,uRam0c74f570,7,0);
    uVar4 = func_0x0c74f010();
    func_0x0c5f7a48(iVar3,uVar4);
    break;
  case 2:
    iVar3 = func_0x0c597170();
    func_0x0c909364(iVar3,uRam0c74f564,0xff,0);
    uStack_11c = CONCAT13(uStack_11c._3_1_,0x660000);
    uStack_11c = CONCAT22(uStack_11c._2_2_,0x6666);
    func_0x0c5966a0(iVar3,uStack_11c,0);
    func_0x0c596248(iVar3,uRam0c74f558,uRam0c74f554);
    func_0x0c5975c0(iVar3,0x10,0);
    func_0x0c595bc8(iVar3,0x10,0);
    func_0x0c595d88(iVar3,0x10,0);
    uVar4 = uRam0c74f568;
    goto code_r0x0c74f422;
  case 3:
    iVar3 = func_0x0c5f6ed4();
    func_0x0c5964b8(iVar3,0x10);
    uVar4 = func_0x0ca41974(uRam0c74f560);
    func_0x0c5f6f20(iVar3,0,uVar4,0,0,0,7);
    iVar5 = func_0x0c5f7a38(iVar3);
    func_0x0c595e50(iVar5,uRam0c74f538,7,6);
    break;
  case 4:
    iVar3 = func_0x0c597170();
    func_0x0c909364(iVar3,uRam0c74f550,0xff,0);
    auStack_118[0] = CONCAT13(auStack_118[0]._3_1_,0x660000);
    auStack_118[0] = CONCAT22(auStack_118[0]._2_2_,0x6666);
    func_0x0c5966a0(iVar3,auStack_118[0],0);
    func_0x0c596248(iVar3,uRam0c74f558,uRam0c74f554);
    func_0x0c5975c0(iVar3,0x10,0);
    func_0x0c595bc8(iVar3,0x10,0);
    uVar4 = uRam0c74f55c;
code_r0x0c74f422:
    uVar4 = func_0x0ca41974(uVar4);
    func_0x0c595c20(iVar3,uVar4);
    func_0x0c595b38(iVar3,1,0);
    goto code_r0x0c74f2b2;
  case 5:
    iVar3 = func_0x0c5f6ed4();
    func_0x0c5964b8(iVar3,0x10);
    func_0x0c596e18(auStack_118,0,0xff);
    iVar5 = *piVar2;
    if (((iVar5 != 0) && (*(int *)(iVar5 + 0x28) != 0)) && (*(int *)(iVar5 + 0x34) != 0)) {
      (**(code **)(*(int *)(iVar5 + 0x28) + 0xc))();
      iVar5 = func_0x0c595db0(**(undefined4 **)(*piVar2 + 0x34));
      if (iVar5 != 0) {
        func_0x0ca4ee20(auStack_118,iVar5,0xfe);
        uStack_1a = 0;
      }
    }
    iVar5 = func_0x0c54c948(uRam0c74f548,0);
    if (iVar5 == 0) {
      uVar4 = func_0x0ca41974(uRam0c74f54c);
      uVar6 = func_0x0ca41974(uRam0c74f544);
      func_0x0c5f6f20(iVar3,0,uVar4,uVar6,0,0,7);
    }
    else {
      uVar4 = func_0x0ca41974(uRam0c74f54c);
      uVar6 = func_0x0ca41974(auStack_118);
      func_0x0c5f6f20(iVar3,0,uVar4,uVar6,0,0,7);
    }
    iVar5 = func_0x0c5f7a38(iVar3);
    func_0x0c595e50(iVar5,uRam0c74f538,7,2);
    break;
  case 6:
    iVar3 = func_0x0c5f6ed4();
    func_0x0c5964b8(iVar3,0x10);
    func_0x0c596e18(auStack_118,0,0xff);
    iVar5 = *piVar2;
    if (((iVar5 != 0) && (*(int *)(iVar5 + 0x28) != 0)) && (*(int *)(iVar5 + 0x38) != 0)) {
      (**(code **)(*(int *)(iVar5 + 0x28) + 0xc))();
      iVar5 = func_0x0c595db0(**(undefined4 **)(*piVar2 + 0x38));
      if (iVar5 != 0) {
        func_0x0ca4ee20(auStack_118,iVar5,0xfe);
        uStack_1a = 0;
      }
    }
    iVar5 = func_0x0c54c948(uRam0c74f53c,0);
    if (iVar5 == 0) {
      uVar4 = func_0x0ca41974(uRam0c74f540);
      uVar6 = func_0x0ca41974(uRam0c74f544);
      func_0x0c5f6f20(iVar3,0,uVar4,uVar6,0,0,7);
    }
    else {
      uVar4 = func_0x0ca41974(uRam0c74f540);
      uVar6 = func_0x0ca41974(auStack_118);
      func_0x0c5f6f20(iVar3,0,uVar4,uVar6,0,0,7);
    }
    iVar5 = func_0x0c5f7a38(iVar3);
    func_0x0c595e50(iVar5,uRam0c74f538,7,3);
    break;
  case 7:
    iVar3 = func_0x0c5f6ed4();
    func_0x0c5964b8(iVar3,0x10);
    uVar4 = func_0x0ca41974(uRam0c74f534);
    func_0x0c5f6f20(iVar3,0,uVar4,0,0,0,7);
    iVar5 = func_0x0c5f7a38(iVar3);
    func_0x0c595e50(iVar5,uRam0c74f538,7,7);
    break;
  default:
    goto code_r0x0c74f240;
  }
  if (iVar5 != 0) {
    func_0x0c5964b8(iVar5,4);
  }
code_r0x0c74f2b2:
  if (iVar3 != 0) {
    func_0x0c5974f0(iVar3);
    return iVar3;
  }
code_r0x0c74f240:
  return 0;
}


