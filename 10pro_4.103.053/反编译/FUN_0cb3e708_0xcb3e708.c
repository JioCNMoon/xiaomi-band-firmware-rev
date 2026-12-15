// FUN_0cb3e708 @ 0xcb3e708  (thumb)

void FUN_0cb3e708(uint *param_1,uint *param_2,int param_3,uint param_4)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  
  uVar1 = 0;
  do {
    uVar6 = *param_2 & 0xffff;
    uVar4 = *param_2 >> 0x10;
    uVar2 = (param_4 & 0xffff) * uVar4;
    uVar3 = (param_4 & 0xffff) * uVar6;
    iVar5 = (param_4 >> 0x10) * uVar4;
    uVar4 = (param_4 >> 0x10) * uVar6 + uVar2 + (uVar3 >> 0x10);
    uVar3 = (uVar3 & 0xffff) + uVar4 * 0x10000;
    if (uVar4 <= uVar2 && uVar2 - uVar4 != 0) {
      iVar5 = iVar5 + 0x10000;
    }
    uVar2 = uVar1 + uVar3;
    param_3 = param_3 + -1;
    uVar1 = (uint)CARRY4(uVar2,*param_1) + (uint)CARRY4(uVar1,uVar3) + (uVar4 >> 0x10) + iVar5;
    *param_1 = uVar2 + *param_1;
    param_2 = param_2 + 1;
    param_1 = param_1 + 1;
  } while (param_3 != 0);
  return;
}


