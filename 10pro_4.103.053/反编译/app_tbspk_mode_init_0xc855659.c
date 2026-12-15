// app_tbspk_mode_init @ 0xc855659  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 app_tbspk_mode_init(undefined4 param_1,int param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  int iVar6;
  undefined4 auStack_40 [9];
  
  if ((*_DAT_0c855864 == 0) || (iVar6 = *(int *)(*_DAT_0c855864 + 0xc), iVar6 == 0)) {
    if (param_2 < 0) {
LAB_0c855812:
      func_0x0ca4ef40(3,0,_DAT_0c855888,_DAT_0c855884,_DAT_0c855880);
      return 0;
    }
LAB_0c85578c:
    uVar1 = func_0x0c595bb0(param_1);
    func_0x0c597388();
    func_0x0c596248(uVar1,0x150,0x5e);
    uVar2 = func_0x0c89d658(uVar1);
    func_0x0c596248(uVar2,0x130,_DAT_0c855878);
    func_0x0c596ca0(uVar2,3);
    uVar5 = func_0x0ca41974(_DAT_0c85587c);
    func_0x0c595c20(uVar2,uVar5);
    func_0x0c595b38(uVar2,2,0);
    func_0x0c909364(uVar2,_DAT_0c855870,0xff,0);
    auStack_40[0] = CONCAT13(auStack_40[0]._3_1_,0x990000);
    auStack_40[0] = CONCAT22(auStack_40[0]._2_2_,0x9999);
    func_0x0c5966a0(uVar2,auStack_40[0],0);
    func_0x0c597290(uVar2,9,0);
    func_0x0c89d674(uVar2);
    return uVar1;
  }
  if ((int)(*(uint *)(iVar6 + 0x80) & 0xff) <= param_2) goto LAB_0c85578c;
  if (((int)*(uint *)(iVar6 + 0x80) <= param_2) ||
     (iVar6 = *(int *)(iVar6 + param_2 * 4), iVar6 == 0)) goto LAB_0c855812;
  func_0x0c596e18(auStack_40,0,0x20);
  func_0x0c855574(auStack_40,(int)((*(float *)(iVar6 + 0x2c) * 10.0 * fRam0c855868) / 10.0));
  uVar1 = func_0x0c5f6ed4(param_1);
  func_0x0c596248(uVar1,0x148,0x70);
  func_0x0c597238(uVar1,0x20,0);
  func_0x0c596f00(uVar1,2,0);
  func_0x0c5f7ab4(uVar1,1);
  func_0x0c5f7ac4(uVar1,1);
  uVar2 = func_0x0ca41974(iVar6 + 10);
  func_0x0c5f6f20(uVar1,0,uVar2,auStack_40,0,0,7);
  iVar3 = func_0x0c5f77ac(uVar1);
  if (iVar3 == 0) {
    iVar4 = func_0x0c5f78a4(uVar1);
    if (iVar4 == 0) goto LAB_0c85576a;
    func_0x0c909364(iVar4,_DAT_0c855870,0x99,0);
    func_0x0c5966a0(iVar4,0x999999,0);
  }
  else {
    func_0x0c909364(iVar3,_DAT_0c85586c,0xff,0);
    iVar4 = func_0x0c5f78a4(uVar1);
    if (iVar4 == 0) {
      func_0x0c89d674(iVar3);
      goto LAB_0c85576a;
    }
    func_0x0c909364(iVar4,_DAT_0c855870,0x99,0);
    func_0x0c5966a0(iVar4,0x999999,0);
    func_0x0c89d674(iVar3);
  }
  func_0x0c89d674(iVar4);
LAB_0c85576a:
  func_0x0c595e50(uVar1,_DAT_0c855874,7,iVar6);
  func_0x0c5964b8(uVar1,0x10);
  return uVar1;
}


