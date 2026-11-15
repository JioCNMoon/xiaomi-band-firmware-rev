//  @ 0xc1dc830  (thumb)

void FUN_0c1dc830(int param_1)

{
  undefined2 uVar1;
  int iVar2;
  uint uVar3;
  ushort uVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  
  iVar2 = (int)*(short *)(param_1 + 0x2e);
  if (iVar2 != -0x8000) {
    uVar4 = *(ushort *)(param_1 + 0x2c);
    uVar6 = (uint)uVar4;
    uVar7 = (uint)*(ushort *)(param_1 + 0x2a);
    if (uVar6 < uVar7) {
      uVar4 = uVar4 + 0x168;
    }
    uVar3 = ((uint)*(byte *)(param_1 + 0x34) << 0x1d) >> 0x1e;
    iVar5 = (int)(short)uVar4;
    if (uVar3 == 1) {
      iVar8 = (int)*(short *)(param_1 + 0x30) + (int)*(short *)(param_1 + 0x32);
      iVar5 = (uVar7 + iVar5) - ((int)(uVar7 + iVar5) >> 0x1f);
      uVar6 = (uint)(iVar5 * 0x8000) >> 0x10;
      if (iVar2 < (iVar8 - (iVar8 >> 0x1f)) * 0x8000 >> 0x10) {
        uVar1 = func_0x0c1d8286(iVar2,(int)*(short *)(param_1 + 0x30),iVar8 / 2,uVar7,
                                iVar5 * 0x8000 >> 0x10);
        FUN_0c1dc728(param_1,uVar1);
      }
      else {
        uVar7 = func_0x0c1d8286();
        uVar1 = (undefined2)uVar7;
        FUN_0c1dc728(param_1,uVar6);
        uVar6 = uVar7 & 0xffff;
      }
      FUN_0c1dc7ac(param_1,uVar6);
    }
    else {
      if (uVar3 == 2) {
        uVar7 = func_0x0c1d8286(iVar2,(int)*(short *)(param_1 + 0x30),
                                (int)*(short *)(param_1 + 0x32),iVar5,uVar7);
        uVar1 = (undefined2)uVar7;
        FUN_0c1dc7ac(param_1,uVar6);
        uVar7 = uVar7 & 0xffff;
      }
      else {
        if (uVar3 != 0) {
          func_0x0c1d97ec(2,0x2c683e08,0x347,0x2c683ec9,0x2c683e24,3);
          return;
        }
        uVar1 = func_0x0c1d8286(iVar2,(int)*(short *)(param_1 + 0x30),
                                (int)*(short *)(param_1 + 0x32),uVar7,iVar5);
        FUN_0c1dc7ac(param_1,uVar1);
      }
      FUN_0c1dc728(param_1,uVar7);
    }
    *(undefined2 *)(param_1 + 0x3c) = uVar1;
  }
  return;
}


