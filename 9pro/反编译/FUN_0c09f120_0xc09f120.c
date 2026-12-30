// FUN_0c09f120 @ 0xc09f120  (thumb)

uint FUN_0c09f120(int param_1,int param_2,uint param_3)

{
  uint uVar1;
  uint uVar2;
  
  uVar1 = 0;
  uVar2 = 0;
  while (uVar2 + 4 <= param_3) {
    uVar1 = uVar1 | *(uint *)(uVar2 + param_2) ^ *(uint *)(param_1 + uVar2);
    uVar2 = uVar2 + 4;
  }
  for (; uVar2 < param_3; uVar2 = uVar2 + 1) {
    uVar1 = uVar1 | *(byte *)(param_1 + uVar2) ^ *(byte *)(param_2 + uVar2);
  }
  return uVar1;
}


