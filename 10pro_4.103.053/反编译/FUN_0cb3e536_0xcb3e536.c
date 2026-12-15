// FUN_0cb3e536 @ 0xcb3e536  (thumb)

void FUN_0cb3e536(uint param_1,int param_2,int param_3,int param_4)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  int in_r12;
  
  for (uVar2 = param_1; (int)uVar2 < param_4; uVar2 = uVar2 + 1) {
    uVar1 = *(uint *)(param_3 + uVar2 * 4);
    uVar4 = *(uint *)(param_2 + uVar2 * 4);
    uVar3 = param_1 + uVar1;
    param_1 = (uint)CARRY4(param_1,uVar1);
    if (uVar4 < uVar3) {
      param_1 = param_1 + 1;
    }
    *(uint *)(in_r12 + uVar2 * 4) = uVar4 - uVar3;
  }
  return;
}


