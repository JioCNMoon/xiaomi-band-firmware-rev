// FUN_0c825b84 @ 0xc825b84  (thumb)

undefined4 FUN_0c825b84(undefined4 param_1,int param_2,int param_3)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  uint uStack_28;
  uint uStack_24;
  
  if (param_3 == 0) {
    return 0xffffffff;
  }
  if (param_3 == 0) {
    FUN_0ca4ef40(3,0,0x2ccc602c,0x2cc66bd0,0x2cdffe40);
  }
  else {
    if (param_2 == 0) {
      func_0x0c5974a8();
      func_0x0c596320();
    }
    uVar1 = func_0x0c595bb0();
    uVar2 = FUN_0c8fcb48();
    uVar3 = FUN_0c8fcb58();
    func_0x0c595e38(uVar1,uVar2,uVar3);
    func_0x0c596248(uVar1,iRam20117620,uRam2011761c);
    uStack_28 = uStack_28 & 0xff000000;
    func_0x0c5964d0(uVar1,uStack_28,0);
    func_0x0c596f60(uVar1,0,0);
    func_0x0c5975c0(uVar1,0,0);
    func_0x0c595bc8(uVar1,0,0);
    func_0x0c596568(uVar1,0,0);
    func_0x0c595d88(uVar1,0,0);
    func_0x0c597288(uVar1,0,0);
    func_0x0c597238(uVar1,0,0);
    func_0x0c5964b8(uVar1,0x10);
    uVar2 = func_0x0c595bb0(uVar1);
    func_0x0c596f60(uVar2,0,0);
    uStack_24 = uStack_24 & 0xff000000;
    func_0x0c5964d0(uVar2,uStack_24,0);
    func_0x0c597288(uVar2,0,0);
    func_0x0c5975c0(uVar2,0,0);
    func_0x0c595bc8(uVar2,0,0);
    func_0x0c596568(uVar2,0,0);
    func_0x0c595d88(uVar2,0,0);
    func_0x0c5964b8(uVar2,0x10);
    uVar3 = FUN_0c8fcb48();
    uVar4 = FUN_0c8fcb58();
    func_0x0c596248(uVar2,uVar3,uVar4);
    iVar5 = FUN_0c8d3a78(uVar2,param_3);
    if (iVar5 == 0) {
      FUN_0ca4ef40(3,0,0x2ccb21bc,0x2cc66bd0,0x2cdffe40);
      FUN_0c88ebc8(0);
    }
    else {
      FUN_0c8c29b0(*(undefined4 *)(iVar5 + 0x4c),1);
      FUN_0c8b8fcc(*(undefined4 *)(iVar5 + 0x50));
      FUN_0c8b8f60(*(undefined4 *)(iVar5 + 0x50));
      FUN_0c8c29b0(*(undefined4 *)(iVar5 + 0x4c),0);
      FUN_0c8b8c40(*(undefined4 *)(iVar5 + 0x50));
      FUN_0c8c2940(*(undefined4 *)(iVar5 + 0x4c));
      iVar7 = iRam20117620 << 8;
      iVar6 = FUN_0c8fcb48();
      FUN_0c8c2728(*(undefined4 *)(iVar5 + 0x4c),iVar7 / iVar6 & 0xffff);
      uVar2 = FUN_0c874aec();
      iVar6 = FUN_0c88eb6c(uVar1,uVar2);
      if (iVar6 == 0) {
        uVar2 = 0x2cccc4d4;
      }
      else {
        iVar7 = FUN_0c8afcdc(param_3,iVar6);
        if (-1 < iVar7) {
          FUN_0c88ebc8(iVar6);
          FUN_0c8d2914(iVar5);
          func_0x0c597748(uVar1);
          return 0;
        }
        uVar2 = 0x2ccb2478;
      }
      FUN_0ca4ef40(3,0,uVar2,0x2cc66bd0,0x2cdffe40);
      FUN_0c88ebc8(iVar6);
      FUN_0c8d2914(iVar5);
    }
    func_0x0c597748(uVar1);
  }
  return 0xffffffff;
}


