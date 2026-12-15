// FUN_0cb1b582 @ 0xcb1b582  (thumb)

void FUN_0cb1b582(int param_1,int param_2,int param_3)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  
  iVar1 = 0;
  for (uVar4 = 0; uVar4 < 0x10; uVar4 = uVar4 + 1) {
    uVar3 = *(uint *)(param_2 + uVar4 * 4);
    uVar2 = (uVar3 - *(int *)(param_3 + uVar4 * 4)) - iVar1;
    if (uVar3 != uVar2) {
      if (uVar3 < uVar2) {
        iVar1 = 1;
      }
      else {
        iVar1 = 0;
      }
    }
    *(uint *)(param_1 + uVar4 * 4) = uVar2;
  }
  return;
}


