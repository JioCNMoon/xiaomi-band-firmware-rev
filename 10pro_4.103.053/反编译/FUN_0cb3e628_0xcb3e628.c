// FUN_0cb3e628 @ 0xcb3e628  (thumb)

void FUN_0cb3e628(int param_1,int param_2,int param_3,uint param_4)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  
  iVar6 = 0;
  uVar1 = 0;
  do {
    uVar2 = *(uint *)(param_2 + iVar6 * 4);
    uVar4 = uVar2 & 0xffff;
    uVar2 = uVar2 >> 0x10;
    uVar7 = (param_4 & 0xffff) * uVar2;
    uVar5 = (param_4 & 0xffff) * uVar4;
    iVar3 = (param_4 >> 0x10) * uVar2;
    uVar2 = (param_4 >> 0x10) * uVar4 + uVar7 + (uVar5 >> 0x10);
    uVar4 = uVar1 + (uVar5 & 0xffff) + uVar2 * 0x10000;
    if (uVar2 <= uVar7 && uVar7 - uVar2 != 0) {
      iVar3 = iVar3 + 0x10000;
    }
    *(uint *)(param_1 + iVar6 * 4) = uVar4;
    iVar6 = iVar6 + 1;
    uVar1 = (uint)(uVar4 < uVar1) + (uVar2 >> 0x10) + iVar3;
  } while (param_3 != iVar6);
  return;
}


