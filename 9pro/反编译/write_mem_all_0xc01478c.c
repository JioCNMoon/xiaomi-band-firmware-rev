// write_mem_all @ 0xc01478c  (thumb)

uint write_mem_all(int param_1,uint param_2)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  
  uVar3 = *(uint *)(param_1 + 0x1c) >> (param_2 & 0xff);
  uVar2 = *(uint *)(param_1 + 0x20) / uVar3;
  uVar1 = 1 << (param_2 & 0xff);
  *(uint *)(param_1 + 0x24) = uVar3;
  uVar3 = 0xffffffff;
  if (uVar1 < uVar2 + 1) {
    uVar3 = 0;
  }
  return (uVar1 - 1) - uVar2 & uVar3;
}


