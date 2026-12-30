// FUN_0c6fd310 @ 0xc6fd310  (thumb)

void FUN_0c6fd310(uint *param_1,uint *param_2,int param_3,uint param_4)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  
  uVar1 = 0;
  do {
    uVar5 = *param_2 & 0xffff;
    uVar3 = *param_2 >> 0x10;
    uVar6 = (param_4 & 0xffff) * uVar3;
    uVar2 = (param_4 & 0xffff) * uVar5;
    iVar4 = (param_4 >> 0x10) * uVar3;
    uVar3 = (param_4 >> 0x10) * uVar5 + uVar6 + (uVar2 >> 0x10);
    uVar2 = (uVar2 & 0xffff) + uVar3 * 0x10000;
    if (uVar3 <= uVar6 && uVar6 - uVar3 != 0) {
      iVar4 = iVar4 + 0x10000;
    }
    uVar5 = uVar1 + uVar2;
    param_3 = param_3 + -1;
    uVar1 = (uint)(*param_1 < uVar5) + (uint)CARRY4(uVar1,uVar2) + (uVar3 >> 0x10) + iVar4;
    *param_1 = *param_1 - uVar5;
    param_2 = param_2 + 1;
    param_1 = param_1 + 1;
  } while (param_3 != 0);
  return;
}


