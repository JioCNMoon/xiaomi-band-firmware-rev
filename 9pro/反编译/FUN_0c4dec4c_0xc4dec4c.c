// FUN_0c4dec4c @ 0xc4dec4c  (thumb)

void FUN_0c4dec4c(int param_1,int param_2)

{
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  uint uStack_14;
  uint uStack_10;
  uint uStack_c;
  
  uStack_18 = 0;
  uStack_1c = 0;
  for (uStack_10 = 0; uStack_20 = 0, uStack_10 < 0xf; uStack_10 = uStack_10 + 1) {
    uStack_14 = uStack_10;
    if (uStack_10 < 7) {
      uStack_14 = 7;
    }
    uStack_14 = uStack_14 - 7;
    for (uStack_c = uStack_14; (uStack_c <= uStack_10 && (uStack_c <= uStack_10 - uStack_c));
        uStack_c = uStack_c + 1) {
      if (uStack_c < uStack_10 - uStack_c) {
        miwear_sar_build_ack_frame
                  (*(undefined4 *)(uStack_c * 4 + param_2),
                   *(undefined4 *)((uStack_10 - uStack_c) * 4 + param_2),&uStack_18,&uStack_1c,
                   &uStack_20);
      }
      else {
        FUN_0c4de998(*(undefined4 *)(uStack_c * 4 + param_2),
                     *(undefined4 *)((uStack_10 - uStack_c) * 4 + param_2),&uStack_18,&uStack_1c,
                     &uStack_20);
      }
    }
    *(undefined4 *)(uStack_10 * 4 + param_1) = uStack_18;
    uStack_18 = uStack_1c;
    uStack_1c = uStack_20;
  }
  *(undefined4 *)(param_1 + 0x3c) = uStack_18;
  return;
}


