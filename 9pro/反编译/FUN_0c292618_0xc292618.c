// FUN_0c292618 @ 0xc292618  (thumb)

void FUN_0c292618(int param_1)

{
  uint uVar1;
  int iVar2;
  bool bVar3;
  uint uStack_18;
  int iStack_14;
  
  iVar2 = *(int *)(param_1 + 0x10);
  num_connects(&uStack_18);
  uVar1 = iVar2 * 0x3c;
  bVar3 = CARRY4(uStack_18,uVar1);
  uStack_18 = uStack_18 + uVar1;
  iStack_14 = iStack_14 + ((int)uVar1 >> 0x1f) + (uint)bVar3;
  FUN_0c06e718(&uStack_18);
  return;
}


