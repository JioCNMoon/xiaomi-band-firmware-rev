// miwear_sar_send @ 0xc745149  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 miwear_sar_send(undefined4 param_1,int param_2)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  undefined4 uStack_24;
  
  iVar2 = _DAT_0c7452e4;
  if ((param_2 < 0) || (*_DAT_0c7452d4 <= param_2)) {
    return 0;
  }
  iVar5 = _DAT_0c7452e4 + param_2 * 0x18;
  iVar6 = param_2 * 0x18;
  if (*(char *)(iVar5 + 0x14) != '\0') {
    uVar3 = func_0x0c597170();
    func_0x0c909364(uVar3,_DAT_0c7452dc,0xff,0);
    func_0x0c596ca0(uVar3,0);
    func_0x0c596248(uVar3,0x130,_DAT_0c7452e0);
    uStack_24 = CONCAT13(uStack_24._3_1_,0x990000);
    uStack_24 = CONCAT22(uStack_24._2_2_,0x9999);
    func_0x0c5966a0(uVar3,uStack_24,0);
    func_0x0c595c20(uVar3,*(undefined4 *)(iVar2 + iVar6));
    func_0x0c5964b8(uVar3,2);
    func_0x0c5964b8(uVar3,0x10);
    func_0x0c5962e0(uVar3,8,0);
    func_0x0c5974f0(uVar3);
    uVar4 = func_0x0c596fa0(uVar3);
    func_0x0c596670(uVar3,uVar4);
    return uVar3;
  }
  if (*(int *)(iVar5 + 8) == 1) {
    uVar3 = func_0x0c5f6ed4();
    func_0x0c5f6f20(uVar3,0,*(undefined4 *)(iVar2 + iVar6),*(undefined4 *)(iVar5 + 4),0,
                    *(undefined1 *)(iVar5 + 0xc),*(undefined1 *)(iVar5 + 8));
    uVar4 = func_0x0c5f7a38(uVar3);
    func_0x0c595e50(uVar4,_DAT_0c7452d8,7,param_2);
    func_0x0c5964b8(uVar4,4);
    func_0x0c5974f0(uVar3);
    uVar4 = func_0x0c596fa0(uVar3);
    func_0x0c596670(uVar3,uVar4);
    if (param_2 == 0) {
      return uVar3;
    }
    cVar1 = *(char *)(iVar2 + (param_2 + -1) * 0x18 + 0x14);
  }
  else {
    uVar3 = func_0x0c5f6ed4();
    func_0x0c5f6f20(uVar3,0,*(undefined4 *)(iVar2 + iVar6),*(undefined4 *)(iVar5 + 4),0,
                    *(undefined1 *)(iVar5 + 0xc),0);
    func_0x0c595e50(uVar3,_DAT_0c7452d8,7,param_2);
    func_0x0c5964b8(uVar3,4);
    func_0x0c5974f0(uVar3);
    uVar4 = func_0x0c596fa0(uVar3);
    func_0x0c596670(uVar3,uVar4);
    if (param_2 == 0) {
      return uVar3;
    }
    cVar1 = *(char *)(iVar2 + (param_2 + -1) * 0x18 + 0x14);
  }
  if (cVar1 != '\0') {
    func_0x0c5962e0(uVar3,0x10,0);
  }
  return uVar3;
}


