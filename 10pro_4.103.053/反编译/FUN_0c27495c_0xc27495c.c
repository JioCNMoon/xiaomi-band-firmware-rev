// FUN_0c27495c @ 0xc27495c  (thumb)

int FUN_0c27495c(uint *param_1,uint param_2,int param_3,int param_4)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  
  iVar7 = (param_4 + -1) * 3;
  iVar4 = param_3 + iVar7;
  if (param_2 < ((uint)*(byte *)(iVar4 + 2) << 0x10 | (uint)*(byte *)(iVar4 + 1) << 8 |
                (uint)*(byte *)(param_3 + iVar7))) {
    iVar7 = 0;
    iVar4 = param_4 + -1;
    while( true ) {
      iVar3 = iVar7;
      iVar7 = iVar4 + iVar3;
      iVar1 = iVar7 / 2;
      iVar5 = (iVar7 - (iVar7 >> 0x1f) & 0xfffffffeU) + iVar1;
      iVar6 = param_3 + iVar5;
      if (iVar4 - iVar3 < 2) break;
      iVar7 = iVar1;
      if (param_2 < ((*(byte *)(iVar6 + 2) & 0x1f) << 0x10 | (uint)*(byte *)(iVar6 + 1) << 8 |
                    (uint)*(byte *)(param_3 + iVar5))) {
        iVar7 = iVar3;
        iVar4 = iVar1;
      }
    }
    iVar7 = param_3 + iVar3 * 3;
    uVar2 = (uint)*(byte *)(iVar7 + 2) << 0x10;
    *param_1 = uVar2 & 0x1fffff | (uint)*(byte *)(iVar7 + 1) << 8 |
               (uint)*(byte *)(param_3 + iVar3 * 3);
    iVar7 = (uVar2 >> 0x15) + (iVar3 + 1) * 0x20;
  }
  else {
    iVar7 = -1;
  }
  return iVar7;
}


