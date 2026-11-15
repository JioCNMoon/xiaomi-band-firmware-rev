// FUN_0c3f68a8 @ 0xc3f68a8  (FUN_0c3a2658)

int FUN_0c3f68a8(undefined4 *param_1,undefined4 param_2)

{
  undefined4 uVar1;
  undefined1 uVar2;
  undefined2 uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  undefined1 uStack_24;
  undefined3 uStack_23;
  uint uStack_20;
  uint uStack_1c;
  
  func_0x0c4c90d0(param_2);
  iVar4 = func_0x0c110a98(param_2,0x426,0x1a4);
  if (-1 < iVar4) {
    uStack_20 = param_1[1];
    uStack_1c = param_1[2];
    _uStack_24 = CONCAT31((int3)((uint)*param_1 >> 8),0x19);
    uVar1 = _uStack_24;
    if ((uStack_1c & 0xffff) == 0) {
      uStack_23._0_1_ = (undefined1)((uint)*param_1 >> 8);
      uVar2 = (undefined1)uStack_23;
      _uStack_24 = uVar1;
      uVar3 = func_0x0c4c9510(uStack_20 & 0xffff,uVar2);
      uStack_1c = CONCAT22(uStack_1c._2_2_,uVar3);
    }
    iVar5 = func_0x0c112640(iVar4,&uStack_24,0xc);
    if (iVar5 == 0xc) {
      iVar6 = param_1[3];
      func_0x0c4c7fd8(param_1,0);
      iVar5 = func_0x0c112640(iVar4,param_1[4],iVar6);
      if (iVar6 == iVar5) {
        func_0x0c0f9e48(iVar4);
        return 0;
      }
      func_0x0c0f9e48(iVar4);
    }
    else {
      func_0x0c0f9e48(iVar4);
    }
    iVar4 = -1;
  }
  return iVar4;
}


