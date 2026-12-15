// FUN_0cb1ab08 @ 0xcb1ab08  (thumb)

void FUN_0cb1ab08(int param_1,int param_2,int param_3)

{
  uint uVar1;
  uint uVar2;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  
  uStack_1c = 0;
  uStack_20 = 0;
  for (uVar2 = 0; uStack_24 = 0, uVar2 < 8; uVar2 = uVar2 + 1) {
    for (uVar1 = 0; uVar1 <= uVar2; uVar1 = uVar1 + 1) {
      FUN_0cb1aadc(*(undefined4 *)(param_2 + uVar1 * 4),
                   *(undefined4 *)(param_3 + (uVar2 - uVar1) * 4),&uStack_1c,&uStack_20,&uStack_24);
    }
    *(undefined4 *)(param_1 + uVar2 * 4) = uStack_1c;
    uStack_1c = uStack_20;
    uStack_20 = uStack_24;
  }
  for (uVar2 = 8; uStack_24 = 0, uVar2 < 0xf; uVar2 = uVar2 + 1) {
    for (uVar1 = uVar2 - 7; uVar1 < 8; uVar1 = uVar1 + 1) {
      FUN_0cb1aadc(*(undefined4 *)(param_2 + uVar1 * 4),
                   *(undefined4 *)(param_3 + (uVar2 - uVar1) * 4),&uStack_1c,&uStack_20,&uStack_24);
    }
    *(undefined4 *)(param_1 + uVar2 * 4) = uStack_1c;
    uStack_1c = uStack_20;
    uStack_20 = uStack_24;
  }
  *(undefined4 *)(param_1 + 0x3c) = uStack_1c;
  return;
}


