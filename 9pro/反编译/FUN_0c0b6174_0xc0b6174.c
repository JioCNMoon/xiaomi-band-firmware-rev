// FUN_0c0b6174 @ 0xc0b6174  (thumb)

void FUN_0c0b6174(int param_1,int param_2)

{
  uint uVar1;
  uint uVar2;
  
  if ((param_2 != 0) && (uVar1 = *(uint *)(param_1 + 4), uVar1 != 0)) {
    uVar2 = uVar1 + *(short *)(param_1 + 2) * 8;
    for (; uVar1 < uVar2; uVar1 = uVar1 + 8) {
      FUN_0c0b5134(uVar1,param_2);
    }
  }
  return;
}


