// FUN_0c6ec290 @ 0xc6ec290  (thumb)

void FUN_0c6ec290(int param_1,int param_2,int param_3)

{
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  uint uStack_10;
  uint uStack_c;
  
  uStack_14 = 0;
  uStack_18 = 0;
  for (uStack_10 = 0; uStack_1c = 0, uStack_10 < 8; uStack_10 = uStack_10 + 1) {
    for (uStack_c = 0; uStack_c <= uStack_10; uStack_c = uStack_c + 1) {
      FUN_0c6ec1c4(*(undefined4 *)(uStack_c * 4 + param_2),
                   *(undefined4 *)((uStack_10 - uStack_c) * 4 + param_3),&uStack_14,&uStack_18,
                   &uStack_1c);
    }
    *(undefined4 *)(uStack_10 * 4 + param_1) = uStack_14;
    uStack_14 = uStack_18;
    uStack_18 = uStack_1c;
  }
  for (uStack_10 = 8; uStack_1c = 0, uStack_10 < 0xf; uStack_10 = uStack_10 + 1) {
    for (uStack_c = uStack_10 - 7; uStack_c < 8; uStack_c = uStack_c + 1) {
      FUN_0c6ec1c4(*(undefined4 *)(uStack_c * 4 + param_2),
                   *(undefined4 *)((uStack_10 - uStack_c) * 4 + param_3),&uStack_14,&uStack_18,
                   &uStack_1c);
    }
    *(undefined4 *)(uStack_10 * 4 + param_1) = uStack_14;
    uStack_14 = uStack_18;
    uStack_18 = uStack_1c;
  }
  *(undefined4 *)(param_1 + 0x3c) = uStack_14;
  return;
}


