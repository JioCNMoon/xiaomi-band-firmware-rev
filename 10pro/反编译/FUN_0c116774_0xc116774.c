// FUN_0c116774 @ 0xc116774  (thumb)

int FUN_0c116774(int param_1,int param_2,uint param_3)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  
  uVar1 = *(uint *)(param_1 + 0xcc) * (param_3 & 0xf);
  uVar2 = uVar1 >> 5;
  uVar1 = uVar1 & 0x1f;
  uVar3 = *(uint *)(param_2 + uVar2 * 4) >> uVar1;
  uVar1 = 0x20 - uVar1;
  if (uVar1 < *(uint *)(param_1 + 0xcc)) {
    uVar3 = uVar3 | *(int *)(param_2 + uVar2 * 4 + 4) << (uVar1 & 0xff);
  }
  return (uVar3 & *(uint *)(param_1 + 0xd0)) << (*(ushort *)(param_1 + 0xc4) & 0xff);
}


