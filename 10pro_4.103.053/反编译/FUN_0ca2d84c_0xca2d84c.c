// FUN_0ca2d84c @ 0xca2d84c  (thumb)

uint FUN_0ca2d84c(int param_1)

{
  int *piVar1;
  uint uVar2;
  uint uVar3;
  
  uVar2 = FUN_0ca3c6e8(*(undefined4 *)(*(int *)(param_1 + 0x14) + 0x104));
  if (-1 < (int)uVar2) {
    uVar3 = *(uint *)(param_1 + 8);
    *(uint *)(param_1 + 8) = uVar3 + uVar2;
    *(uint *)(param_1 + 0xc) =
         *(int *)(param_1 + 0xc) + ((int)uVar2 >> 0x1f) + (uint)CARRY4(uVar3,uVar2);
    return uVar2;
  }
  piVar1 = (int *)FUN_0ca40254();
  return -*piVar1;
}


