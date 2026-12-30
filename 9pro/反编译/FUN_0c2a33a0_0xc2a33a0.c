// FUN_0c2a33a0 @ 0xc2a33a0  (thumb)

void FUN_0c2a33a0(int param_1,undefined4 param_2)

{
  undefined4 uVar1;
  uint uVar2;
  uint uVar3;
  
  if (param_1 != 0) {
    for (uVar3 = 0; uVar2 = interconnect_state_clear(param_1), uVar3 < uVar2; uVar3 = uVar3 + 1) {
      uVar1 = FUN_0c1c073c(param_1,uVar3);
      FUN_0c1c304a(uVar1,param_2,0);
    }
  }
  return;
}


