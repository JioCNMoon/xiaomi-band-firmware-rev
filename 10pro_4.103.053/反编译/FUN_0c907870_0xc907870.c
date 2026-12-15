// FUN_0c907870 @ 0xc907870  (thumb)

int FUN_0c907870(undefined4 *param_1,int param_2)

{
  undefined4 uVar1;
  undefined1 uVar2;
  ushort uVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  undefined1 uStack_24;
  undefined3 uStack_23;
  uint uStack_20;
  uint uStack_1c;
  
  if ((param_1 != (undefined4 *)0x0) && (param_2 != 0)) {
    uStack_20 = param_1[1];
    uStack_1c = param_1[2];
    uVar6 = uStack_1c & 0xffff;
    _uStack_24 = CONCAT31((int3)((uint)*param_1 >> 8),0x19);
    uVar1 = _uStack_24;
    if (uVar6 == 0) {
      uStack_23._0_1_ = (char)((uint)*param_1 >> 8);
      uVar2 = (char)uStack_23;
      _uStack_24 = uVar1;
      uVar3 = func_0x0c596070(uStack_20 & 0xffff,uVar2);
      uVar6 = (uint)uVar3;
      uStack_1c = CONCAT22(uStack_1c._2_2_,uVar3);
      if (uVar6 == 0) {
        uVar6 = func_0x0c596070(uStack_20 & 0xffff,(char)uStack_23);
      }
    }
    uVar7 = uVar6 * (uStack_20 >> 0x10);
    if ((char)uStack_23 == '\x14') {
      uVar7 = (uStack_20 >> 0x10) * (uVar6 >> 1) + uVar7;
    }
    else {
      uVar6 = (uint)(byte)((char)uStack_23 - 7);
      if (uVar6 < 4) {
        if (uVar6 == 3) {
          iVar4 = 0x400;
        }
        else {
          iVar4 = *(int *)(uVar6 * 4 + 0x2ce05f30) << 2;
        }
        uVar7 = uVar7 + iVar4;
      }
    }
    if (uVar7 <= (uint)param_1[3]) {
      func_0x0c595e08(param_2);
      func_0x0c595ba8(param_1);
      iVar4 = FUN_0ca284b8(param_2,0x426,0x1a4);
      if (iVar4 < 0) {
        return iVar4;
      }
      iVar5 = FUN_0ca2a76c(iVar4,&uStack_24,0xc);
      if (iVar5 == 0xc) {
        func_0x0c596968(param_1,0);
        uVar6 = FUN_0ca2a76c(iVar4,param_1[4],uVar7);
        if (uVar7 == uVar6) {
          FUN_0ca2661c(iVar4);
          return 0;
        }
        FUN_0ca2661c(iVar4);
      }
      else {
        FUN_0ca2661c(iVar4);
      }
    }
  }
  return -1;
}


