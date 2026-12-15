// FUN_0cb42c6e @ 0xcb42c6e  (thumb)

int FUN_0cb42c6e(uint param_1,undefined4 param_2,uint param_3,uint param_4)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  
  param_3 = param_3 ^ param_1;
  uVar1 = -(param_3 >> 8);
  param_3 = (param_3 ^ param_3 >> 8) & (int)uVar1 >> 0x1f ^ param_3;
  uVar2 = -(param_3 >> 4);
  param_3 = (param_3 >> 4 ^ param_3) & (int)uVar2 >> 0x1f ^ param_3;
  uVar4 = param_4 >> 0x1b & 0x10;
  if (param_1 != 0) {
    uVar4 = uVar4 + 1;
  }
  uVar5 = param_3 >> 2;
  iVar3 = -uVar5;
  if (-(iVar3 >> 0x1f) == 0) {
    uVar5 = param_3;
  }
  return (uVar4 + (uVar1 >> 0x1c & 8) + (uVar2 >> 0x1d & 4) + ~(-(iVar3 >> 0x1f) - 1U | 0xfffffffd))
         - ((int)-(uVar5 >> 1) >> 0x1f);
}


