// FUN_0c0b526c @ 0xc0b526c  (thumb)

void FUN_0c0b526c(uint param_1,uint param_2,int *param_3)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  
  uVar5 = (param_2 & 0xffff) * (param_1 & 0xffff);
  uVar4 = (param_1 >> 0x10) * (param_2 & 0xffff);
  uVar1 = (param_2 >> 0x10) * (param_1 & 0xffff);
  uVar2 = uVar1 + uVar4;
  uVar3 = uVar2 * 0x10000;
  *param_3 = uVar5 + uVar3;
  param_3[1] = (param_2 >> 0x10) * (param_1 >> 0x10) + (uVar2 >> 0x10) +
               (uint)CARRY4(uVar1,uVar4) * 0x10000 + (uint)CARRY4(uVar5,uVar3);
  return;
}


