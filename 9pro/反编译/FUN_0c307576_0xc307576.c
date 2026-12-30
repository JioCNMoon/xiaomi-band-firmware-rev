// FUN_0c307576 @ 0xc307576  (thumb)

int FUN_0c307576(int param_1,int param_2,uint param_3)

{
  uint *puVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  
  uVar5 = *(uint *)(param_1 + 0xcc);
  uVar2 = uVar5 * (param_3 & 0xf);
  uVar4 = uVar2 & 0x1f;
  uVar2 = uVar2 >> 5;
  puVar1 = (uint *)(param_2 + uVar2 * 4);
  uVar3 = 0x20 - uVar4;
  if (uVar3 < uVar5) {
    param_2 = *(int *)(param_2 + uVar2 * 4 + 4);
  }
  uVar2 = *puVar1 >> uVar4;
  if (uVar3 < uVar5) {
    uVar2 = uVar2 | param_2 << (uVar3 & 0xff);
  }
  return (uVar2 & *(uint *)(param_1 + 0xd0)) << (*(ushort *)(param_1 + 0xc4) & 0xff);
}


