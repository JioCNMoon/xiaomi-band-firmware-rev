// FUN_0cb42c64 @ 0xcb42c64  (thumb)

int FUN_0cb42c64(uint param_1)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  
  uVar4 = -(param_1 >> 0x10);
  uVar5 = (param_1 >> 0x10 ^ param_1) & (int)uVar4 >> 0x1f ^ param_1;
  uVar1 = -(uVar5 >> 8);
  uVar5 = (uVar5 ^ uVar5 >> 8) & (int)uVar1 >> 0x1f ^ uVar5;
  uVar2 = -(uVar5 >> 4);
  uVar5 = (uVar5 >> 4 ^ uVar5) & (int)uVar2 >> 0x1f ^ uVar5;
  uVar4 = uVar4 >> 0x1b & 0x10;
  if (param_1 != 0) {
    uVar4 = uVar4 + 1;
  }
  uVar6 = uVar5 >> 2;
  iVar3 = -uVar6;
  if (-(iVar3 >> 0x1f) == 0) {
    uVar6 = uVar5;
  }
  return (uVar4 + (uVar1 >> 0x1c & 8) + (uVar2 >> 0x1d & 4) + ~(-(iVar3 >> 0x1f) - 1U | 0xfffffffd))
         - ((int)-(uVar6 >> 1) >> 0x1f);
}


