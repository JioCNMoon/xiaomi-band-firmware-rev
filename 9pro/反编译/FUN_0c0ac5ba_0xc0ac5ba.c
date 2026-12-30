// FUN_0c0ac5ba @ 0xc0ac5ba  (thumb)

void FUN_0c0ac5ba(int param_1,int param_2,int param_3,undefined1 param_4)

{
  uint uVar1;
  
  *(undefined1 *)(param_1 + param_3) = param_4;
  for (uVar1 = 1; uVar1 < (uint)(param_2 - param_3); uVar1 = uVar1 + 1 & 0xff) {
    *(undefined1 *)(param_1 + uVar1 + param_3) = 0;
  }
  return;
}


