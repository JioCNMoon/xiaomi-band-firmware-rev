// FUN_0c9d8a64 @ 0xc9d8a64  (thumb)

void FUN_0c9d8a64(int param_1,uint param_2)

{
  uint uVar1;
  uint uVar2;
  undefined4 *puVar3;
  undefined4 auStack_1c [4];
  
  auStack_1c[0] = uRam2ce23c60;
  auStack_1c[1] = uRam2ce23c64;
  auStack_1c[2] = uRam2ce23c68;
  uVar2 = 0;
  puVar3 = auStack_1c;
  if (2 < param_2) {
    param_2 = 3;
  }
  for (; param_2 != uVar2; uVar2 = uVar2 + 1) {
    uVar1 = *(uint *)*puVar3;
    if (uVar2 == 2) {
      uVar1 = uVar1 & 0xffff;
    }
    else {
      *(uint *)(param_1 + uVar2 * 4) = uVar1;
    }
    if (uVar2 == 2) {
      *(uint *)(param_1 + 8) = uVar1;
    }
    puVar3 = puVar3 + 1;
  }
  return;
}


