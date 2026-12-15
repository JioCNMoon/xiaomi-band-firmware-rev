// FUN_0cb1a9cc @ 0xcb1a9cc  (thumb)

void FUN_0cb1a9cc(int param_1,int param_2)

{
  uint uVar1;
  
  for (uVar1 = 0; uVar1 < 8; uVar1 = uVar1 + 1) {
    *(undefined4 *)(param_1 + uVar1 * 4) = *(undefined4 *)(param_2 + uVar1 * 4);
  }
  return;
}


