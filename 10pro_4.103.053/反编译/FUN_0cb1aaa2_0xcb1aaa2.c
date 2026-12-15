// FUN_0cb1aaa2 @ 0xcb1aaa2  (thumb)

void FUN_0cb1aaa2(int param_1,int param_2,int param_3)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  
  uVar1 = 0;
  for (uVar4 = 0; uVar4 < 8; uVar4 = uVar4 + 1) {
    uVar3 = *(uint *)(param_2 + uVar4 * 4);
    uVar2 = (uVar3 - *(int *)(param_3 + uVar4 * 4)) - uVar1;
    if (uVar3 != uVar2) {
      uVar1 = (uint)(uVar3 < uVar2);
    }
    *(uint *)(param_1 + uVar4 * 4) = uVar2;
  }
  return;
}


