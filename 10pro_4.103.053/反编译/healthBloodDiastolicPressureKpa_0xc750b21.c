// healthBloodDiastolicPressureKpa @ 0xc750b21  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int healthBloodDiastolicPressureKpa(undefined4 param_1,int param_2)

{
  char cVar1;
  int *piVar2;
  undefined4 *puVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  int iVar7;
  undefined4 uVar8;
  undefined4 uStack_60;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4a;
  undefined4 uStack_44;
  
  piVar2 = _DAT_0c750e9c;
  iVar7 = *_DAT_0c750e9c;
  if (iVar7 == 0) {
    func_0x0ca4ef40(3,0,_DAT_0c750e6c,_DAT_0c750e68,_DAT_0c750e64,_DAT_0c750e60,_DAT_0c750e5c);
    return 0;
  }
  if (param_2 == 0) {
    func_0x0c596e18(&uStack_54,0,0x2c);
    uStack_4a = CONCAT22(0x28,(undefined2)uStack_4a);
    uStack_50 = _DAT_0c750e74;
    uStack_44 = 0xffffffff;
    cVar1 = *(char *)(iVar7 + 8);
    if (cVar1 == '\x02') {
      uStack_4a = 0x28002c;
      uStack_54 = _DAT_0c750e8c;
    }
    else if (cVar1 == '\x03') {
      uStack_4a = 0x28001a;
      uStack_54 = _DAT_0c750e90;
    }
    else if (cVar1 == '\x04') {
      uStack_4a = _DAT_0c750e78;
      uStack_54 = _DAT_0c750e7c;
    }
    uVar5 = func_0x0c87e950(param_1);
    iVar7 = _DAT_0c750e54;
    *(undefined4 *)(_DAT_0c750e54 + 4) = uVar5;
    func_0x0c87e98c(uVar5,&uStack_54,1);
    func_0x0c596248(*(undefined4 *)(iVar7 + 4),_DAT_0c750e80);
    func_0x0c597290(*(undefined4 *)(iVar7 + 4),2,0);
    func_0x0c87ec34(*(undefined4 *)(iVar7 + 4),_DAT_0c750e84,0);
    func_0x0c87eca4(*(undefined4 *)(iVar7 + 4));
    func_0x0c5974f0(*(undefined4 *)(iVar7 + 4));
    return *(int *)(iVar7 + 4);
  }
  if (param_2 == 1) {
    iVar4 = func_0x0c595bb0();
    iVar7 = _DAT_0c750e54;
    func_0x0c597388();
    func_0x0c596248(iVar4,0x130,_DAT_0c750e80);
    func_0x0c595d88(iVar4,0x10,0);
    if (*(int *)(iVar7 + 4) != 0) {
      func_0x0c596ac8(iVar4,*(int *)(iVar7 + 4),0xe,0,8);
    }
    if (iVar4 == 0) {
      func_0x0ca4ef40(3,0,_DAT_0c750e6c,_DAT_0c750e68,_DAT_0c750e98,_DAT_0c750e60,_DAT_0c750e94);
    }
    else {
      uVar8 = func_0x0c597170(iVar4);
      uVar5 = _DAT_0c750e88;
      *(undefined4 *)(iVar7 + 0xc) = uVar8;
      func_0x0c909364(uVar8,uVar5,0xff,0);
      uStack_54 = CONCAT13(uStack_54._3_1_,0x666666);
      func_0x0c5966a0(*(undefined4 *)(iVar7 + 0xc),uStack_54,0);
      puVar3 = _DAT_0c750ea0;
      func_0x0c596248(*(undefined4 *)(iVar7 + 0xc),0x150,_DAT_0c750e80);
      func_0x0c595bc8(*(undefined4 *)(iVar7 + 0xc),0x18,0);
      uVar8 = *(undefined4 *)(iVar7 + 0xc);
      uVar5 = func_0x0ca41974(*puVar3);
      func_0x0c595c20(uVar8,uVar5);
      func_0x0c597290(*(undefined4 *)(iVar7 + 0xc),1,0x24,0x18);
      func_0x0c750a84(iVar4,*(undefined4 *)(iVar7 + 0xc));
      uVar8 = func_0x0c597170(iVar4);
      uVar5 = _DAT_0c750e88;
      *(undefined4 *)(iVar7 + 0x14) = uVar8;
      func_0x0c909364(uVar8,uVar5,0xff,0);
      func_0x0c5966a0(*(undefined4 *)(iVar7 + 0x14),0x666666,0);
      func_0x0c596248(*(undefined4 *)(iVar7 + 0x14),0x150,_DAT_0c750e80);
      func_0x0c595bc8(*(undefined4 *)(iVar7 + 0x14),0x18,0);
      uVar8 = *(undefined4 *)(iVar7 + 0x14);
      uVar5 = func_0x0ca41974(puVar3[1]);
      func_0x0c595c20(uVar8,uVar5);
      func_0x0c596ac8(*(undefined4 *)(iVar7 + 0x14),*(undefined4 *)(iVar7 + 0xc),0xd,0,8);
      func_0x0c750a84(iVar4,*(undefined4 *)(iVar7 + 0x14));
      uVar8 = func_0x0c597170(iVar4);
      uVar5 = _DAT_0c750e88;
      *(undefined4 *)(iVar7 + 0x1c) = uVar8;
      func_0x0c909364(uVar8,uVar5,0xff,0);
      func_0x0c5966a0(*(undefined4 *)(iVar7 + 0x1c),0x666666,0);
      func_0x0c596248(*(undefined4 *)(iVar7 + 0x1c),0x150,_DAT_0c750e80);
      func_0x0c595bc8(*(undefined4 *)(iVar7 + 0x1c),0x18,0);
      func_0x0c596ac8(*(undefined4 *)(iVar7 + 0x1c),*(undefined4 *)(iVar7 + 0x14),0xd,0,8);
      func_0x0c750a84(iVar4,*(undefined4 *)(iVar7 + 0x1c));
      cVar1 = *(char *)(*piVar2 + 8);
      if (cVar1 == '\x02') {
        uVar8 = *(undefined4 *)(iVar7 + 0x1c);
        uVar5 = func_0x0ca41974(puVar3[2]);
        func_0x0c595c20(uVar8,uVar5);
        uVar8 = func_0x0c597170(iVar4);
        uVar5 = _DAT_0c750f1c;
        *(undefined4 *)(iVar7 + 0x24) = uVar8;
        func_0x0c909364(uVar8,uVar5,0xff,0);
        uStack_60 = CONCAT13(uStack_60._3_1_,0x660000);
        uStack_60 = CONCAT22(uStack_60._2_2_,0x6666);
        func_0x0c5966a0(*(undefined4 *)(iVar7 + 0x24),uStack_60,0);
        func_0x0c596248(*(undefined4 *)(iVar7 + 0x24),0x150,_DAT_0c750f20);
        func_0x0c595bc8(*(undefined4 *)(iVar7 + 0x24),0x18,0);
        uVar8 = *(undefined4 *)(iVar7 + 0x24);
        uVar5 = func_0x0ca41974(puVar3[3]);
        func_0x0c595c20(uVar8,uVar5);
        func_0x0c596ac8(*(undefined4 *)(iVar7 + 0x24),*(undefined4 *)(iVar7 + 0x1c),0xd,0,8);
        func_0x0c750a84(iVar4,*(undefined4 *)(iVar7 + 0x24));
      }
      else if (cVar1 == '\x03') {
        uVar8 = *(undefined4 *)(iVar7 + 0x1c);
        uVar5 = func_0x0ca41974(puVar3[4]);
        func_0x0c595c20(uVar8,uVar5);
      }
      func_0x0c596078(iVar4,0xc);
    }
    func_0x0c5974f0(iVar4);
  }
  else {
    param_2 = param_2 + -2;
    if (7 < param_2) {
      return 0;
    }
    iVar4 = func_0x0c5f6ed4();
    func_0x0c596248(iVar4,0x148,0x70);
    uVar8 = *(undefined4 *)(_DAT_0c750e4c + param_2 * 4);
    uVar5 = func_0x0ca41974(uVar8);
    iVar7 = func_0x0c597140(uVar8,_DAT_0c750e50);
    if (iVar7 == 0) {
      uVar6 = func_0x0ca41974(_DAT_0c750e70);
    }
    else {
      uVar6 = 0;
    }
    func_0x0c5f6f20(iVar4,0,uVar5,uVar6,0,0,5);
    uVar5 = func_0x0c5f7a38(iVar4);
    if (*(int *)(_DAT_0c750e54 + 0x2c) != 0) {
      func_0x0c88e544(*(int *)(_DAT_0c750e54 + 0x2c),uVar5);
    }
    func_0x0c595e50(uVar5,_DAT_0c750e58,7,param_2);
    func_0x0c5964b8(uVar5,4);
    iVar7 = func_0x0c597140(*piVar2 + 0x24,uVar8);
    if (iVar7 != 0) {
      func_0x0c5f7a48(iVar4,0);
      return iVar4;
    }
    func_0x0c5f7a48(iVar4,1);
  }
  return iVar4;
}


