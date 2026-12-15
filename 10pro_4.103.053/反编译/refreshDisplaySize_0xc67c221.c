// refreshDisplaySize @ 0xc67c221  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 refreshDisplaySize(int param_1,int param_2)

{
  byte bVar1;
  int *piVar2;
  byte *pbVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  int iVar7;
  uint uVar8;
  uint uVar9;
  int iVar10;
  undefined4 uStack_28;
  
  pbVar3 = _DAT_0c67c474;
  piVar2 = _DAT_0c67c470;
  if (param_1 == 0) {
    return 0;
  }
  if (param_2 == 0) {
    uVar4 = func_0x0c597170();
    func_0x0c596ca0(uVar4,0);
    if (*_DAT_0c67c474 == 0) {
      uVar5 = func_0x0ca41974(_DAT_0c67c478);
    }
    else {
      uVar5 = func_0x0ca41974(_DAT_0c67c494);
    }
    func_0x0c5964c0(uVar4,0x130);
    uVar6 = func_0x0c909348(_DAT_0c67c47c);
    func_0x0c595d58(uVar4,uVar6,0);
    uStack_28 = CONCAT13(uStack_28._3_1_,0x990000);
    uStack_28 = CONCAT22(uStack_28._2_2_,0x9999);
    func_0x0c5966a0(uVar4,uStack_28,0);
    func_0x0c595b38(uVar4,2,0);
    func_0x0c596568(uVar4,0x10,0);
    func_0x0c595d88(uVar4,4,0);
    func_0x0c595c20(uVar4,uVar5);
    func_0x0c5974f0(uVar4);
    uVar5 = func_0x0c596fa0(uVar4);
    func_0x0c596670(uVar4,uVar5);
    *(undefined4 *)*_DAT_0c67c470 = uVar4;
    return uVar4;
  }
  uVar9 = param_2 - 1;
  if (4 < uVar9) {
    if (param_2 == 6) {
      uVar4 = func_0x0c595bb0();
      func_0x0c596248(uVar4,_DAT_0c67c468);
      func_0x0c596f60(uVar4,0);
      func_0x0c597288(uVar4,0);
      func_0x0c5975c0(uVar4,0);
      func_0x0c595bc8(uVar4,0);
      func_0x0c596568(uVar4,0);
      func_0x0c595d88(uVar4,0);
      func_0x0c597238(uVar4,0);
      func_0x0c596568(uVar4,0x10,0);
      uVar5 = func_0x0c8753e0(uVar4);
      func_0x0c596248(uVar5,0xa0,0x58);
      func_0x0c87552c(uVar5,0x141414);
      func_0x0c595e50(uVar5,_DAT_0c67c46c,7,0);
      func_0x0c5974f0(uVar5);
      bVar1 = *_DAT_0c67c474;
      *(undefined4 *)(*_DAT_0c67c470 + 0x18) = uVar5;
      func_0x0c67bcf4(bVar1);
      func_0x0c597290(uVar5,9,0);
      return uVar4;
    }
    return 0;
  }
  iVar10 = *_DAT_0c67c470;
  uVar4 = func_0x0c5f6ed4();
  iVar7 = _DAT_0c67c480;
  bVar1 = *pbVar3;
  *(undefined4 *)(iVar10 + uVar9 * 4 + 4) = uVar4;
  iVar10 = uVar9 * 4;
  uVar5 = *(undefined4 *)(*piVar2 + uVar9 * 4 + 4);
  uVar4 = func_0x0ca41974(*(undefined4 *)(iVar7 + ((uint)bVar1 * 5 + uVar9) * 4));
  func_0x0c5f6f20(uVar5,0,uVar4,0,0,0,5);
  iVar7 = func_0x0c5f7a38(*(undefined4 *)(*piVar2 + iVar10 + 4));
  func_0x0c595e50(*(undefined4 *)(*piVar2 + iVar10 + 4),_DAT_0c67c484,7,param_2);
  if (iVar7 != 0) {
    func_0x0c595e50(iVar7,_DAT_0c67c484,7,param_2);
    func_0x0c88e544(*_DAT_0c67c488,iVar7);
  }
  bVar1 = *pbVar3;
  if (bVar1 == 0) {
    uVar8 = (uint)*(byte *)(_DAT_0c67c48c + 8);
    if (uVar8 != 0) goto LAB_0c67c426;
LAB_0c67c446:
    uVar8 = *_DAT_0c67c490;
    if ((int)uVar8 < 0) goto LAB_0c67c44e;
  }
  else {
    if ((bVar1 != 1) || (uVar8 = (uint)*(byte *)(_DAT_0c67c48c + 9), uVar8 == 0)) goto LAB_0c67c446;
LAB_0c67c426:
    uVar8 = uVar8 - 1;
    *_DAT_0c67c490 = uVar8;
  }
  if (uVar9 == uVar8) {
    func_0x0c88e5a8(iVar7,1);
  }
LAB_0c67c44e:
  return *(undefined4 *)(*piVar2 + iVar10 + 4);
}


