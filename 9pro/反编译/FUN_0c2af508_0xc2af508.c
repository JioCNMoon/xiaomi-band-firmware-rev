// FUN_0c2af508 @ 0xc2af508  (thumb)

int FUN_0c2af508(undefined4 param_1,int param_2,int param_3,int param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  int iVar9;
  int iVar10;
  
  iVar6 = *(int *)(param_4 + 4);
  param_3 = param_3 + -0x109;
  uVar7 = 0;
  uVar8 = 0xc;
  iVar9 = param_2;
  iVar4 = param_3;
  iVar10 = iVar6;
  FUN_0c06b0e8(6,0x2c6d3add,0x2c6af358,0x2c6d4b63,0xc,param_2,param_3,iVar6);
  while( true ) {
    if (*(uint *)(iRam200c933c + 0x2250) <= uVar7) {
      FUN_0c06b0e8(6,0x2c6d3b25,0x2c6af358,0x2c6d4b63,uVar8,iVar9,iVar4,iVar10);
      return 0;
    }
    iVar4 = iRam200c933c + uVar7 * 0x5b8;
    iVar1 = *(int *)(iVar4 + 0x5a8);
    iVar2 = *(int *)(iVar4 + 0x5ac);
    iVar3 = *(int *)(iVar4 + 0x5b0);
    iVar5 = *(int *)(iVar4 + 0x5b4);
    uVar8 = uVar7;
    iVar4 = iVar1;
    iVar10 = iVar2;
    FUN_0c06b0e8(6,0x2c6d3afe,0x2c6af358,0x2c6d4b63,uVar7,iVar9,iVar1,iVar2,iVar3,iVar5);
    if ((param_2 == iVar2 && iVar1 == 0xc) && (iVar6 == iVar5 && param_3 == iVar3)) break;
    uVar7 = uVar7 + 1;
  }
  return iRam200c933c + uVar7 * 0x5b8;
}


