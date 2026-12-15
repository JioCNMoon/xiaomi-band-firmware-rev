// FUN_0cb3e70c @ 0xcb3e70c  (thumb)

void FUN_0cb3e70c(uint param_1,uint *param_2,int param_3,uint param_4)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  uint *in_r12;
  
  do {
    uVar5 = *param_2 & 0xffff;
    uVar3 = *param_2 >> 0x10;
    uVar1 = (param_4 & 0xffff) * uVar3;
    uVar2 = (param_4 & 0xffff) * uVar5;
    iVar4 = (param_4 >> 0x10) * uVar3;
    uVar3 = (param_4 >> 0x10) * uVar5 + uVar1 + (uVar2 >> 0x10);
    uVar2 = (uVar2 & 0xffff) + uVar3 * 0x10000;
    if (uVar3 <= uVar1 && uVar1 - uVar3 != 0) {
      iVar4 = iVar4 + 0x10000;
    }
    uVar1 = param_1 + uVar2;
    param_3 = param_3 + -1;
    param_1 = (uint)CARRY4(uVar1,*in_r12) + (uint)CARRY4(param_1,uVar2) + (uVar3 >> 0x10) + iVar4;
    *in_r12 = uVar1 + *in_r12;
    param_2 = param_2 + 1;
    in_r12 = in_r12 + 1;
  } while (param_3 != 0);
  return;
}


