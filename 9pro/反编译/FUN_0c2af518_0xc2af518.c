// FUN_0c2af518 @ 0xc2af518  (thumb)

int FUN_0c2af518(uint param_1,int param_2,uint param_3,int param_4)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  uint uVar9;
  
  uVar6 = 0;
  uVar7 = param_1;
  iVar8 = param_2;
  uVar9 = param_3;
  iVar4 = param_4;
  FUN_0c06b0e8(6,0x2c6d3add,0x2c6af358,0x2c6d4b63,param_1,param_2,param_3,param_4);
  while( true ) {
    if (*(uint *)(iRam200c933c + 0x2250) <= uVar6) {
      FUN_0c06b0e8(6,0x2c6d3b25,0x2c6af358,0x2c6d4b63,uVar7,iVar8,uVar9,iVar4);
      return 0;
    }
    iVar4 = iRam200c933c + uVar6 * 0x5b8;
    uVar1 = *(uint *)(iVar4 + 0x5a8);
    iVar2 = *(int *)(iVar4 + 0x5ac);
    uVar3 = *(uint *)(iVar4 + 0x5b0);
    iVar5 = *(int *)(iVar4 + 0x5b4);
    uVar7 = uVar6;
    uVar9 = uVar1;
    iVar4 = iVar2;
    FUN_0c06b0e8(6,0x2c6d3afe,0x2c6af358,0x2c6d4b63,uVar6,iVar8,uVar1,iVar2,uVar3,iVar5);
    if ((param_2 == iVar2 && param_1 == uVar1) && (param_4 == iVar5 && param_3 == uVar3)) break;
    uVar6 = uVar6 + 1;
  }
  return iRam200c933c + uVar6 * 0x5b8;
}


