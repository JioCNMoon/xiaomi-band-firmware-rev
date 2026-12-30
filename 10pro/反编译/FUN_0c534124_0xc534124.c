// FUN_0c534124 @ 0xc534124  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_0c534124(int param_1,int *param_2)

{
  ushort uVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  
  iVar5 = param_2[3];
  if (param_1 == 0) {
    FUN_0c130d20(3,_FUN_0c534238,0x2cb988f8,0x2cd2f128);
  }
  else {
    iVar2 = func_0x0c4c86e0(param_1,0xffffffff);
    if (iVar2 != 0) {
      iVar3 = func_0x0c4c8468(iVar2,0x2cdb9dd8);
      if (iVar3 == 0) {
        func_0x0c4c8de8(iVar2);
        iVar2 = FUN_0c988bb4(param_1);
        FUN_0c988bd0(iVar2,iVar5);
        func_0x0c4c8260(iVar2,1);
        iVar5 = func_0x0c4c9448(param_1,0,1);
        if (*(int *)(iVar2 + 0x44) < 1) {
          FUN_0c130d20(3,0x2cb99158,0x2cb988f8,0x2cd2f128);
          uVar4 = 0x100;
        }
        else {
          uVar4 = (iVar5 << 8) / *(int *)(iVar2 + 0x44) & 0xffff;
          func_0x0c4c81b8(iVar2);
          func_0x0c4c9188(iVar2,9,0,0);
        }
      }
      else {
        iVar3 = func_0x0c4c8100(param_1);
        FUN_0c988bd0(iVar2,iVar5);
        if (0 < *(int *)(iVar2 + 0x44)) {
          func_0x0c4c81b8(iVar2,(iVar3 << 8) / *(int *)(iVar2 + 0x44) & 0xffff);
          func_0x0c4c9188(iVar2,9,0);
        }
        uVar1 = func_0x0c4c9268(iVar2);
        uVar4 = (uint)uVar1;
      }
      iVar5 = func_0x0c4c86e0(iVar2,0xffffffff);
      if (iVar5 != 0) {
        func_0x0c4c8de8();
      }
      if (*(char *)(*param_2 + 1) == '\x10') {
        FUN_0c533b24(iVar2,param_2,uVar4);
      }
      return 1;
    }
  }
  return 0;
}


