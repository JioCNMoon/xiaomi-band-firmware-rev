// app_tbspk_mode_init @ 0xc856085  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int app_tbspk_mode_init(int param_1,int param_2)

{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  uint uVar5;
  int iVar6;
  undefined4 uStack_1c;
  
  if (param_1 == 0) {
    return 0;
  }
  iVar2 = func_0x0c595bb0();
  func_0x0c596f60(iVar2,0);
  func_0x0c597288(iVar2,0);
  func_0x0c5975b8(iVar2,0x150,0);
  func_0x0c5975c0(iVar2,0);
  func_0x0c595bc8(iVar2,0);
  func_0x0c596568(iVar2,0);
  piVar1 = _DAT_0c856214;
  func_0x0c595d88(iVar2,0);
  iVar6 = *piVar1;
  if ((iVar6 == 0) || (iVar6 = *(int *)(iVar6 + 0xc), iVar6 == 0)) {
    if (param_2 == 0) goto LAB_0c856156;
    if (param_2 == 1) goto LAB_0c85616a;
  }
  else {
    if (param_2 == 0) {
LAB_0c856156:
      func_0x0c596670(iVar2,0);
      return iVar2;
    }
    uVar5 = *(uint *)(iVar6 + 0x80) & 0xff;
    if (uVar5 + 1 == param_2) {
      if (0x13 < uVar5) {
        func_0x0c596670(iVar2,0x39);
        uVar3 = func_0x0c597170(iVar2);
        func_0x0c596248(uVar3,0x13a,0x25);
        func_0x0c597290(uVar3,2,0,0xc);
        func_0x0c596ca0(uVar3,3);
        uVar4 = func_0x0ca41974(_DAT_0c856220);
        func_0x0c595c20(uVar3,uVar4);
        func_0x0c909364(uVar3,_DAT_0c856224,0xff,0);
        uStack_1c = CONCAT13(uStack_1c._3_1_,0x990000);
        uStack_1c = CONCAT22(uStack_1c._2_2_,0x9999);
        func_0x0c5966a0(uVar3,uStack_1c,0);
        func_0x0c595b38(uVar3,2,0);
        return iVar2;
      }
LAB_0c85616a:
      func_0x0c8559cc(iVar2);
      iVar6 = *piVar1;
      if (((iVar6 == 0) || (iVar6 = *(int *)(iVar6 + 0xc), iVar6 == 0)) ||
         (*(byte *)(iVar6 + 0x80) < 3)) {
        func_0x0c597290(*_DAT_0c85621c,5,0,0xfffffffc);
        return iVar2;
      }
      func_0x0c597290(*_DAT_0c85621c,2,0,0x18);
      return iVar2;
    }
    if (((iVar2 != 0) && (uVar5 = param_2 - 1U & 0xff, (int)uVar5 < (int)*(uint *)(iVar6 + 0x80)))
       && (iVar6 = *(int *)(iVar6 + uVar5 * 4), iVar6 != 0)) {
      uVar3 = func_0x0c855dc8(iVar2,iVar6);
      func_0x0c596cf0(uVar3,2);
      func_0x0c5964b8(uVar3,0x10);
      func_0x0c5964b8(uVar3,4);
      func_0x0c595e50(uVar3,_DAT_0c856218,7,iVar6);
      func_0x0c90cda8(uVar3);
      func_0x0c597290(uVar3,9,0);
    }
  }
  func_0x0c596670(iVar2,0x9e);
  return iVar2;
}


