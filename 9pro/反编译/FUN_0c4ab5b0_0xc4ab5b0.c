// FUN_0c4ab5b0 @ 0xc4ab5b0  (thumb)

uint FUN_0c4ab5b0(int param_1,uint param_2)

{
  uint uVar1;
  uint uVar2;
  undefined4 *puVar3;
  undefined4 auStack_1c [4];
  
  if (2 < param_2) {
    param_2 = 3;
  }
  auStack_1c[0] = uRam2c7aba08;
  auStack_1c[1] = uRam2c7aba0c;
  auStack_1c[2] = uRam2c7aba10;
  puVar3 = auStack_1c;
  for (uVar2 = 0; param_2 != uVar2; uVar2 = uVar2 + 1) {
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
  return param_2;
}


