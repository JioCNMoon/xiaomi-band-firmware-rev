// aid_deal_profile @ 0xc4e22a8  (thumb)

void aid_deal_profile(int param_1,uint param_2)

{
  undefined1 uVar1;
  undefined4 uStack_4;
  
  for (uStack_4 = 0; uStack_4 < param_2 >> 1; uStack_4 = uStack_4 + 1) {
    uVar1 = *(undefined1 *)(uStack_4 + param_1);
    *(undefined1 *)(uStack_4 + param_1) = *(undefined1 *)(param_1 + (param_2 - uStack_4) + -1);
    *(undefined1 *)((param_2 - uStack_4) + -1 + param_1) = uVar1;
  }
  return;
}


