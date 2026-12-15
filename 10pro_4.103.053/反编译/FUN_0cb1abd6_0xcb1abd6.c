// FUN_0cb1abd6 @ 0xcb1abd6  (thumb)

void FUN_0cb1abd6(int param_1,int param_2)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 auStack_1c [2];
  
  auStack_1c[0] = 0;
  uStack_20 = 0;
  for (uVar2 = 0; uStack_24 = 0, uVar2 < 0xf; uVar2 = uVar2 + 1) {
    uVar1 = uVar2;
    if (uVar2 < 7) {
      uVar1 = 7;
    }
    for (uVar1 = uVar1 - 7; (uVar1 <= uVar2 && (uVar3 = uVar2 - uVar1, uVar1 <= uVar3));
        uVar1 = uVar1 + 1) {
      if (uVar1 < uVar3) {
        FUN_0cb1aba0(*(undefined4 *)(param_2 + uVar1 * 4),*(undefined4 *)(param_2 + uVar3 * 4),
                     auStack_1c,&uStack_20,&uStack_24);
      }
      else {
        FUN_0cb1aadc(*(undefined4 *)(param_2 + uVar1 * 4),*(undefined4 *)(param_2 + uVar3 * 4),
                     auStack_1c,&uStack_20,&uStack_24);
      }
    }
    *(undefined4 *)(param_1 + uVar2 * 4) = auStack_1c[0];
    auStack_1c[0] = uStack_20;
    uStack_20 = uStack_24;
  }
  *(undefined4 *)(param_1 + 0x3c) = auStack_1c[0];
  return;
}


