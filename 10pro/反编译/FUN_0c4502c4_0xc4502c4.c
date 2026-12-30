// FUN_0c4502c4 @ 0xc4502c4  (thumb)

undefined4 FUN_0c4502c4(int param_1,int *param_2)

{
  ushort uVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  
  if (param_1 != 0) {
    iVar6 = param_2[3];
    iVar2 = func_0x0c4c81d8();
    if ((iVar2 == 0) || (iVar2 = func_0x0c4c86e0(param_1,0xffffffff), iVar2 == 0)) {
      uVar3 = 0;
    }
    else {
      iVar4 = func_0x0c4c8468(iVar2,0x2cdb9dd8);
      if (iVar4 == 0) {
        func_0x0c4c8de8(iVar2);
        iVar2 = FUN_0c988bb4(param_1);
        FUN_0c988bd0(iVar2,iVar6);
        func_0x0c4c8260(iVar2,1);
        iVar6 = func_0x0c4c9448(param_1,0,1);
        if (*(int *)(iVar2 + 0x44) < 1) {
          FUN_0c130d20(3,0x2cb99158,0x2cb98d18,0x2cd1fad0);
          uVar5 = 0x100;
        }
        else {
          uVar5 = (iVar6 << 8) / *(int *)(iVar2 + 0x44) & 0xffff;
          func_0x0c4c81b8(iVar2);
          func_0x0c4c9188(iVar2,9,0,0);
        }
      }
      else {
        iVar4 = func_0x0c4c8100(param_1);
        FUN_0c988bd0(iVar2,iVar6);
        if (0 < *(int *)(iVar2 + 0x44)) {
          func_0x0c4c81b8(iVar2,(iVar4 << 8) / *(int *)(iVar2 + 0x44) & 0xffff);
          func_0x0c4c9188(iVar2,9,0);
        }
        uVar1 = func_0x0c4c9268(iVar2);
        uVar5 = (uint)uVar1;
      }
      iVar6 = func_0x0c4c86e0(iVar2,0xffffffff);
      if (iVar6 != 0) {
        func_0x0c4c8de8();
      }
      if (*(char *)(*param_2 + 1) == '\x10') {
        FUN_0c4501a8(iVar2,param_2,uVar5);
      }
      uVar3 = 1;
    }
    return uVar3;
  }
  return 0;
}


