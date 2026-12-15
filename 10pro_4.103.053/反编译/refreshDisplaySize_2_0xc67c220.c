// refreshDisplaySize_2 @ 0xc67c220  (thumb)

undefined4 refreshDisplaySize_2(int param_1,int param_2)

{
  undefined4 *puVar1;
  byte bVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  undefined4 uStack_28;
  
  puVar1 = puRam20107c38;
  if (param_1 == 0) {
    return 0;
  }
  if (param_2 == 0) {
    uVar3 = func_0x0c597170();
    func_0x0c596ca0(uVar3,0);
    if (bRam20107c4c == 0) {
      uVar4 = FUN_0ca41974(0x2cc5f0b0);
    }
    else {
      uVar4 = FUN_0ca41974(0x2cc5f0cc);
    }
    func_0x0c5964c0(uVar3,0x130);
    uVar5 = FUN_0c909348(0x20119f74);
    func_0x0c595d58(uVar3,uVar5,0);
    uStack_28 = CONCAT13(uStack_28._3_1_,0x990000);
    uStack_28 = CONCAT22(uStack_28._2_2_,0x9999);
    func_0x0c5966a0(uVar3,uStack_28,0);
    func_0x0c595b38(uVar3,2,0);
    func_0x0c596568(uVar3,0x10,0);
    func_0x0c595d88(uVar3,4,0);
    func_0x0c595c20(uVar3,uVar4);
    func_0x0c5974f0(uVar3);
    uVar4 = func_0x0c596fa0(uVar3);
    func_0x0c596670(uVar3,uVar4);
    *puRam20107c38 = uVar3;
    return uVar3;
  }
  uVar8 = param_2 - 1;
  if (4 < uVar8) {
    if (param_2 != 6) {
      return 0;
    }
    uVar3 = func_0x0c595bb0();
    func_0x0c596248(uVar3,0x200007d1);
    func_0x0c596f60(uVar3,0);
    func_0x0c597288(uVar3,0);
    func_0x0c5975c0(uVar3,0);
    func_0x0c595bc8(uVar3,0);
    func_0x0c596568(uVar3,0);
    func_0x0c595d88(uVar3,0);
    func_0x0c597238(uVar3,0);
    func_0x0c596568(uVar3,0x10,0);
    uVar4 = FUN_0c8753e0(uVar3);
    func_0x0c596248(uVar4,0xa0,0x58);
    FUN_0c87552c(uVar4,0x141414);
    func_0x0c595e50(uVar4,0xc67bf91,7,0);
    func_0x0c5974f0(uVar4);
    bVar2 = bRam20107c4c;
    puRam20107c38[6] = uVar4;
    FUN_0c67bcf4(bVar2);
    func_0x0c597290(uVar4,9,0);
    return uVar3;
  }
  uVar3 = FUN_0c5f6ed4();
  uVar7 = (uint)bRam20107c4c;
  puVar1[param_2] = uVar3;
  uVar4 = puRam20107c38[param_2];
  uVar3 = FUN_0ca41974(*(undefined4 *)((uVar7 * 5 + uVar8) * 4 + 0x200db868));
  FUN_0c5f6f20(uVar4,0,uVar3,0,0,0,5);
  iVar6 = FUN_0c5f7a38(puRam20107c38[param_2]);
  func_0x0c595e50(puRam20107c38[param_2],&UNK_0c67c4f5,7,param_2);
  if (iVar6 != 0) {
    func_0x0c595e50(iVar6,&UNK_0c67c4f5,7,param_2);
    FUN_0c88e544(uRam20107c3c,iVar6);
  }
  if (bRam20107c4c == 0) {
    uVar7 = (uint)bRam20107c48;
    if (uVar7 == 0) goto LAB_0c67c446;
LAB_0c67c426:
    uRam200db890 = uVar7 - 1;
  }
  else {
    if ((bRam20107c4c == 1) && (uVar7 = (uint)bRam20107c49, uVar7 != 0)) goto LAB_0c67c426;
LAB_0c67c446:
    if ((int)uRam200db890 < 0) goto LAB_0c67c44e;
  }
  if (uVar8 == uRam200db890) {
    FUN_0c88e5a8(iVar6,1);
  }
LAB_0c67c44e:
  return puRam20107c38[param_2];
}


