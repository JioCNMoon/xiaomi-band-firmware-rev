// FUN_0c071928 @ 0xc071928  (thumb)

uint FUN_0c071928(int param_1,undefined4 param_2,uint param_3,int param_4,uint param_5,int param_6)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  int iVar8;
  int iVar9;
  bool bVar10;
  
  iVar8 = 1 << (uint)*(byte *)(param_1 + 0x23);
  iVar9 = ((int)param_3 >> 0x1f) - param_4;
  FUN_0c070524();
  uVar7 = 0;
  do {
    uVar3 = param_3 + uVar7;
    iVar2 = param_4 + (uint)CARRY4(param_5,param_3);
    iVar5 = iVar9 + param_4 + (uint)CARRY4(param_3,uVar7);
    bVar10 = uVar3 < param_5 + param_3;
    if ((int)((iVar5 - iVar2) - (uint)bVar10) < 0 ==
        (SBORROW4(iVar5,iVar2) != SBORROW4(iVar5 - iVar2,(uint)bVar10))) {
      FUN_0c070a40(param_1);
      return uVar7;
    }
    uVar1 = (uint)*(byte *)(param_1 + 0x23);
    iVar5 = (int)(uVar3 << uVar1) >> (uint)*(byte *)(param_1 + 0x22);
    iVar2 = 1 << (*(byte *)(param_1 + 0x22) - uVar1 & 0xff);
    iVar4 = uVar3 - iVar2 * ((int)uVar3 / iVar2);
    iVar6 = uVar7 << uVar1;
    iVar2 = FUN_0c49acc8(1,iVar5,iVar4,param_6 + iVar6,iVar8);
    bVar10 = 0xfffffffe < uVar7;
    uVar7 = uVar7 + 1;
    iVar9 = iVar9 + (uint)bVar10;
  } while (iVar2 == 0);
  FUN_0c06b0e8(3,0x2c5e5f25,0x2c5e6f00,0x2c5e6f89,0x188,iVar2,iVar5,iVar4,iVar6,iVar8);
  FUN_0c070a40(param_1);
  return 0;
}


