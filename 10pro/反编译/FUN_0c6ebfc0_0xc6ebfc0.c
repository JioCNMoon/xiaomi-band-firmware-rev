// FUN_0c6ebfc0 @ 0xc6ebfc0  (thumb)

void FUN_0c6ebfc0(int param_1,int param_2)

{
  undefined4 uStack_4;
  
  for (uStack_4 = 0; uStack_4 < 8; uStack_4 = uStack_4 + 1) {
    *(undefined4 *)(uStack_4 * 4 + param_1) = *(undefined4 *)(param_2 + uStack_4 * 4);
  }
  return;
}


